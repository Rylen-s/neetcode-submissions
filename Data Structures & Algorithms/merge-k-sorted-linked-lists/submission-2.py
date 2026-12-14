# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class NodeWrapper:
    def __init__(self, node):
        self.node = node
    def __lt__(self, other):
        return self.node.val < other.node.val

class Solution:    
    def mergeKLists(self, lists: list[ListNode | None]) -> ListNode | None:
        if len(lists) == 0:
            return None

        heap = []
        res = ListNode(0)
        cur = res
        for node in lists:
            if node is not None:
                heapq.heappush(heap, NodeWrapper(node))

        while heap:
            temp = heapq.heappop(heap)
            cur.next = temp.node
            cur = cur.next

            if temp.node.next:
                heapq.heappush(heap, NodeWrapper(temp.node.next))
        return res.next
        