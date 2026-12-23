/**
 * Definition for singly-linked list.
 * public class ListNode {
 *     int val;
 *     ListNode next;
 *     ListNode() {}
 *     ListNode(int val) { this.val = val; }
 *     ListNode(int val, ListNode next) { this.val = val; this.next = next; }
 * }
 */
class Solution {
    public int[] nextLargerNodes(ListNode head) {
            List<Integer> vals=new ArrayList<>();
            while(head!=null){
                vals.add(head.val);
                head=head.next;

            }
           int n=vals.size();
           int[] res=new int[n];
           Deque<Integer> stack=new ArrayDeque<>();
           for(int i=0;i<n;i++){
            while(!stack.isEmpty()&& vals.get(i)>vals.get(stack.peek())){
                res[stack.pop()]=vals.get(i);
            }
            stack.push(i);
           }
         return res;
    }
}