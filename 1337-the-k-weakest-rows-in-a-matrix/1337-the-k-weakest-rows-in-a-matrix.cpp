class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        vector<pair<int, int>> rows;

        int m = mat.size();

        // Count soldiers
        for (int i = 0; i < m; i++) {

            int count = 0;

            for (int j = 0; j < mat[i].size(); j++) {
                count += mat[i][j];
            }

            rows.push_back({count, i});
        }

        sort(rows.begin(), rows.end());

        vector<int> ans;

        for (int i = 0; i < k; i++) {
            ans.push_back(rows[i].second);
        }

        return ans;
        
    }
};