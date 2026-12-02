class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
          int n = nums.size();

        vector<long long> prefix(n + 1, 0);

        //prefix sum finding
        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + nums[i];
        }

        // create Monotonic Deque
        deque<int> dq;

        int ans = n + 1;

        for (int i = 0; i <= n; i++) {

            // valid subarray find
            while (!dq.empty() &&
                   prefix[i] - prefix[dq.front()] >= k) {

                ans = min(ans, i - dq.front());

                dq.pop_front();
            }

            // increasing prefix sum 
            while (!dq.empty() &&
                   prefix[i] <= prefix[dq.back()]) {

                dq.pop_back();
            }

            // Insert current index
            dq.push_back(i);
        }

        return ans == n + 1 ? -1 : ans;
        
    }
};