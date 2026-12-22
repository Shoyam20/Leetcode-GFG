class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int> m;

        int n=s.size();

        for(int i =0;i<n;i++)
        {
            m[s[i]]++;
        }

        if(m.size()<=k) return 0;

        vector<pair<int, int>> v(m.begin(), m.end());

       sort(v.begin(), v.end(), [](const auto& a, const auto& b) {
            return a.second < b.second;
        });
        int cnt=0;
        int opr=0;
        int j=0;
        while((m.size()-k)>cnt && j<v.size()){
            cnt++;
            opr=opr+v[j].second;
            j++;

        }

        return opr;

    }
};