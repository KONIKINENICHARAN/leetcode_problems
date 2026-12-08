class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int cnt=0;
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m));
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                if(vis[i][j]==1||grid[i][j]=='0'){
                    continue;
                }
                if(grid[i][j]=='1'){
                    queue<pair<int,int>>q;
                    q.push({i,j});
                    vis[i][j]=1;
                    while(!q.empty()){
                        int op=q.front().first;
                        int kl=q.front().second;
                        q.pop();
                        if(op-1>=0&&grid[op-1][kl]=='1'&&vis[op-1][kl]==0){
                            q.push({op-1,kl});
                            vis[op-1][kl]=1;
                        }
                        if(kl-1>=0&&grid[op][kl-1]=='1'&&vis[op][kl-1]==0){
                            q.push({op,kl-1});
                            vis[op][kl-1]=1;
                        }
                        if(op+1<n&&grid[op+1][kl]=='1'&&vis[op+1][kl]==0){
                            q.push({op+1,kl});
                            vis[op+1][kl]=1;
                        }
                        if(kl+1<m&&grid[op][kl+1]=='1'&&vis[op][kl+1]==0){
                            q.push({op,kl+1});
                            vis[op][kl+1]=1;
                        }
                    }
                }
                 cnt++;
            }
        }
        return cnt;
    }
};