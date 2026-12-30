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
    ListNode* mergeTwoList(ListNode*l1 , ListNode*l2){
        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;
        while(l1!= NULL && l2!= NULL){
            if(l1->val < l2->val){
                temp-> next = l1;
                l1 = l1->next;            
            }
            else{
                temp-> next = l2;
                l2 = l2->next;
            }
            temp = temp->next;
            }
            if(l1!=NULL){
                temp->next = l1;
            }
            else{
                temp->next =l2;
            }
            ListNode*Result = dummy->next;
            delete dummy;
            return Result;
            
        }
    

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int k = lists.size();
        ListNode* merged = NULL;
        for(int i =0; i<k; i++){
            ListNode* temp = lists[i];

            merged = mergeTwoList(temp,merged);
        }
        return merged;
        
    }
};