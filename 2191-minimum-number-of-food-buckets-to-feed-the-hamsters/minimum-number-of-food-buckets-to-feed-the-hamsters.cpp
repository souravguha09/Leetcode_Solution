class Solution {
public:
    int minimumBuckets(string ham) {
        int n = ham.size();
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (ham[i] != 'H')
                continue;
            else {
                if (i > 0 && ham[i - 1] == 'B')
                    continue;
                else if (i < n - 1 && ham[i + 1] == '.') {
                    ham[i + 1] = 'B';
                    ans++;
                } else if (i > 0 && ham[i - 1] == '.') {
                    ham[i - 1] = 'B';
                    ans++;
                } else
                    return -1;
            }
        }
        return ans;
    }
};