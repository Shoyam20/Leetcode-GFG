class Solution {
public:
    bool isPrefixString(string s, vector<string>& word) {
        string n;
        for(int i=0;i<word.size();i++)
        {
            n=n+word[i];
            if(s==n)return true;
        }

        return false;
    }
};