class Solution {
public:
    bool findSafeWalk(vector<vector<int>>& grid, int h) {
      int n=grid.size(),m=grid[0].size();
      int starthealth = h-grid[0][0];
      vector<vector<int>> maxhealth(n,vector<int>(m,0));
      maxhealth[0][0] = starthealth;
        queue<tuple<int,int,int>> q;
        q.push({0,0,starthealth});
        int dr[4]={0,0,-1,1};
        int dc[4]={-1,1,0,0};

        while(!q.empty()){
            int size=q.size();
            while(size--){
                auto[r,c,currH]=q.front();
                q.pop();
                if(r==n-1 && c==m-1) return true;
                for(int i=0;i<4;i++){
                   int nr=r+dr[i];
                   int nc=c+dc[i];
                   if(nr>=0 && nr<n && nc>=0 && nc<m){
                     int nexth = currH - grid[nr][nc];
                     if(nexth > maxhealth[nr][nc] ){
                        maxhealth[nr][nc] = nexth;
                        q.push({nr,nc,nexth});
                     } 
                   }
                }
            }
        } 
        return false;
    }
};