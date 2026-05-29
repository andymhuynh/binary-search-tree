#include <sstream>
#include <vector>
#include "Customer.h"

CustomerCompareOptions compare_option;

// Default Constructor
Customer::Customer() {
    this->customer_id = " ";
    this->username = " ";
    this->first_name = " ";
    this->last_name = " ";
    this->street_address = " ";
    this->city = " ";
    this->state = " ";
    this->postal_code = " ";
    this->email_address = " ";
    this->gender = " ";
    this->company = " ";
    this->job_title = " ";
    this->customer_since = Date(); // date
    this->social_security_number = " ";
    this->date_of_birth = Date(); // date
    this->household_income = 0; // numeric
    this->credit_score = 0; // numeric
    this->total_sales = 0; // numeric
}

Customer::Customer(string customer_id, string username, string first_name,
                   string last_name, string street_address, string city, string state,
                   string zip, string email, string gender, string company, string job_title,
                   Date customer_since, string social_security_number, Date date_of_birth,
                   int household_income, int credit_score, double total_sales) {
    this->customer_id = customer_id;
    this->username = username;
    this->first_name = first_name;
    this->last_name = last_name;
    this->street_address = street_address;
    this->city = city;
    this->state = state;
    this->postal_code = zip;
    this->email_address = email;
    this->gender = gender;
    this->company = company;
    this->job_title = job_title;
    this->customer_since = customer_since;
    this->social_security_number = social_security_number;
    this->date_of_birth = date_of_birth;
    this->household_income = household_income;
    this->credit_score = credit_score;
    this->total_sales = total_sales;
}
Customer::Customer(string record) {
    string s;
    vector<string> v;

    stringstream ss(record);

    while (getline(ss, s, '\t')) {
        // store field values in the vector
        v.push_back(s);
    }
    // populate the object properties
    this->customer_id = v[0];
    this->username = v[1];
    this->first_name = v[2];
    this->last_name = v[3];
    this->street_address = v[4];
    this->city = v[5];
    this->state = v[6];
    this->postal_code = v[7];
    this->email_address = v[8];
    this->gender = v[9];
    this->company = v[10];
    this->job_title = v[11];
    this->customer_since = v[12];
    this->social_security_number = v[13];
    this->date_of_birth = v[14];
    this->household_income = stoi(v[15]); //convert to a string to integer
    this->credit_score = stoi(v[16]); //convert to a string to integer
    this->total_sales = stod(v[17]); //convert a string to double
}

string Customer::getUserName () const {
    return username;
}
void Customer::setUserName(string userName) {
    this->username = userName;
}
string Customer::getFirstName() const {
    return first_name;
}
void Customer::setFirstName(string firstName) {
    this->first_name = firstName;
}
string Customer::Customer::getLastName() const {
    return last_name;
}
void Customer::setLastName(string lastName) {
    this->last_name = lastName;
}
string Customer::getStreetAddress() const {
    return street_address;
}
void Customer::setStreetAddress(string streetAddress) {
    this->street_address = streetAddress;
}
string Customer::getCity() const {
    return city;
}
void Customer::setCity(string city) {
    this->city = city;
}
string Customer::getState() const {
    return state;
}
void Customer::setState(string state) {
    this->state = state;
}
string Customer::getZip() const {
    return postal_code;
}
void Customer::setZip(string zip) {
    this->postal_code = zip;
}
string Customer::getEmail() const {
    return email_address;
}
void Customer::setEmail(string email) {
    this->email_address = email;
}
string Customer::getGender() const {
    return gender;
}
void Customer::setGender(string gender) {
    this->gender = gender;
}
string Customer::getCompany() const {
    return company;
}
void Customer::setCompany(string company) {
    this->company = company;
}
string Customer::getJobTitle() const {
    return job_title;
}
void Customer::setJobTitle(string jobTitle) {
    this->job_title = jobTitle;
}
Date Customer::getCustomerSince() const {
    return customer_since;
}
void Customer::setCustomerSince(Date customerSince) {
    this->customer_since = customerSince;
}
Date Customer::getDateOfBirth() const {
    return date_of_birth;
}
void Customer::setDateOfBirth(Date dateOfBirth) {
    this->date_of_birth = dateOfBirth;
}
int Customer::getHouseholdIncome() const {
    return household_income;
}
void Customer::setHouseholdIncome(int householdIncome) {
    this->household_income = householdIncome;
}
int Customer::getCreditScore() const {
    return credit_score;
}
void Customer::setCreditScore(int creditScore) {
    this->credit_score = creditScore;
}
double Customer::getTotalSales() const {
    return total_sales;
}
void Customer::setTotalSales(double totalSales) {
    this->total_sales = totalSales;
}
void Customer::setCustomerID(string basicString) {
    this->customer_id = basicString;
}
string Customer::getCustomerID() {
    return customer_id;
}
void Customer::setSocialSecurityNumber(string social_security_number) {
    this->social_security_number = social_security_number;
}
string Customer::getSocialSecurityNumber() {
    return social_security_number;
}

// Stringify
string Customer::toString() const {
    string output;
    output = first_name + " " + last_name + " (" + customer_id + ")";
    return output;
}

