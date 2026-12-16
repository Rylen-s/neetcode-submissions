class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        std::vector<std::unordered_set<int>> adj(numCourses), isprereq(numCourses);
        std::vector<int> inDegree(numCourses, 0);

        for(const auto& prereq : prerequisites) {
            adj[prereq[0]].insert(prereq[1]);
            inDegree[prereq[1]]++;
        }
        std::queue<int> q;
        for(int i = 0; i < numCourses; i++) {
            if(inDegree[i] == 0) {
                q.push(i);
            }
        }
        while (!q.empty()) {
            auto temp = q.front(); q.pop();
            for(const auto& neigh : adj[temp]) {
                isprereq[neigh].insert(temp);
                isprereq[neigh].insert(isprereq[temp].begin(), isprereq[temp].end());
                inDegree[neigh]--;
                if(inDegree[neigh] == 0) {
                    q.push(neigh);
                }
            }
        }
        std::vector<bool> res;
        for(const auto& t : queries){
            res.push_back(isprereq[t[1]].count(t[0]));
        }
        return res;

    }
};