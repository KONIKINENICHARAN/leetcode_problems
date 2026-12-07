class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {
        int n = nums.size();
        int ans = 0;
        for(int i = 0; i < n; i++){
                int h = 0;
            for(int j = i; j < n; j++){
                h = gcd(h,nums[j]);
                if(h == k)ans++;
            }
        }
        return ans;
    }
};