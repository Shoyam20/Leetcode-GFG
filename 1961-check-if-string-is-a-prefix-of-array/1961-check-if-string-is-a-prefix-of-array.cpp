class Solution {
public:
    bool isPrefixString(string s, vector<string>& word) {
        int len=s.size();
        int currlen=0;
        string n;
        for(int i=0;i<word.size();i++)
        {
           if(currlen+word[i].size()<len){
            currlen+=word[i].size();
            n=n+word[i];
           }else if(currlen+word[i].size()==len){
            currlen+=word[i].size();
            n=n+word[i];
                break;
           }
           else return false;
        }

        for(int i=0;i<len;i++){
            if(s[i]!=n[i]) return false;
        }
        return true;
    }
};