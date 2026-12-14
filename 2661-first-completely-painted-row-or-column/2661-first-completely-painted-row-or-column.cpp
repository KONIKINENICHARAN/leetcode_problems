class Solution {
public:
    int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {
        vector<int>A(mat.size(),mat[0].size());
        vector<int>B(mat[0].size(),mat.size());
        int k=0;
        unordered_map<int,vector<int>>freq;
        for(int i=0;i<mat.size();i++){
            for(int j=0;j<mat[i].size();j++){
                freq[mat[i][j]].push_back(i);
                freq[mat[i][j]].push_back(j);
            }
        }
        while(k<arr.size()){
            auto &vec=freq[arr[k]];
            int op=vec[0];
            int kl=vec[1];
            // cout<<op<<" "<<kl<<endl;
            A[op]--;
            B[kl]--;
            if(A[op]==0||B[kl]==0){
                return k;
            }
            k++;
        }
        return -1;
    }
};