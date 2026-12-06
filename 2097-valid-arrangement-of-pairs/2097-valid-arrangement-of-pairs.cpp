class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> x;
        unordered_map<int, int> y;

        for (auto& a : pairs) {
            x[a[0]].push_back(a[1]);
            y[a[0]]++;
            y[a[1]]--;
        }

        int z = pairs[0][0];
        for (auto& b : y) {
            if (b.second == 1) {
                z = b.first;
                break;
            }
        }

        vector<int> p = {z};
        vector<int> q;
        while (!p.empty()) {
            int m = p.back();
            if (!x[m].empty()) {
                p.push_back(x[m].back());
                x[m].pop_back();
            } else {
                q.push_back(m);
                p.pop_back();
            }
        }

        reverse(q.begin(), q.end());
        vector<vector<int>> r;
        for (int i = 0; i + 1 < (int)q.size(); i++) {
            r.push_back({q[i], q[i + 1]});
        }
        return r;
    }
};