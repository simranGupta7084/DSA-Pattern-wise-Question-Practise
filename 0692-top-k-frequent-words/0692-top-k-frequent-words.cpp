class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> freq;

        // Count freq
        for (string word : words) {
            freq[word]++;
        }

        vector<string> ans;

        // unique words
        for (auto it : freq) {
            ans.push_back(it.first);
        }
        sort(ans.begin(), ans.end(),
            [&](string a, string b) {

                if (freq[a] == freq[b]) {
                    return a < b;
                }

                return freq[a] > freq[b];
            }
        );

        ans.resize(k);

        return ans;
        
    }
};