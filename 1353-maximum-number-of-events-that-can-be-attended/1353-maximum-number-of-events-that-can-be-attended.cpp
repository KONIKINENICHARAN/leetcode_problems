class Solution {
public:
    int maxEvents(vector<vector<int>>& event) {
        vector<pair<int,int>>events;
        for(int i=0;i<event.size();i++){
            events.push_back({event[i][0],event[i][1]});
        }
        sort(events.begin(),events.end(),[](auto &a,auto &b){
            return a.second>b.second;
        });
        priority_queue<int>pq;
        int op=events[0].second;
        int j=0;
        int cnt=0;
        while(op>0){
            while(j<events.size()&&events[j].second==op){
                pq.push(events[j].first);
                j++;
            }
            while(!pq.empty()&&pq.top()>op){
                pq.pop();
            }
            if(!pq.empty()&&op>0){
                cnt++;
                pq.pop();
            }
            op--;
        }
        return cnt;
    }
};