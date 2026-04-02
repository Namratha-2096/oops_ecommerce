#include <iostream>
#include <string>
using namespace std;

class CustomException : public std::exception {
private:
    std::string message;
public:
    CustomException(std::string msg) : message(msg) {
        
    }
    const char* what() const noexcept override {
        return message.c_str();
    }
};

class BaseProduct {
public:
    virtual void displayProduct() const = 0; // Pure virtual function
    virtual ~BaseProduct() {}                // Virtual destructor
};

class BaseUser {
public:
    virtual void displayUserDetails() const = 0; // Pure virtual function
    virtual ~BaseUser() {}                       // Virtual destructor
};
