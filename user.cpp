// Implementation
#include<iostream>
#include"user.h"

User::User(std::string name, std::string email, std::string address, long long int phone) : name(name), email(email), address(address), phone(phone) {
    if (!checkPhone(phone))
        throw CustomException("Invalid phone number!");

    if (!checkEmail(email))
        throw CustomException("Invalid email address!");
}

void User::displayUserDetails() const {
    cout << "Name: " << name << "\nEmail: " << email
         << "\nPhone: " << phone << "\nAddress: " << address << endl;
}

bool User::login(const std::string& uemail) const {
    if (email == uemail) {
        cout << "Login successful!" << endl;
        return true;
    } else {
        cout << "Invalid email!" << endl;
        return false;
    }
}

bool User::checkPhone(long long int phone) const {
    return phone >= 1000000000 && phone <= 9999999999;
}

bool User::checkEmail(const std::string& email) const {
    size_t atPos = email.find('@');
    size_t dotPos = email.find('.', atPos);
    return atPos != std::string::npos && dotPos != std::string::npos && dotPos > atPos + 1;
}

ostream& operator<<(ostream& os, const User& user) {
    os << "Name: " << user.name << "\nEmail: " << user.email
       << "\nPhone: " << user.phone << "\nAddress: " << user.address;
    return os;
}
