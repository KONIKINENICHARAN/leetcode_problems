class Solution {
public:
    long long maxWeight(vector<int>& pizzas) {
        priority_queue<int>pq;
        for(int i=0;i<pizzas.size();i++){
            pq.push(pizzas[i]);
        }
        int io=(pizzas.size())/4;
        int op=(io+1)/2;
        long long ans=0;
        while(op>0){
            ans+=pq.top();
            pq.pop();
            op--;
        }
        int kl=io/2;
        while(kl>0){
            pq.pop();
            ans+=pq.top();
            pq.pop();
            kl--;
        }
        return ans;
    }
};