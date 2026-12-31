class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>freq;
        for(int i=0;i<edges.size();i++){
            freq[edges[i][0]]++;
            freq[edges[i][1]]++;
        }
        for(auto it:freq){
            if(it.second==edges.size()){
                return it.first;
            }
        }
        return 0;
    }
};