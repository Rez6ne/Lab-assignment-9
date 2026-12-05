#ifndef PERSONDATA_H
#define PERSONDATA_H

#include <string>

class PersonData
{
private:
    std::string lastName;
    std::string firstName;
    std::string address;
    std::string city;
    std::string state;
    std::string zip;
    std::string phone;

public:
    // Default constructor
    PersonData();

    // Parameterized constructor
    PersonData(const std::string& lastName,
               const std::string& firstName,
               const std::string& address,
               const std::string& city,
               const std::string& state,
               const std::string& zip,
               const std::string& phone);

    // Accessors
    std::string getLastName() const;
    std::string getFirstName() const;
    std::string getAddress() const;
    std::string getCity() const;
    std::string getState() const;
    std::string getZip() const;
    std::string getPhone() const;

    // Mutators
    void setLastName(const std::string& value);
    void setFirstName(const std::string& value);
    void setAddress(const std::string& value);
    void setCity(const std::string& value);
    void setState(const std::string& value);
    void setZip(const std::string& value);
    void setPhone(const std::string& value);
};

#endif
