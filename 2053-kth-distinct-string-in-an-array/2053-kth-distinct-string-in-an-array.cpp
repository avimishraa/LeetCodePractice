class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;

        for (string ch : arr) {
            freq[ch]++;
        }

        int cnt = 0;

        for (auto it : arr) {
            if (freq[it] == 1) {
                cnt++;

                if (cnt == k)
                    return it;
            }
        }

        return "";
    }
};