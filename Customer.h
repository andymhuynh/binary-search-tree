#ifndef CUSTOMER_H
#define CUSTOMER_H
#include <string>
#include <ostream>
#include "Date.h"

using namespace std;

enum CustomerCompareOptions {CustomerID, FullName, UserName, CustomerSince, DateOfBirth, CreditScore, HouseholdIncome, TotalSales};
/**
 * Represent Customer with a customer ID, username, firstname
 *             lastname, street address, city, state, zip, email
 *             gender, company, job title, customer since, SSN,
 *             date of birth, household income, credit score,
 *             total sales.
 */
class Customer {
private:
    string customer_id;
    string username;
    string first_name;
    string last_name;
    string street_address;
    string city;
    string state;
    string postal_code;
    string email_address;
    string gender;
    string company;
    string job_title;
    Date customer_since;
    string social_security_number;
    Date date_of_birth;
    int household_income;
    int credit_score;
    double total_sales;
public:
    // Default Constructor
    Customer();

    /*
     * Constructor that takes a customer ID, username, firstname
     *             lastname, street address, city, state, zip, email
     *             gender, company, job title, customer since, SSN,
     *             date of birth, household income, credit score,
     *             total sales.
     */
    Customer(string customer_id, string username, string first_name,
             string last_name, string street_address, string city,
             string state, string zip, string email, string gender,
             string company, string job_title, Date customer_since,
             string social_security_number, Date date_of_birth,
             int household_income, int credit_score, double total_sales);

    Customer(string record);

    // Getter and Setters
    /**
     * @return the customer's username
     */
    string getUserName () const;
    /**
     * @param userName the customer's username as a name
     */
    void setUserName(string userName);
    /**
     * @return the customer's first name
     */
    string getFirstName() const;
    /**
     * @param firstName the customer's first name as a name
     */
    void setFirstName(string firstName);
    /**
     * @return the customer's last name
     */
    string getLastName() const;
    /**
     * @param lastName the customer's last name as a name
     */
    void setLastName(string lastName);
    /**
     * @return the customer's street address
     */
    string getStreetAddress() const;
    /**
     * @param streetAddress the customer's street address
     */
    void setStreetAddress(string streetAddress);
    /**
     * @return the customer's city
     */
    string getCity() const;
    /**
     * @param city the customer's city as a name
     */
    void setCity(string city);
    /**
     * @return the customer's state
     */
    string getState() const;
    /**
     * @param state the customer's state as a name
     */
    void setState(string state);
    /**
     * @return the customer's zip code
     */
    string getZip() const;
    /**
     * @param zip the customer's zip code as a name
     */
    void setZip(string zip);
    /**
     * @return the customer's email
     */
    string getEmail() const;
    /**
     * @param email the customer's email as a name
     */
    void setEmail(string email);
    /**
     * @return the customer's gender
     */
    string getGender() const;
    /**
     * @param gender the customer's gender as a name
     */
    void setGender(string gender);
    /**
     * @return the customer's company
     */
    string getCompany() const;
    /**
     * @param company the customer's company as a name
     */
    void setCompany(string company);
    /**
     * @return the customer's job title
     */
    string getJobTitle() const;
    /**
     * @param jobTitle the customer's job title as a name
     */
    void setJobTitle(string jobTitle);
    /**
     * @return the customer's since
     */
    Date getCustomerSince() const;
    /**
     * @param customerSince the customer's since as a name
     */
    void setCustomerSince(Date customerSince);
    /**
     * @return the customer's date of birth
     */
    Date getDateOfBirth() const;
    /**
     * @param dateOfBirth the customer's date of birth as a name
     */
    void setDateOfBirth(Date dateOfBirth);
    /**
     * @return the customer's household income
     */
    int getHouseholdIncome() const;
    /**
     * @param householdIncome the customer's household income as a name
     */
    void setHouseholdIncome(int householdIncome);
    /**
     * @return the customer's credit score
     */
    int getCreditScore() const;
    /**
     * @param creditScore the customer's credit score as a name
     */
    void setCreditScore(int creditScore);
    /**
     * @return the customer's total sales
     */
    double getTotalSales() const;
    /**
     * @param totalSales the customer's total sales as a name
     */
    void setTotalSales(double totalSales);
    /**
     * @param basicString the customer's ID as a name
     */
    void setCustomerID(string basicString);
    /**
     * @return the customer's ID
     */
    string getCustomerID();
    /**
     * @param social_security_number the customer's SNN
     */
    void setSocialSecurityNumber(string social_security_number);
    /**
     * @return the customer's SNN
     */
    string getSocialSecurityNumber();

    // Stringify
    string toString() const;

    // Operator overloading
    bool operator == (const Customer &lhs) const;
    bool operator != (const Customer &lhs) const;
    bool operator < (const Customer &lhs) const;
    bool operator <= (const Customer &lhs) const;
    bool operator > (const Customer &lhs) const;
    bool operator >= (const Customer &lhs) const;

    // Static Methods
    static CustomerCompareOptions getCompareWith();
    static void setCompareWith(CustomerCompareOptions code);
};

ostream &operator << (ostream &out, const Customer &customer);

#endif //CUSTOMER_H

