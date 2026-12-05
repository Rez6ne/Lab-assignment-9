#include "CustomerData.h"

CustomerData::CustomerData()
    : PersonData(), customerNumber(0), mailingList(false)
{
}

CustomerData::CustomerData(const std::string& lastName,
                           const std::string& firstName,
                           const std::string& address,
                           const std::string& city,
                           const std::string& state,
                           const std::string& zip,
                           const std::string& phone,
                           int customerNumber,
                           bool mailingList)
    : PersonData(lastName, firstName, address, city, state, zip, phone),
      customerNumber(customerNumber), mailingList(mailingList)
{
}

int CustomerData::getCustomerNumber() const { return customerNumber; }
bool CustomerData::getMailingList() const { return mailingList; }

void CustomerData::setCustomerNumber(int value) { customerNumber = value; }
void CustomerData::setMailingList(bool value) { mailingList = value; }
