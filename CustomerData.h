#ifndef CUSTOMERDATA_H
#define CUSTOMERDATA_H

#include "PersonData.h"

class CustomerData : public PersonData
{
private:
    int customerNumber;
    bool mailingList;

public:
    // Default constructor
    CustomerData();

    // Parameterized constructor
    CustomerData(const std::string& lastName,
                 const std::string& firstName,
                 const std::string& address,
                 const std::string& city,
                 const std::string& state,
                 const std::string& zip,
                 const std::string& phone,
                 int customerNumber,
                 bool mailingList);

    // Accessors
    int getCustomerNumber() const;
    bool getMailingList() const;

    // Mutators
    void setCustomerNumber(int value);
    void setMailingList(bool value);
};

#endif
