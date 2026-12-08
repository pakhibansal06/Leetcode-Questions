class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n);
        vector<long long> suffix(n);
        prefix[0] = nums[0];
        for (int i = 1; i < n; i++) {
            prefix[i] = (prefix[i - 1] + nums[i]);
        }
        suffix[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            suffix[i] = (suffix[i + 1] + nums[i]);
        }
        vector<int>ans;
        for (int i = 0; i < n; i++) {
            int left = prefix[i] / (i + 1);
            int right = 0;
            if (i != n - 1) {
                right = suffix[i + 1] / (n - i - 1);
            }
            int x = abs(left - right);
            ans.push_back(x);
        }
        int mn = *min_element(ans.begin(), ans.end());
        int idx = -1;
        for (int i = 0; i < n; i++) {
            if (ans[i] == mn) {
                idx = i;
                break;
            }
        }
        return idx;
    }
};