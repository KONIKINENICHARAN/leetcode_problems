class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int op=pow(2,nums.size());
        vector<vector<int>>ans;
        for(int i=0;i<op;i++){
            vector<int>A;
            int y=i;
            int cnt=0;
            while(y>0){
                if(y%2==1){
                   A.push_back(nums[cnt]); 
                }
                y=y/2;
                cnt++;
            }
            ans.push_back(A);
        }
        return ans;
    }
};