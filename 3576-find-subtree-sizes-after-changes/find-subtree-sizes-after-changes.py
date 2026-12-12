class Solution:
    def findSubtreeSizes(self, parent: List[int], s: str) -> List[int]:
        n = len(parent)
        children = [[] for _ in range(n)]

        for i in range(1, n):
            children[parent[i]].append(i)

        new_parent = [-1] * n
        last = {}
        stack = [(0, 0, -1)]

        while stack:
            node, state, old = stack.pop()
            c = s[node]

            if state == 0:
                old = last.get(c, -1)

                if node == 0:
                    new_parent[node] = -1
                elif old != -1:
                    new_parent[node] = old
                else:
                    new_parent[node] = parent[node]

                last[c] = node

                stack.append((node, 1, old))

                for child in reversed(children[node]):
                    stack.append((child, 0, -1))

            else:
                if old == -1:
                    del last[c]
                else:
                    last[c] = old

        # Build modified tree
        new_children = [[] for _ in range(n)]

        for i in range(1, n):
            new_children[new_parent[i]].append(i)

        # Calculate subtree sizes
        order = [0]

        for node in order:
            order.extend(new_children[node])

        ans = [1] * n

        for node in reversed(order):
            if new_parent[node] != -1:
                ans[new_parent[node]] += ans[node]

        return ans