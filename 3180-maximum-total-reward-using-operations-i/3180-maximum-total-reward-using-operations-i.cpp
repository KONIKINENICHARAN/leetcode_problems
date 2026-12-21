class Solution {
public:
int maxi=INT_MIN;
int dp[2001][4001];
int fun(vector<int>&A,int i,int s){
    if(i==A.size()){
        return s;
    }
    if(dp[i][s]!=-1){
        return dp[i][s];
    }
    maxi=max(maxi,fun(A,i+1,s));
    if(s<A[i]){
        maxi=max(maxi,fun(A,i+1,s+=A[i]));
    }
    return dp[i][s]=maxi;
}
    int maxTotalReward(vector<int>& rewardValues) {
        sort(rewardValues.begin(),rewardValues.end());
        memset(dp,-1,sizeof(dp));
        int ans=fun(rewardValues,0,0);
        return ans;
    }
};