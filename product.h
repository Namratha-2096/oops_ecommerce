#include "user.h"

class Product : public BaseProduct {
private:
    int id;
    std::string pname;
    float price;
public:
    int qty;
    Product(int id = 0, std::string pname = "", float price = 0.0, int qty = 0);
    void setProductDetails(int pid, std::string pname, float pprice, int pqty);
    void displayProduct() const override; // Override virtual function
    int getid();
    float getprice();
    void updateStock(int newQuantity);

    friend ostream& operator<<(ostream& os, const Product& product);
};

