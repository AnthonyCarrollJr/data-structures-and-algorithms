
// Definition for singly-linked list.

 struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
  };

  class linkedList {
    private:
        ListNode* head;
    public:
        linkedList(): head(nullptr) {};
        ~linkedList(){
            ListNode* curr = head;
            while (curr){
                ListNode* temp = curr;
                curr = curr->next;;
                delete temp;
            }
        }
  };
    
 

class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head){

        if (head == nullptr) return head;

        ListNode* curr = head;
        while (curr != nullptr && curr->next != nullptr){
            if (curr->val == curr->next->val)
            
                curr->next = curr->next->next;
                
            else{
                curr = curr->next;
                
                
            }
        } return head;
    }
};