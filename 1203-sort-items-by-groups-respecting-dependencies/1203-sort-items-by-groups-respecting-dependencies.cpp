class Solution {
private:
    vector<int> topoSort(const vector<vector<int>>& adj, vector<int>& inDegree, int numNodes) {
        queue<int> q;
        for (int i = 0; i < numNodes; ++i) 
        {
            if (inDegree[i] == 0) 
            {
                q.push(i);
            }
        }

        vector<int> order;
        order.reserve(numNodes);

        while (!q.empty()) 
        {
            int curr = q.front();
            q.pop();
            order.push_back(curr);

            for (int nxt : adj[curr]) 
            {
                if (--inDegree[nxt] == 0) 
                {
                    q.push(nxt);
                }
            }
        }

        return (static_cast<int>(order.size()) == numNodes) ? order : vector<int>{};
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int nextGroupId = m;
        for (int i = 0; i < n; ++i) 
        {
            if (group[i] == -1) 
            {
                group[i] = nextGroupId++;
            }
        }

        int totalGroups = nextGroupId;
        vector<vector<int>> itemAdj(n);
        vector<int> itemInDegree(n, 0);

        vector<vector<int>> groupAdj(totalGroups);
        vector<int> groupInDegree(totalGroups, 0);

        for (int v = 0; v < n; ++v) {
            for (int u : beforeItems[v]) 
            {
                itemAdj[u].push_back(v);
                ++itemInDegree[v];

                int gu = group[u];
                int gv = group[v];
                if (gu != gv) 
                {
                    groupAdj[gu].push_back(gv);
                }
            }
        }

        // Deduplicate group edges so in-degrees match unique directed group dependencies
        for (int g = 0; g < totalGroups; ++g) 
        {
            auto& edges = groupAdj[g];
            sort(edges.begin(), edges.end());
            edges.erase(unique(edges.begin(), edges.end()), edges.end());
            for (int nxtGroup : edges) 
            {
                ++groupInDegree[nxtGroup];
            }
        }

        vector<int> sortedItems = topoSort(itemAdj, itemInDegree, n);
        if (sortedItems.empty()) 
        {
            return {};
        }

        vector<int> sortedGroups = topoSort(groupAdj, groupInDegree, totalGroups);
        if (sortedGroups.empty()) 
        {
            return {};
        }

        vector<vector<int>> groupedItems(totalGroups);
        for (int item : sortedItems) 
        {
            groupedItems[group[item]].push_back(item);
        }

        vector<int> ans;
        ans.reserve(n);
        for (int grp : sortedGroups) 
        {
            for (int item : groupedItems[grp]) 
            {
                ans.push_back(item);
            }
        }

        return ans;
    }
};