class Cashier {
    int m;
    int dis;
    unordered_map<int,int> mp;
    int cnt;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this -> m = n;
        this -> dis = discount;
        cnt = 0;
        for(int i = 0; i < products.size();i++){
            mp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double sum = 0;
        for(int i = 0; i < product.size();i++){
            sum += (amount[i] * mp[product[i]]);
        }
        if(cnt % m == 0){
            sum *= ((100-dis)/100.0);
        }

        return sum;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */