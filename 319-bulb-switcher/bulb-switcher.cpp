class Solution {
public:
    int bulbSwitch(int n) {
        int cnt=0;
        int num=1;
        while(num*num<=n){
            num++;
            cnt++;
        }
        return cnt;
    }
};