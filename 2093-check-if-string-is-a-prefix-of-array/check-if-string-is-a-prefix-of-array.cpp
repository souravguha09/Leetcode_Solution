class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int idx = 0, n = words.size();

        for(int i = 0; i < n; i++) {
            int len = words[i].size();

            if(idx + len > s.size())
                return false;

            if(s.substr(idx, len) == words[i]) {
                idx += len;
            }
            else return false;

            if(idx == s.size())
                return true;
        }

        return false;
    }
};