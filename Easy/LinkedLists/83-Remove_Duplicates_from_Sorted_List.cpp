#include <iostream>
#include <unordered_set>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == NULL){
            return NULL;
        }
        ListNode *temp = head;
        while(temp != NULL && temp->next != NULL){
            if(temp->val == temp->next->val){
                ListNode* toDel = temp->next;
                temp->next = temp->next->next;
                delete toDel;
            }
            else{
                temp = temp->next;
            }
        }
        return head;
    }
};
class Solution1{
public:
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == NULL){
            return NULL;
        }
        ListNode *prev = NULL;
        ListNode * temp = head;
        unordered_set<int> s;
        while(temp != NULL){
            if(s.find(temp->val) != s.end()){
                ListNode * toDel = temp;
                prev->next = temp->next;
                temp = temp->next;
                delete toDel;
                toDel = NULL;
            }
            else{
                s.insert(temp->val);
                prev = temp;
                temp = temp->next;
            }
        }
        return head;
    }
};