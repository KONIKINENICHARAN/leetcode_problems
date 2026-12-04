class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0;
        int kl=s.size()/2;
        while(i<=kl){
            if(s[i]==s[s.size()-i-1]){
                return i;
            }
            i++;
        }
        return -1;
    }
};