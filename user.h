#include "base.h"

class User : public BaseUser {
private:
    std::string name;
    std::string email;
    long long int phone;
    std::string address;

    bool checkPhone(long long int phone) const;
    bool checkEmail(const std::string& email) const;

public:
    User(std::string name = "", std::string email = "", std::string address = "", long long int phone = 0);
    void displayUserDetails() const override;
    bool login(const std::string& uemail) const;

    friend ostream& operator<<(ostream& os, const User& user);
};

