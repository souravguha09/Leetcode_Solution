class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,bool>mp;
        for(int num:bulbs){
            if(mp.find(num)==mp.end()) mp[num]=true;
            else {
                if(mp[num]) mp[num]=false;
                else mp[num]=true;
            }
        }
        vector<int>ans;
        for(auto it:mp){
            if(it.second) ans.push_back(it.first);
        }
        sort(begin(ans),end(ans));
        return ans;
    }
};