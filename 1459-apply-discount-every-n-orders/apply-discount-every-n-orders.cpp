class Cashier {
private:
    int nth, dis, cnt = 1;
    unordered_map<int,int> pri;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        nth = n;
        dis = discount;
        for(int i=0; i<products.size(); i++){
            pri[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double tot = 0;
        for(int i=0; i<product.size(); i++){
            tot += (pri[product[i]] * amount[i]);
        }
        if(cnt%nth == 0) tot = tot*((double)(100-dis)/(double)100);
        cnt++;
        return tot;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */