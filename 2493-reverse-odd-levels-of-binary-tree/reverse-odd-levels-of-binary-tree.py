# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def reverseOddLevels(self, root: Optional[TreeNode]) -> Optional[TreeNode]:
        q = [root]
        level = 0

        while q:
            n = len(q)
            nodes = []

            for i in range(n):
                node = q.pop(0)
                nodes.append(node)

                if node.left:
                    q.append(node.left)

                if node.right:
                    q.append(node.right)

            if level % 2 == 1:
                vals = [node.val for node in nodes][::-1]

                for i in range(n):
                    nodes[i].val = vals[i]

            level += 1

        return root