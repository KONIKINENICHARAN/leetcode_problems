class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        map<int,vector<int>>freq;
        vector<int>A(2000);
        for(int i=0;i<prerequisites.size();i++){
            freq[prerequisites[i][1]].push_back(prerequisites[i][0]);
            A[prerequisites[i][0]]++;
        }
        queue<int>q;
        vector<int>ans;
        for(int i=0;i<numCourses;i++){
            if(A[i]==0){
                q.push(i);
                // ans.push_back(i);
            }
        }
        while(!q.empty()){
            int op=q.front();
            q.pop();
            ans.push_back(op);
            for(auto it:freq[op]){
                A[it]--;
                 if(A[it]==0){
                    q.push(it);   
                }
            }
        }
        for(int i=0;i<numCourses;i++){
            if(A[i]!=0){
                return {};
            }
        }
        return ans;
    }
};