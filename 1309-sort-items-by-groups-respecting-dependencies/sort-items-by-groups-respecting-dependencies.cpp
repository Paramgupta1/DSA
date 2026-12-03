class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign a unique group to ungrouped items
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Build graphs
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {

                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if (group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Topological sort
        auto topoSort = [](vector<vector<int>>& graph,
                           vector<int>& indegree) {

            vector<int> result;
            queue<int> q;

            for (int i = 0; i < indegree.size(); i++) {
                if (indegree[i] == 0)
                    q.push(i);
            }

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                result.push_back(u);

                for (int v : graph[u]) {
                    indegree[v]--;

                    if (indegree[v] == 0)
                        q.push(v);
                }
            }

            if (result.size() != graph.size())
                return vector<int>();

            return result;
        };

        // Sort groups
        vector<int> sortedGroups = topoSort(groupGraph, groupIndegree);

        if (sortedGroups.empty() && m > 0)
            return {};

        // Sort items
        vector<int> sortedItems = topoSort(itemGraph, itemIndegree);

        if (sortedItems.empty() && n > 0)
            return {};

        // Collect items by group
        vector<vector<int>> itemsInGroup(m);

        for (int item : sortedItems)
            itemsInGroup[group[item]].push_back(item);

       
        vector<int> ans;

        for (int g : sortedGroups) {
            for (int item : itemsInGroup[g])
                ans.push_back(item);
        }

        return ans;
    }
};