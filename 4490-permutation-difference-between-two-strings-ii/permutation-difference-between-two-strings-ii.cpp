class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n = s.size();
        long long ans = 0;
        unordered_map<char, queue<int>> mp1;
        for (int i = 0; i < n; i++) {
            mp1[s[i]].push(i);
        }
        for (int i = 0; i < n; i++) {
            int idx = mp1[t[i]].front();
            ans += abs(i - idx);
            mp1[t[i]].pop();
        }
        return ans;
    }
};