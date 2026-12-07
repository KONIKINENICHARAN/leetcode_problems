class Solution {
public:
    int minimumBuckets(string hamsters) {
        int fla=0;
        for(int i=0;i<hamsters.size();i++){
            if(hamsters[i]=='H'){
                fla=1;
                break;
            }
        }
        if(fla==0){
            return 0;
        }
        if(hamsters.size()==1){
            return -1;
        }
        if(hamsters[0]=='H'&&hamsters[1]=='H'){
            return -1;
        }
        if(hamsters[hamsters.size()-1]=='H'&&hamsters[hamsters.size()-2]=='H'){
            return -1;
        }
        int j=0;
        while(j<hamsters.size()){
            int op=0;
            int k=j;
            while(k<hamsters.size()&&hamsters[j]==hamsters[k]){
                k++;
                op++;
            }
            if(hamsters[j]=='H'&&op>=3){
                return -1;
            }
            j=k;
        }
        int i1=0,cnt=0;
        unordered_map<int,int>freq;
        while(i1<hamsters.size()){
            if(hamsters[i1]=='H'){
                if(i1-1>=0&&freq.count(i1-1)){
                    i1++;
                    continue;
                }
                    cnt++;
                    freq[i1+1]++;
            }
            i1++;
        }
        return cnt;
    }
};