class Solution {
public:
     long long dp[1001][3][1001];
    long long op=LLONG_MIN;
  long long fun(vector<vector<int>>& transitionCost,vector<int>&decay,vector<vector<int>>&events,int i,int j,long long cnt){
    
        if(i>=events.size()){
            return 0;
        }
        long long score=LLONG_MIN;
        if(dp[i][j][cnt]!=-1){
            return dp[i][j][cnt];
        }
        int prev=j;
        if(prev==0){
          score=max(score,events[i][0]-cnt*1LL*decay[0]+fun(transitionCost,decay,events,i+1,0,cnt+1));
          score=max(score,events[i][1]-transitionCost[prev][1]+fun(transitionCost,decay,events,i+1,1,1));
          score=max(score,events[i][2]-transitionCost[prev][2]+fun(transitionCost,decay,events,i+1,2,1));
        }
        if(prev==1){
            score=max(score,events[i][1]-cnt*1LL*decay[1]+fun(transitionCost,decay,events,i+1,1,cnt+1));
            score=max(score,events[i][0]-transitionCost[prev][0]+fun(transitionCost,decay,events,i+1,0,1));
            score=max(score,events[i][2]-transitionCost[prev][2]+fun(transitionCost,decay,events,i+1,2,1));
        }
        if(prev==2){
            score=max(score,events[i][2]-cnt*1LL*decay[2]+fun(transitionCost,decay,events,i+1,2,cnt+1));
            score=max(score,events[i][0]-transitionCost[prev][0]+fun(transitionCost,decay,events,i+1,0,1));
            score=max(score,events[i][1]-transitionCost[prev][1]+fun(transitionCost,decay,events,i+1,1,1));
        }
        return dp[i][j][cnt]=score;
    }
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        memset(dp,-1,sizeof(dp));
       long long ans=1LL*events[0][0]+fun(transitionCost,decay,events,1,0,1);
         ans=max(ans,1LL*events[0][1]+fun(transitionCost,decay,events,1,1,1));
         ans=max(ans,1LL*events[0][2]+fun(transitionCost,decay,events,1,2,1));
         return ans;
    }
};