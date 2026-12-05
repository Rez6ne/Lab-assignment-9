#include "PersonData.h"

PersonData::PersonData()
    : lastName(""), firstName(""), address(""), city(""),
      state(""), zip(""), phone("")
{
}

PersonData::PersonData(const std::string& lastName,
                       const std::string& firstName,
                       const std::string& address,
                       const std::string& city,
                       const std::string& state,
                       const std::string& zip,
                       const std::string& phone)
    : lastName(lastName), firstName(firstName), address(address), city(city),
      state(state), zip(zip), phone(phone)
{
}

std::string PersonData::getLastName() const { return lastName; }
std::string PersonData::getFirstName() const { return firstName; }
std::string PersonData::getAddress() const { return address; }
std::string PersonData::getCity() const { return city; }
std::string PersonData::getState() const { return state; }
std::string PersonData::getZip() const { return zip; }
std::string PersonData::getPhone() const { return phone; }

void PersonData::setLastName(const std::string& value) { lastName = value; }
void PersonData::setFirstName(const std::string& value) { firstName = value; }
void PersonData::setAddress(const std::string& value) { address = value; }
void PersonData::setCity(const std::string& value) { city = value; }
void PersonData::setState(const std::string& value) { state = value; }
void PersonData::setZip(const std::string& value) { zip = value; }
void PersonData::setPhone(const std::string& value) { phone = value; }
