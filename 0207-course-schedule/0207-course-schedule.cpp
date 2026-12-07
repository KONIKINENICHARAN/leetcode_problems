class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>A(numCourses);
        vector<int>B(2000);
        for(int i=0;i<prerequisites.size();i++){
            A[prerequisites[i][1]].push_back(prerequisites[i][0]);
            B[prerequisites[i][0]]++;
        }
        vector<int>ans;
        queue<int>q;
        for(int i=0;i<numCourses;i++){
            if(B[i]==0){
                q.push(i);
            }
        }
        while(!q.empty()){
            int op=q.front();
            q.pop();
            ans.push_back(op);
            for(int i=0;i<A[op].size();i++){
                B[A[op][i]]--;
                if(B[A[op][i]]==0){
                    q.push(A[op][i]);
                }
            }
        }
        if(ans.size()==numCourses){
            return 1;
        }
        return 0;
    }
};