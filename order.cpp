#include<iostream>
#include"order.h"

using namespace std;

void Order::placeOrder(const Cart& cart) const {
    cout << "Order placed successfully!\nTotal Price: " << cart.calculateTotal() << endl;
    cout<<endl;
}

void Order::displayOrder(const Cart& cart, int numItems) const {
    cout<<endl;
    cout << "Order Details:\n";
    int* ids = cart.get_ids();
    int* qts = cart.get_qts();
    for (int i = 0; i < numItems; ++i) {
        cout << "Product ID: " << ids[i] << ", Quantity: " << qts[i] << endl;
    }
    cout<<endl;
}
