#include<iostream>
#include"cart.h"

using namespace std;

Cart::Cart() : total(0), productCount(0) {
    ids = new int[100];
    qts = new int[100];
}

Cart::~Cart() {
    delete[] ids;
    delete[] qts;
}

void Cart::addProductToCart(Product& p, int q) {
    if (q > p.qty)
        throw CustomException("Insufficient stock for product ID: " + std::to_string(p.getid()));

    for (int i = 0; i < q; i++) {
        cartProducts[productCount++] = p.getid();
        total += p.getprice();
    }
    ids[k++] = p.getid();
    qts[j++] = q;
    cout << "Product added to cart." << endl;
}

float Cart::calculateTotal() const {
    return total;
}

void Cart::displayCart() const {
    cout << "Total Products in Cart: " << productCount << "\nTotal Price: " << total << endl;
}

int* Cart::get_ids() const {
    return ids;
}
int* Cart::get_qts() const {
    return qts;
}

ostream& operator<<(ostream& os, const Cart& cart) {
    os << "Total Products: " << cart.productCount << "\nTotal Price: " << cart.total<<endl;
    return os;
}
