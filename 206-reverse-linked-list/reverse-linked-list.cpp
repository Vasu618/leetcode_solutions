/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseList(ListNode* head) {

        if(head == NULL){
            return NULL;
        }
        ListNode* temp = head;
        vector<ListNode*> nodes;
        while(temp!= NULL){
            nodes.push_back(temp);
            temp = temp->next;
        }
        int n = nodes.size();
        for(int i = n-1; i>0 ; i--){
            nodes[i]->next = nodes[i-1];
        }
        nodes[0]->next = NULL;
        return nodes[n-1];
        
    }
};