 // Implementation
#include<iostream>

#include"product.h"

using namespace std;
Product::Product(int id, std::string pname, float price, int qty) : id(id), pname(pname), price(price), qty(qty){

}

void Product::setProductDetails(int pid, std::string pname, float pprice, int pqty) {
    id = pid;
    this->pname = pname;
    price = pprice;
    qty = pqty;
}

void Product::displayProduct() const {
    cout << "Product ID: " << id << "\nProduct Name: " << pname<< "\nPrice: " << price << "\nQuantity: " << qty << endl;
}

int Product::getid() {
    return id;
}
float Product::getprice() {
    return price;
}

void Product::updateStock(int newQuantity) {
    qty = newQuantity;
}

ostream& operator<<(ostream& os, const Product& product) {
    os << "Product ID: " << product.id << "\nProduct Name: " << product.pname<< "\nPrice: " << product.price << "\nQuantity: " << product.qty;
    return os;
}
