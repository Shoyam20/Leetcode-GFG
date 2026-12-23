class Solution {
public:
    
    long long appealSum(string s) {
        long long cnt=0;
        vector<int> last(26,-1);
        int n=s.size();
        for(int i =0;i<s.size();i++){
           int idx=s[i]-'a';
            int lastind=last[idx];
           cnt+=1LL*(i-lastind)*(n-i);
           last[idx]=i;
        }
        return cnt;
    }
};