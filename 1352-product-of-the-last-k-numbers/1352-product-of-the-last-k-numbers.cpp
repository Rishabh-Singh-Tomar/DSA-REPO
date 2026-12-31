#include <vector>
#include <numeric>

class ProductOfNumbers {
private:
    std::vector<int> prefix_products;

public:
    ProductOfNumbers() {
        prefix_products.push_back(1); // Initial product for an empty stream
    }

    void add(int num) {
        if (num == 0) {
            prefix_products.clear();
            prefix_products.push_back(1);
        } else {
            prefix_products.push_back(prefix_products.back() * num);
        }
    }

    int getProduct(int k) {
        int n = prefix_products.size();
        if (k >= n) {
            // This case should not happen based on the problem constraints
            // If it did, it would mean a 0 was encountered within the last k numbers
            return 0; // Or handle error
        }
        // Product of last k numbers is total product / product of elements before the last k
        return prefix_products.back() / prefix_products[n - k - 1];
    }
};