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
    struct cmp{
        bool operator()(ListNode*a,ListNode*b){
            return a->val>b->val;
        }
    };

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        //this approach is using minheap, other approach is divide and conquer
        priority_queue<ListNode*,vector<ListNode*>,cmp> pq;

        for(ListNode* list:lists){
            if (list!=nullptr){
                pq.push(list);
            }
        }

        //as head changes, use dummy node
        ListNode dummy(0);
        ListNode* tail=&dummy;
        while(!pq.empty()){
            ListNode* smallest = pq.top();
            pq.pop();
            tail->next=smallest;
            tail=tail->next;
            if(smallest->next!=nullptr){
                pq.push(smallest->next);
            }
        }

        return dummy.next;
    }
};