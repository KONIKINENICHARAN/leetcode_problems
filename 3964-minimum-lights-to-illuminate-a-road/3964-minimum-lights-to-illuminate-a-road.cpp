class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<int>A(lights.size(),0);
        vector<int>pre(lights.size()+1,0);
        vector<int>suf(lights.size()+1,0);
        for(int i=0;i<lights.size();i++){
            if(lights[i]!=0){
                int n=lights.size();
               int op=min(i+lights[i]+1,n);
               pre[i]+=1;
               pre[op]-=1;
            }
        }
        for(int i=lights.size()-1;i>=0;i--){
            if(lights[i]!=0){
                int op=max(0,i-lights[i]);
                suf[op]+=1;
                suf[i+1]-=1;
            }
        }
        int s=0;
        for(int i=0;i<pre.size();i++){
            s+=pre[i];
            pre[i]=s;
        }
        s=0;
        for(int i=0;i<suf.size();i++){
            s+=suf[i];
            suf[i]=s;
            
        }
        for(int i=0;i<A.size();i++){
            if(pre[i]>0||suf[i]>0){
                A[i]=1;
            }
        }
        int j=0;
        int ans=0;
        while(j<A.size()){
            if(A[j]==1){
                j++;
                continue;
            }
            int cnt=0;
            while(j<A.size()&&A[j]==0){
                cnt++;
                j++;
            }
            ans=ans+((cnt+2)/3);
        }
        return ans;
    }
};