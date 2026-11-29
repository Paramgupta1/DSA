class Solution:
    def friendRequests(self, n: int, restrictions: List[List[int]], requests: List[List[int]]) -> List[bool]:

        parent = list(range(n))
        rank = [0] * n

        def find(x):
            if parent[x] != x:
                parent[x] = find(parent[x])
            return parent[x]

        def union(x, y):
            x = find(x)
            y = find(y)

            if x == y:
                return

            if rank[x] < rank[y]:
                x, y = y, x

            parent[y] = x

            if rank[x] == rank[y]:
                rank[x] += 1

        ans = []

        for u, v in requests:
            ru = find(u)
            rv = find(v)

            # Already friends
            if ru == rv:
                ans.append(True)
                continue

            valid = True

            # Check all restrictions
            for x, y in restrictions:
                rx = find(x)
                ry = find(y)

                # Would merging these groups violate a restriction?
                if (rx == ru and ry == rv) or (rx == rv and ry == ru):
                    valid = False
                    break

            if valid:
                union(ru, rv)
                ans.append(True)
            else:
                ans.append(False)

        return ans