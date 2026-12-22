class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<char, int> freq;
        for (char ch : s) {
            freq[ch]++;
        }

        vector<int> arr;
        for (auto it : freq) {
            arr.push_back(it.second);
        }

        sort(arr.begin(), arr.end());

        int rem = freq.size() - k;
        int ans = 0;

        for (int i = 0; i < rem; i++) {
            ans += arr[i];
        }

        return ans;
    }
};