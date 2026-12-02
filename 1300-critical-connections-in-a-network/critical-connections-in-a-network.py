class Solution:
    def criticalConnections(self, n: int, connections: List[List[int]]) -> List[List[int]]:

        adj = [[] for _ in range(n)]

        for u, v in connections:
            adj[u].append(v)
            adj[v].append(u)

        disc = [-1] * n
        low = [0] * n
        ans = []
        time = 0

        def dfs(u, parent):
            nonlocal time

            disc[u] = low[u] = time
            time += 1

            for v in adj[u]:
                if v == parent:
                    continue

                if disc[v] == -1:
                    dfs(v, u)

                    low[u] = min(low[u], low[v])

                    if low[v] > disc[u]:
                        ans.append([u, v])

                else:
                    low[u] = min(low[u], disc[v])

        dfs(0, -1)

        return ans