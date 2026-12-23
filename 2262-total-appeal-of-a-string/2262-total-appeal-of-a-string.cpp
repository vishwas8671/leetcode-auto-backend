
class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        int n = s.size();

        vector<int> last(26, -1);

        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';

            ans += (long long)(i - last[ch]) * (n - i);

            last[ch] = i;
        }

        return ans;
    }
};