// Operator overloading
bool Customer::operator == (const Customer &lhs) const {
    bool result = false;
    string fullname1 = this->last_name + this->first_name;
    string fullname2 = lhs.last_name + lhs.first_name;

    switch(compare_option) {
        case ::CustomerID:
            result = (this->customer_id == lhs.customer_id);
            break;
        case ::UserName:
            result = (this->username == lhs.username);
            break;
        case ::CustomerSince:
            result = (this->customer_since == lhs.customer_since);
            break;
        case ::DateOfBirth:
            result = (this->date_of_birth == lhs.date_of_birth);
            break;
        case ::CreditScore:
            result = (this->credit_score == lhs.credit_score);
            break;
        case ::HouseholdIncome:
            result = (this->household_income == lhs.household_income);
            break;
        case ::TotalSales:
            result = (this->total_sales == lhs.total_sales);
            break;
        default:
            result = (fullname1 == fullname2);
            break;
    }
    return result;
}

bool Customer::operator != (const Customer &lhs) const {
    bool result = false;
    string fullname1 = this->last_name + this->first_name;
    string fullname2 = lhs.last_name + lhs.first_name;

    switch(compare_option) {
        case ::CustomerID:
            result = (this->customer_id != lhs.customer_id);
            break;
        case ::UserName:
            result = (this->username != lhs.username);
            break;
        case ::CustomerSince:
            result = (this->customer_since != lhs.customer_since);
            break;
        case ::DateOfBirth:
            result = (this->date_of_birth != lhs.date_of_birth);
            break;
        case ::CreditScore:
            result = (this->credit_score != lhs.credit_score);
            break;
        case ::HouseholdIncome:
            result = (this->household_income != lhs.household_income);
            break;
        case ::TotalSales:
            result = (this->total_sales != lhs.total_sales);
            break;
        default:
            result = (fullname1 != fullname2);
            break;
    }
    return result;
}

// less than
bool Customer::operator < (const Customer &lhs) const {
    bool result = false;
    string fullname1 = this->last_name + this->first_name;
    string fullname2 = lhs.last_name + lhs.first_name;

    switch(compare_option) {
        case ::CustomerID:
            result = (this->customer_id < lhs.customer_id);
            break;
        case ::UserName:
            result = (this->username < lhs.username);
            break;
        case ::CustomerSince:
            result = (this->customer_since < lhs.customer_since);
            break;
        case ::DateOfBirth:
            result = (this->date_of_birth < lhs.date_of_birth);
            break;
        case ::CreditScore:
            result = (this->credit_score < lhs.credit_score);
            break;
        case ::HouseholdIncome:
            result = (this->household_income < lhs.household_income);
            break;
        case ::TotalSales:
            result = (this->total_sales < lhs.total_sales);
            break;
        default:
            result = (fullname1 < fullname2);
            break;
    }
    return result;
}

// less than or equal
bool Customer::operator <= (const Customer &lhs) const {
    bool result = false;
    string fullname1 = this->last_name + this->first_name;
    string fullname2 = lhs.last_name + lhs.first_name;

    switch(compare_option) {
        case ::CustomerID:
            result = (this->customer_id <= lhs.customer_id);
            break;
        case ::UserName:
            result = (this->username <= lhs.username);
            break;
        case ::CustomerSince:
            result = (this->customer_since <= lhs.customer_since);
            break;
        case ::DateOfBirth:
            result = (this->date_of_birth <= lhs.date_of_birth);
            break;
        case ::CreditScore:
            result = (this->credit_score <= lhs.credit_score);
            break;
        case ::HouseholdIncome:
            result = (this->household_income <= lhs.household_income);
            break;
        case ::TotalSales:
            result = (this->total_sales <= lhs.total_sales);
            break;
        default:
            result = (fullname1 <= fullname2);
            break;
    }
    return result;
}
// greater than
bool Customer::operator > (const Customer &lhs) const {
    bool result = false;
    string fullname1 = this->last_name + this->first_name;
    string fullname2 = lhs.last_name + lhs.first_name;

    switch(compare_option) {
        case ::CustomerID:
            result = (this->customer_id > lhs.customer_id);
            break;
        case ::UserName:
            result = (this->username > lhs.username);
            break;
        case ::CustomerSince:
            result = (this->customer_since > lhs.customer_since);
            break;
        case ::DateOfBirth:
            result = (this->date_of_birth > lhs.date_of_birth);
            break;
        case ::CreditScore:
            result = (this->credit_score > lhs.credit_score);
            break;
        case ::HouseholdIncome:
            result = (this->household_income > lhs.household_income);
            break;
        case ::TotalSales:
            result = (this->total_sales > lhs.total_sales);
            break;
        default:
            result = (fullname1 > fullname2);
            break;
    }
    return result;
}

// greater than or equal
bool Customer::operator >= (const Customer &lhs) const {
    bool result = false;
    string fullname1 = this->last_name + this->first_name;
    string fullname2 = lhs.last_name + lhs.first_name;

    switch(compare_option) {
        case ::CustomerID:
            result = (this->customer_id >= lhs.customer_id);
            break;
        case ::UserName:
            result = (this->username >= lhs.username);
            break;
        case ::CustomerSince:
            result = (this->customer_since >= lhs.customer_since);
            break;
        case ::DateOfBirth:
            result = (this->date_of_birth >= lhs.date_of_birth);
            break;
        case ::CreditScore:
            result = (this->credit_score >= lhs.credit_score);
            break;
        case ::HouseholdIncome:
            result = (this->household_income >= lhs.household_income);
            break;
        case ::TotalSales:
            result = (this->total_sales >= lhs.total_sales);
            break;
        default:
            result = (fullname1 >= fullname2);
            break;
    }
    return result;
}

CustomerCompareOptions Customer::getCompareWith() {
    return compare_option;
}
void Customer::setCompareWith(CustomerCompareOptions code) {
    compare_option = code;
}

ostream &operator << (ostream &out, const Customer &customer) {
    out << customer.toString();
    return out;
}

