class Cashier {
public:
    int n;
    int cnt = 0;
    unordered_map<int, int> mp;
    int discount;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for(int i = 0; i<products.size(); i++){
            mp[products[i]] = prices[i];
        }
    }

//     ["Cashier","getBill","getBill","getBill","getBill","getBill","getBill","getBill"]

// [
        // [3,50,[1,2,3,4,5,6,7],[100,200,300,400,300,200,100]],
        // [[1,2],[1,2]],
        // [[3,7],[10,10]],
        // [[1,2,3,4,5,6,7],[1,1,1,1,1,1,1]],
        // [[4],[10]],
        // [[7,3],[10,10]],
        // [[7,5,3,1,6,4,2],[10,10,10,9,9,9,7]],
        // [[2,3,5],[5,3,2]]
// ]

    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double bill = 0.0;

        int k = product.size();

        for(int i = 0; i<k; i++){
            bill += mp[product[i]] * amount[i];
        }


        if(cnt%n==0){
            bill = bill * (100-discount)/100;
        }

        return bill;
        
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */