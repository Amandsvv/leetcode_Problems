class Cashier {
public:
    int n, discount;
    unordered_map<int, int> mp;
    int called = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(int i = 0; i < products.size(); i++){
            mp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        called++;
        double total = 0;
        for(int i = 0; i < product.size(); i++){
            int id = product[i], amnt = amount[i];
            total += (amnt * (double)mp[id]);
        }

        return called % n == 0 ? total * ((100.0 - discount) / 100.0) : total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */