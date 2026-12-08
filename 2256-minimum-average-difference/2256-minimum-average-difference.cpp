class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        long long pref = 0;
        for(int i = 0; i < n; i++)sum += nums[i];
        int minAvg = INT_MAX;
        int minIdx = -1;
        for(int i = 0; i < n - 1; i++){
            pref += nums[i];
            sum -= nums[i];
            int curAvg = abs(pref/(i + 1) - sum/(n - i - 1));
            if(curAvg < minAvg){
                minAvg = curAvg;
                minIdx = i;
            }
        }
        pref += nums[n - 1];
        if(pref/n < minAvg){
            minIdx = n - 1;
        }
        return minIdx;
    }
};