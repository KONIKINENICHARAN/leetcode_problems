class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        sort(nums.begin(),nums.end());
        long long s=0;
        for(int i=0;i<nums.size();i++){
            s+=nums[i];
        }
        if(s==k){
            return {};
        }
        if(s<k){
            return nums;
        }
        long long s1=0;
        vector<int>ans(nums.size());
        for(int i=0;i<nums.size();i++){
            int j=i;
            s1+=nums[i];
            if(s1==k){
                for(int i1=j;i1<nums.size();i1++){
                    ans[i1]=nums[i1];
                }
                for(int i=j;i>=0;i--){
                    auto it=upper_bound(nums.begin()+j+1,nums.end(),ans[i]);
                    if(it!=nums.end()){
                        int op=it-nums.begin();
                        swap(ans[i],ans[op]);
                        return ans;
                    }
                }
                return {};
            }
            if(s1>k){
                return nums;
            }
            ans[i]=nums[i];
        }
        return {};
    }
};