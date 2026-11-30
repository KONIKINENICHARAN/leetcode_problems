class Cashier {
public:
    map<int,int>freq;
    int op;
    int kl;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        op=n;
        kl=discount;
        for(int i=0;i<products.size();i++){
            freq[products[i]]=prices[i];
        }
    }
    int cnt=1;
    double getBill(vector<int> product, vector<int> amount) {
        double ans=0;
        for(int i=0;i<product.size();i++){
            ans+=1.0*(freq[product[i]]*amount[i]);
        }
        if(cnt%op==0){
            ans=ans*(1.0*((100-kl))/100);
        }
        cnt++;
        return ans;
    }};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */