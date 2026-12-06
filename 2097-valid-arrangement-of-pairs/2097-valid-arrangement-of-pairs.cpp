class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> inDegree, outDegree;
        
        adj.reserve(pairs.size());
        inDegree.reserve(pairs.size());
        outDegree.reserve(pairs.size());

        for(const auto& p : pairs) 
        {
            int u = p[0], v = p[1];
            adj[u].push_back(v);
            outDegree[u]++;
            inDegree[v]++;
        }

        int startNode = pairs[0][0];
        for (const auto& [node, out] : outDegree) 
        {
            if(out - inDegree[node] == 1) 
            {
                startNode = node;
                break;
            }
        }

        vector<int> st = {startNode};
        vector<int> route;
        route.reserve(pairs.size() + 1);

        while (!st.empty()) 
        {
            int curr = st.back();
            auto& neighbors = adj[curr];
            if (!neighbors.empty()) 
            {
                int nextNode = neighbors.back();
                neighbors.pop_back();
                st.push_back(nextNode);
            } 
            else 
            {
                route.push_back(curr);
                st.pop_back();
            }
        }

        reverse(route.begin(), route.end());

        vector<vector<int>> result;
        result.reserve(pairs.size());
        for (int i = 0; i + 1 < route.size(); ++i) 
        {
            result.push_back({route[i], route[i + 1]});
        }

        return result;
    }
};