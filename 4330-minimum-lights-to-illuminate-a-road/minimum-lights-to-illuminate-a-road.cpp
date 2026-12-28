class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        int l = 0;

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                l = max(l, lights[i] + 1);
            }

            if (lights[i] == 0 && l > 0) {
                lights[i] = -1;
            }

            if (l > 0) l--;
        }

        l = 0;

        for (int i = n - 1; i >= 0; i--) {
            if (lights[i] > 0) {
                l = max(l, lights[i] + 1);
            }

            if (lights[i] == 0 && l > 0) {
                lights[i] = -1;
            }

            if (l > 0) l--;
        }

        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (lights[i] == 0) {
                ans++;
                i += 2;
            }
        }

        return ans;
    }
};