class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>A;
        vector<vector<int>>B(n,vector<int>(m,-1));
        queue<pair<int,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==0){
                    continue;
                }
                if(B[i][j]==1){
                    continue;
                }
                q.push({i,j});
                B[i][j]=1;
                pair<int,int> jk={i,j};
                pair<int,int> ui={i,j};
                while(!q.empty()){
                    int op=q.front().first;
                    int kl=q.front().second;
                    pair<int,int> c={op,kl};
                    if(jk>c){
                        jk=c;
                    }
                    if(ui<c){
                        ui=c;
                    }
                    if(op-1>=0&&land[op-1][kl]==1&&B[op-1][kl]!=1){
                        q.push({op-1,kl});
                        B[op-1][kl]=1;
                    }
                    if(op+1<n&&land[op+1][kl]==1&&B[op+1][kl]!=1){
                        q.push({op+1,kl});
                        B[op+1][kl]=1;
                    }
                    if(kl-1>=0&&land[op][kl-1]==1&&B[op][kl-1]!=1){
                        q.push({op,kl-1});
                        B[op][kl-1]=1;
                    }
                    if(kl+1<m&&land[op][kl+1]==1&&B[op][kl+1]!=1){
                        q.push({op,kl+1});
                        B[op][kl+1]=1;
                    }
                    q.pop();
                }
                // sort(C.begin(),C.end(),[](auto &a,auto &b){
                //     if(a.first==b.first){
                //         return a.second<b.second;
                //     }
                //     return a.first<b.first;
                // });
                A.push_back({jk.first,jk.second,ui.first,ui.second});
            }
        }
        return A;
    }
};