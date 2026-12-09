class Solution:
    def deepestLeavesSum(self, root: Optional[TreeNode]) -> int:
        q = [root]
        total = 0

        while q:
            total = 0
            for i in range(len(q)):
                node = q.pop(0)
                total += node.val

                if node.left:
                    q.append(node.left)

                if node.right:
                    q.append(node.right)

        return total