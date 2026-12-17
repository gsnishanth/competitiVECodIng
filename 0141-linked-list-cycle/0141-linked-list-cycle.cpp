/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
      unordered_map<ListNode*,int>mpp;
      ListNode* temp=head;
      while(temp)
      {
        ListNode* value=temp->next;
        if(mpp.find(value)!=mpp.end())
        {
            return true;
        }
        mpp[value]++;
        temp=temp->next;
      } 
      return false;
    }
};