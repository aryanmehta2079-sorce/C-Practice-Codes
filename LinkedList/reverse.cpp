#include<iostream>
using namespace std;

  struct ListNode {
    public:
      int val;
      ListNode *next;
      ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
  };
 
    ListNode* reverseList(ListNode* head) {
        if(head==NULL) return head;
        ListNode* temp = head;
        ListNode* front = new ListNode(0);
        ListNode* middle = front;
        ListNode* back = front;
        int i = 1;
        while(temp!=NULL){
            front = temp;
            temp = temp->next;
            front->next = middle;
            middle = front;
            if(i==1){
                back = middle;
                back->next = NULL;
                i++;
            }
        }
        back->next = NULL;
        return front;
    }
int main(){
    
}