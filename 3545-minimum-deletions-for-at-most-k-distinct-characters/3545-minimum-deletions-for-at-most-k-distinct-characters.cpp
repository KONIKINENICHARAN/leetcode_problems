class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int>freq;
        for(int i=0;i<s.size();i++){
            freq[s[i]-'a']++;
        }
        vector<int>A;
        for(auto it=freq.begin();it!=freq.end();it++){
            A.push_back(it->second);
        }
        sort(A.rbegin(),A.rend());
        int s1=0;
        for(int i=0;i<A.size();i++){
            if(i>=k){
                s1=s1+A[i];
            }
        }
        return s1;
    }
};