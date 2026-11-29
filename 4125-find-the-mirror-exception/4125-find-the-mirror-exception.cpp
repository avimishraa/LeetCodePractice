class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int ans = 0;

        for (int i = 0; i < nums.size(); i++) {
            int rev = 0;
            int n = nums[i];

            while (n >= 1) {
                int digi = n % 10;
                rev = rev * 10 + digi;
                n = n / 10;
            }

            bool found = false;

            for (int j = 0; j < nums.size(); j++) {
                if (rev == nums[j]) {
                    found = true;
                    break;
                }
            }

            if (!found) {
                return nums[i];
            }
        }

        return -1;
    }
};