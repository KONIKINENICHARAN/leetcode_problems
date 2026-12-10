class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>freq;
        unordered_map<int,int>fre;
        for(int i=0;i<nums.size();i++){
            freq[nums[i]]++;
            fre[nums[i]]=i;
        }
        vector<int>A(nums.size());
        for(int i=0;i<operations.size();i++){
           if(freq[operations[i][0]]!=0){
              int yu=fre[operations[i][0]];
               nums[fre[operations[i][0]]]=operations[i][1];
               freq[operations[i][0]]--;
               freq[operations[i][1]]++;
               fre[operations[i][1]]=yu;
           }
        }
        return nums;
    }
};