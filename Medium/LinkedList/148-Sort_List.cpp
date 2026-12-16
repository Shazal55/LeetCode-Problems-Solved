#include <iostream>
using namespace std;
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
// Using Bubble Sort
class Solution {
public:
    int getSize(ListNode *head){
        int n = 0;
        ListNode* curr = head;
        while(curr != NULL){
            n++;
            curr = curr->next;
        }
        return n;
    }
    ListNode* sortList(ListNode* head) {
        ListNode* curr = head;
        int n = getSize(head);
        for(int i = 0; i<n; i++){
            curr = head;
            for(int j = 0; j<n-i-1; j++){
                if(curr->val > curr->next->val){
                    swap(curr->next->val,curr->val);
                }
                curr = curr->next;
            }
        }
        return head;
    }
};
// Using Merge Sort
class Solution1 {// TC : O(nlogn) and SC : O(logn)
public:
    ListNode *getMiddle(ListNode* head){
        ListNode *slow = head;
        ListNode* fast = head->next;
        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
    ListNode *merge(ListNode* list1, ListNode *list2){
        ListNode dummy(0);
        ListNode *tail = &dummy;
        while(list1 != NULL and list2 != NULL){
            if(list1->val <= list2->val){
                tail->next = list1;
                list1 = list1->next;
            }
            else{
                tail->next = list2;
                list2 = list2->next;
            }
            tail = tail->next;
        }
        if(list1 != NULL){
            tail->next = list1;
        }
        if(list2!= NULL){
            tail->next = list2;
        }
        return dummy.next;
    }
    ListNode* sortList(ListNode* head) {
        if(head == NULL || head->next == NULL){
            return head;
        }
        ListNode* middle = getMiddle(head);
        ListNode *secondHalf = middle->next;
        middle->next = NULL;
        ListNode* left = sortList(head);
        ListNode* right = sortList(secondHalf);
        return merge(left,right);
    }
};