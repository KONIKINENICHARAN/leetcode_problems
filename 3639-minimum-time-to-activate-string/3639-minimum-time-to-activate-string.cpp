class Solution {
public:
    int minTime(string s, vector<int>& order, int k) {
        int op=s.size();
        if((1LL*op*(op+1))/2<k){
            return -1;
        }
        int i=0;
        int cnt=0;
        set<int>A;
        long long ans=0;
        while(i<s.size()){
            if(i==0){
                ans+=(order[i]+1)*(s.size()-order[i]);
                A.insert(order[i]);
                if(ans>=k){
                    break;
                }
                i++;
                continue;
            }
            auto it=A.upper_bound(order[i]);
            int op=-1;
            if(it==A.end()){
                op=s.size()-order[i];
            }
            else{
                op=*it-order[i];
            }
            int kl=-1;
            if(it==A.begin()){
                kl=order[i]+1;
            }
            else{
                auto yu=it;
                yu--;
                kl=order[i]-*yu;
            }
            ans=ans+1LL*op*kl;
            cout<<ans<<endl;
            if(ans>=k){
                break;
            }
            A.insert(order[i]);
            i++;
            cnt++;
        }
        if(i==s.size()){
            i--;
        }
        return i;
    }
};