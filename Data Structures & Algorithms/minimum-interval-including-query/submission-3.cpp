class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        auto cmp = [](const std::vector<int>& a, const std::vector<int>& b) {
            if(a[0] != b[0]) return a[0] > b[0];
            return a[1] > b[1];
        };
        auto cmpinter = [](const std::vector<int>& a, const std::vector<int>& b) {
            return a[0] < b[0];
        };
        std::vector<int> sortedQueries = queries;
        std::sort(intervals.begin(), intervals.end(), cmpinter);
        std::sort(sortedQueries.begin(), sortedQueries.end());
        std::map<int,int> res;
        int i = 0;
        std::priority_queue<std::vector<int>, std::vector<std::vector<int>>, decltype(cmp)> minheap(cmp);
        for(const int& q : sortedQueries) {
            while(i < intervals.size() && intervals[i][0] <= q) {
                int l = intervals[i][0];
                int r = intervals[i][1];
                minheap.push({r-l+1,r});
                i++;
            }

            while(!minheap.empty() && minheap.top()[1] < q) {
                minheap.pop();
            }

            res[q] = minheap.empty() ? -1 : minheap.top()[0];

        }
        std::vector<int> result(queries.size());
        for(int i = 0 ; i < queries.size();i++) {
            result[i] = res[queries[i]];
        }
        return result;
    }
};