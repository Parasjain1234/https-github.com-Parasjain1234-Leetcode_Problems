class Solution {
public: 
       void check(int i, int j, int &mxrow, int &mxcol, vector<vector<int>>&vis, vector<vector<int>>&land){
        int n= land.size();
        int m= land[0].size();
            if(i<0 || i>=n || j<0 || j>=m) return;

            if(vis[i][j] ||  land[i][j]==0) return;

            vis[i][j]=1;

            mxrow= max(mxrow, i);
            mxcol= max(mxcol, j);

            check(i+1, j, mxrow, mxcol, vis, land);
            check(i-1, j, mxrow, mxcol, vis, land);
            check(i, j+1, mxrow, mxcol, vis, land);
            check(i, j-1, mxrow, mxcol, vis, land);


       }
        vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n= land.size();
        int m= land[0].size();
        //int mxrow=0, mxcol=0;
        vector<vector<int>>ans;
        vector<vector<int>>vis(n, vector<int>(m,0));


        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(land[i][j]==1 && !vis[i][j]){
                   int  mxrow=i;
                   int  mxcol=j;

                    check(i,j, mxrow, mxcol, vis, land);

                    ans.push_back({i,j,mxrow,mxcol});
                }
            }
        }

        return ans;

    }
};






























































































