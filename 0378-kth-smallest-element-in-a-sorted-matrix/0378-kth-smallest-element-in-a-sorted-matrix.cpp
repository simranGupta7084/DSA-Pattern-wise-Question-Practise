class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();
        priority_queue<
            tuple<int, int, int>,
            vector<tuple<int, int, int>>,
            greater<tuple<int, int, int>>
        > pq;

        // Insert first element
        for (int i = 0; i < n; i++) {
            pq.push({matrix[i][0], i, 0});
        }

        int ans = 0;

        while (k--) {

            auto [val, row, col] = pq.top();
            pq.pop();

            ans = val;

            // Insert next element
            if (col + 1 < n) {
                pq.push({matrix[row][col + 1], row, col + 1});
            }
        }

        return ans;
        
    }
};