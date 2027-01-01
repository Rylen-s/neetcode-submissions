class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        std::vector<std::vector<int>> adj(n);
        std::vector<bool> visited(n, false);
        int comps = 0;

        for(const auto& edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        for(int i = 0; i < n; i++) {
            if(!visited[i]) {
                bfs(i, visited, adj);
                comps++;
            }
        }
        return comps;

    }

    void bfs(int node, vector<bool>& visited, vector<vector<int>>& adj) {
        std::queue<int> q;
        q.push(node);
        visited[node] = true;

        while(!q.empty()) {
            auto t = q.front(); q.pop();

            for(const int& nei : adj[t]) {
                if(!visited[nei]) {
                    visited[nei] = true;
                    q.push(nei);
                }
            }
        }
    }
};
