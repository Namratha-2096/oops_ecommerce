#include "product.h"

class Cart {
private:
    float total;
    int cartProducts[100];
    int productCount;
    int* ids;
    int* qts;
    int k = 0, j = 0;

public:
    Cart();
    ~Cart();
    void addProductToCart(Product& p, int q);
    float calculateTotal() const;
    void displayCart() const;

    int* get_ids() const;
    int* get_qts() const;

    friend ostream& operator<<(ostream& os, const Cart& cart);
};

