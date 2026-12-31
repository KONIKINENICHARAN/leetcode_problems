class SeatManager {
public:
int op;
   priority_queue<int,vector<int>,greater<int>>pq;
    SeatManager(int n) {
        op=n;
         for(int i=1;i<=op;i++){
        pq.push(i);
    }
    }
    int reserve() {
        int kl=pq.top();
        pq.pop();
        return kl;
    }
    
    void unreserve(int seatNumber) {
        pq.push(seatNumber);
    }
};

/**
 * Your SeatManager object will be instantiated and called as such:
 * SeatManager* obj = new SeatManager(n);
 * int param_1 = obj->reserve();
 * obj->unreserve(seatNumber);
 */