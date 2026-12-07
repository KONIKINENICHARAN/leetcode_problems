class Solution {
public:
    int minScore(int n, vector<vector<int>>& roads) {
      map<int,vector<int>>freq;
      map<pair<int,int>,int>A;
      for(int i=0;i<roads.size();i++){
        int op=roads[i][0];
        int kl=roads[i][1];
        A[{op,kl}]=roads[i][2];
        A[{kl,op}]=roads[i][2];
        freq[op].push_back(kl);
        freq[kl].push_back(op);
      }
       map<int,int>fre;
       fre[1]++;
       queue<int>q;
        int mini=INT_MAX;
       for(auto it:freq[1]){
         q.push(it);
         fre[it]++;
         mini=min(mini,A[make_pair(1,it)]);
       }
    //    cout<<mini;
       while(!q.empty()){
            int y=q.front();
            q.pop();
            for(auto it:freq[y]){
                if(fre.count(it)){
                    mini=min(mini,A[make_pair(y,it)]);
                    continue;
                }
                q.push(it);
                mini=min(mini,A[make_pair(y,it)]);
                fre[it]++;
            }
       }
       return mini;
    }
};