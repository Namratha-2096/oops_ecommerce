#include "cart.h"

class Order {
public:
    void placeOrder(const Cart& cart) const;
    void displayOrder(const Cart& cart, int numItems) const;
};

