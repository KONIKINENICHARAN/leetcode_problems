class Router {
public:
    int op=-1;
    Router(int memoryLimit) {
        op=memoryLimit;
    }
    set<pair<pair<int,int>,int>>freq;
    queue<pair<pair<int,int>,int>>q;
    map<int,vector<int>>A;
    map<int,int>B;
    int cnt=0;
    bool addPacket(int source, int destination, int timestamp) {
        auto io=freq.find({{source,destination},timestamp});
        if(io!=freq.end()){
            return false;
        }
        if(cnt==op){
         int i=q.front().first.first;
         int j=q.front().first.second;
         int k=q.front().second;
            freq.erase({{i,j},k});
            cnt--;
            B[j]++;
            q.pop();
        }
        freq.insert({{source,destination},timestamp});
        q.push({{source,destination},timestamp});
        A[destination].push_back(timestamp);
        cnt++;
        return true;
    }
    vector<int> forwardPacket() {
        if(q.empty()){
            return {};
        }
        int i=q.front().first.first;
        int j=q.front().first.second;
        int k=q.front().second;
       B[j]++;
        cnt--;
        freq.erase({{i,j},k});
        q.pop();
        return {i,j,k};
    }

    int getCount(int destination, int startTime, int endTime) {
        int yu=B[destination];
        auto &vec=A[destination];
        auto it=lower_bound(vec.begin()+yu,vec.end(),startTime);
        if(it==vec.end()){
            return 0;
        }
        int io=it-vec.begin();
        auto it1=upper_bound(vec.begin()+yu,vec.end(),endTime);
        it1--;
        int jk=it1-vec.begin();
        return jk-io+1;
    }
};


/**
 * Your Router object will be instantiated and called as such:
 * Router* obj = new Router(memoryLimit);
 * bool param_1 = obj->addPacket(source,destination,timestamp);
 * vector<int> param_2 = obj->forwardPacket();
 * int param_3 = obj->getCount(destination,startTime,endTime);
 */