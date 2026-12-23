# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def nextLargerNodes(self, head: ListNode | None) -> list[int]:
        vals=[]
        while head:
            vals.append(head.val)
            head=head.next
        res=[0]*len(vals)
        stack=[]
        for i ,val in enumerate(vals):
            while stack and val> vals[stack[-1]]:
                res[stack.pop()]=val
            stack.append(i)
        return res