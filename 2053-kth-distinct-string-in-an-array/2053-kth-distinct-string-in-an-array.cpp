class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> m;

        for( int i =0;i< arr.size();i++){
            m[arr[i]]++;
        }

        vector<string> v;

        for(const string& s : arr){
            if(m[s]==1)v.push_back(s);
        }
        if(k>v.size())return "";
        return v[k-1];
    }
};