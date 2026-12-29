class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        std::vector<int> inDegree(numCourses, 0);
        std::unordered_map<int, std::vector<int>> adj(numCourses);

        for(const auto& pre : prerequisites) {
            adj[pre[0]].push_back(pre[1]);
            inDegree[pre[1]]++;
        }

        std::queue<int> q;
        for(int i = 0; i < numCourses; i++) {
            if(inDegree[i] == 0) {
                q.push(i);
            }
        }
        int count = 0;
        vector<int> output(numCourses);
        while(!q.empty()) {
            auto temp = q.front();q.pop();
            output[numCourses - count - 1] = temp;
            count++;
            for (const auto& nei : adj[temp]) {
                if(--inDegree[nei] == 0) q.push(nei);
            }
        }
        if(count == numCourses) {
            return output;
        }
        return {};
        
    }
};
