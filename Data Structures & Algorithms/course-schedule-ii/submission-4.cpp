class Solution {
public:
    std::vector<int> findOrder(int numcourses, std::vector<std::vector<int>>& courses) {
        std::vector<int> inDegree(numcourses, 0);
        std::vector<std::vector<int>> adj(numcourses);

        for(auto& course : courses) {
        inDegree[course[1]]++;
        adj[course[0]].push_back(course[1]);
        }
        std::queue<int> q;

        for(int i = 0; i < numcourses; i++){
        if (inDegree[i] == 0){
            q.push(i);
        }
        }
        int count = 0;
        std::vector<int> fin(numcourses);
        while(!q.empty()) {
        int t = q.front(); q.pop();
        fin[numcourses - count - 1] = t;
        count++;
        for(auto& nei : adj[t]) {
            inDegree[nei]--;
            if(inDegree[nei] == 0) {
            q.push(nei);
            }
        }
        }
        if (count != numcourses) return {};

        return fin;
    }
};
