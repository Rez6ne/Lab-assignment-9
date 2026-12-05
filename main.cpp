#include <iostream>
#include "CustomerData.h"

using namespace std;

void displayCustomer(const CustomerData& customer)
{
    cout << "Last Name: " << customer.getLastName() << '\n';
    cout << "First Name: " << customer.getFirstName() << '\n';
    cout << "Address: " << customer.getAddress() << '\n';
    cout << "City: " << customer.getCity() << '\n';
    cout << "State: " << customer.getState() << '\n';
    cout << "ZIP: " << customer.getZip() << '\n';
    cout << "Phone: " << customer.getPhone() << '\n';
    cout << "Customer Number: " << customer.getCustomerNumber() << '\n';
    cout << "Mailing List: "
         << (customer.getMailingList() ? "Yes" : "No") << "\n\n";
}

int main()
{
    // Create a customer using the parameterized constructor.
    CustomerData customer1(
        "Morrison",
        "Jordan",
        "123 Main Street",
        "Brooklyn",
        "NY",
        "11201",
        "718-555-0142",
        1001,
        true
    );

    cout << "===== CUSTOMER CREATED WITH PARAMETERIZED CONSTRUCTOR =====\n";
    displayCustomer(customer1);

    // Create a customer using the default constructor.
    CustomerData customer2;

    cout << "===== CUSTOMER CREATED WITH DEFAULT CONSTRUCTOR =====\n";
    displayCustomer(customer2);

    return 0;
}
