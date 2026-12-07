
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();

        if(n == 1 && hamsters == "H") return -1;
        if(n == 1 && hamsters == ".") return 0;
        if(hamsters == "HH") return -1;
        if(hamsters == "..") return 0;
        if(n == 2) return 1;

        int baskets = 0;

        for(int i = 0; i < n; i++) {
            if(hamsters[i] == 'H') {

                if(i > 0 && hamsters[i-1] == 'B') {
                    continue;
                }

                if(i+1 < n && hamsters[i+1] == '.') {
                    baskets++;
                    hamsters[i+1] = 'B';
                }
                else if(i > 0 && hamsters[i-1] == '.') {
                    baskets++;
                    hamsters[i-1] = 'B';
                }
                else {
                    return -1;
                }
            }
        }
        return baskets;
    }
};
