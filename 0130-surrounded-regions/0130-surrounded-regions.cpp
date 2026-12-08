class Solution {
public:
    void solve(vector<vector<char>>& board) {
         int m=board.size();
       int n=board[0].size();
       vector<vector<int>>g_vis(board.size(),vector<int>(n));
        for(int i=1;i<board.size()-1;i++){
            for(int j=1;j<board[i].size()-1;j++){
                 if(g_vis[i][j]==1){
                        continue;
                }
                  vector<pair<int,int>>vis;
                if(board[i][j]=='O'){
                   queue<pair<int,int>>q;
                   q.push({i,j});
                   vis.push_back({i,j});
                   int fla=1;
                   g_vis[i][j]=1;
                   while(!q.empty()){
                    int i1=q.front().first;
                    int j1=q.front().second;
                      q.pop();
                      if(i1-1>=0&&board[i1-1][j1]=='O'&&g_vis[i1-1][j1]==0){
                         if(i1-1==0){
                            fla=0;
                        }
                        g_vis[i1-1][j1]=1;
                        q.push({i1-1,j1});
                        vis.push_back({i1-1,j1});
                      }
                      if(j1-1>=0&&board[i1][j1-1]=='O'&&g_vis[i1][j1-1]==0){
                         if(j1-1==0){
                            fla=0;
                        }
                        g_vis[i1][j1-1]=1;
                        q.push({i1,j1-1});
                        vis.push_back({i1,j1-1});
                      }
                      if(i1+1<m&&board[i1+1][j1]=='O'&&g_vis[i1+1][j1]==0){
                        if(i1+1==m-1){
                            fla=0;
                        }

                           g_vis[i1+1][j1]=1;
                        q.push({i1+1,j1});
                        vis.push_back({i1+1,j1});
                      }
                      if(j1+1<n&&board[i1][j1+1]=='O'&& g_vis[i1][j1+1]==0){
                        if(j1+1==n-1){
                            fla=0;
                        }
                            g_vis[i1][j1+1]=1;
                            q.push({i1,j1+1});
                             vis.push_back({i1,j1+1});
                      }
                   }
                   if(fla==1){
                    for(int i=0;i<vis.size();i++){
                        int op=vis[i].first;
                        int kl=vis[i].second;
                        board[op][kl]='X';
                    }
                   }
                }
            }
        }
    }
};