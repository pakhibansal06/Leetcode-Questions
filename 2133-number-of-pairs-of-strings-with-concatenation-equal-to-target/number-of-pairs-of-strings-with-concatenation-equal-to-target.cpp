class Solution {
public:
    int numOfPairs(vector<string>& nums, string target) {
        int n = nums.size();
        int ans = 0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                string t = nums[i] + nums[j];
                if(t == target){
                    ans++;
                }
            }
        }
        for(int i=n-1;i>=0;i--){
            for(int j=i-1;j>=0;j--){
                string t = nums[i] + nums[j];
                if(t == target){
                    ans++;
                }
            }
        }
        return ans;
    }
};