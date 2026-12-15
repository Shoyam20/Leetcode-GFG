class Solution {
public:
vector<vector<int>> res;
int n;
int m;
vector<vector<int>> direction{{0,1},{0,-1},{1,0},{-1,0}};
    void dfs(vector<vector<int>> & land , int i , int j , int&r2,int &c2 ){
        land[i][j]=0;

        r2=max(r2,i);
        c2=max(c2,j);


        for(auto  &dir : direction)
        {
            int x=i+dir[0];
            int y=j+dir[1];

            if(x>=0 && y>=0 && x<n && y< m && land[x][y]==1){
                dfs(land,x,y , r2,c2);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n=land.size();
        m=land[0].size();

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    int r1=i;
                    int c1=j;
                    int r2=-1;
                    int c2=-1;

                    dfs(land,i,j,r2,c2);
                    res.push_back({r1,c1,r2,c2});
                }
            }
            
        }
        return res;
    }
};