class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>freq;
        for(int i=0;i<arr.size();i++){
            freq[arr[i]]++;
        }
        vector<string>A;
        for(int i=0;i<arr.size();i++){
            if(freq[arr[i]]==1){
                A.push_back(arr[i]);
            }
        }
        if(A.size()<k){
            return "";
        }
        return A[k-1];
    }
};