class Solution {
public:
    int minLights(vector<int>& lights) {
        int n =lights.size();
        vector<int> diff(n,0);

        for(int i =0;i<n;i++){
            if(lights[i]==0) continue;

            int l=max(0,i-lights[i]);
            int r=min(n-1,i+lights[i]);

            diff[l]+=1;
            if(r+1<n) diff[r+1]-=1;

        }

        int cumsum=0;
        int count=0;

        for(int i=0;i<n;i++)
        {
            cumsum+=diff[i];
            if(cumsum==0){
                count++;
                
                cumsum+=1;
                int r=min(n-1,i+2);
                if(r+1<n) diff[r+1]-=1;
            }
        }
        return count;
    }
};