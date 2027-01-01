class Solution(object):
    def removeNthFromEnd(self, head, n):
        """
        :type head: Optional[ListNode]
        :type n: int
        :rtype: Optional[ListNode]
        """
        dummy = ListNode(0, head)
        fast = dummy
        slow = dummy

        # 1. Move fast ahead by n + 1 steps to create a gap of n nodes
        for _ in range(n + 1):
            fast = fast.next

        # 2. Move both pointers together until fast reaches the end
        while fast:
            fast = fast.next
            slow = slow.next

        # 3. Skip the nth node from the end
        slow.next = slow.next.next

        return dummy.next