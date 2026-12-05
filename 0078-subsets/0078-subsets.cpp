class Solution {
public:
    vector<vector<int>>ans;
    void fun(int i,vector<int>&A,vector<int>&nums){
        if(i==nums.size()){
            ans.push_back(A);
            return;
        }
        //pick(i);
        A.push_back(nums[i]);
        fun(i+1,A,nums);
        //non_pick(i);
        A.pop_back();
        fun(i+1,A,nums);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>A;
        fun(0,A,nums);
        return ans;
    }
};