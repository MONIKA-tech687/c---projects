#include <iostream>
#include <string>
using namespace std;
class Customer{
private:
    int customerID;
    string name;
    int age;
    string phone;
    string address;
public:
	Customer(){
		customerID=0;
		name="";
		age=0;
		phone="";
		address="";
	}
    Customer(int id, string n, int a, string p, string ad){
        customerID = id;
        name = n;
        age = a;
        phone = p;
        address = ad;
    }
    void inputCustomer(){
        cout << "Enter Customer ID: ";
        cin >> customerID;
        cout << "Enter Name: ";
        cin >> name;
		cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Phone: ";
        cin >> phone;
		cout << "Enter Address: ";
        cin >> address;
    }
    void displayCustomer()
    {
        cout << "\nCustomer ID: " << customerID;
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nPhone: " << phone;
        cout << "\nAddress: " << address << endl;
    }
    int getCustomerID(){
        return customerID;
    }
    string getName(){
        return name;
    }
    void updateCustomer(){
        cout << "Enter New Name: ";
        cin >> name;
        cout << "Enter New Age: ";
        cin >> age;
		cout << "Enter New Phone: ";
        cin >> phone;
        cout << "Enter New Address: ";
        cin >> address;

        cout << "Customer Updated!\n";
    }
};
Customer customers[100];
int customerCount=0;  
void deleteCustomer(){
    int deleteID;
    bool found = false;

    cout << "\nEnter Customer ID to Delete: ";
    cin >> deleteID;

    for(int i = 0; i < customerCount; i++)
    {
        if(customers[i].getCustomerID() == deleteID)
        {
            for(int j = i; j < customerCount - 1; j++)
            {
                customers[j] = customers[j + 1];
            }

            customerCount--;

            cout << "\nCustomer Deleted Successfully!";
            found = true;
            break;
        }
    }

    if(found == false)
    {
        cout << "\nCustomer Not Found!";
    }
}
void searchCustomer(){
    int searchID;
    bool found = false;

    cout << "\nEnter Customer ID to Search: ";
    cin >> searchID;

    for(int i = 0; i < customerCount; i++)
    {
        if(customers[i].getCustomerID() == searchID)
        {
            cout << "\nCustomer Found!";
            customers[i].displayCustomer();
            found = true;
            break;
        }
    }

    if(found == false)
    {
        cout << "\nCustomer Not Found!";
    }
}
class Insurance{
protected:
    int policyID;
    double coverageAmount;
    int duration;

public:
	Insurance(){
		policyID=0;
		coverageAmount=0;
		duration=1;
	}
    Insurance(int id, double amount, int d)
    {
        policyID = id;
        coverageAmount = amount;
        duration = d;
    }

    virtual double calculatePremium() = 0;

    virtual void displayType() = 0;
};
class LifeInsurance : public Insurance{
private:
    int age;

public:

    LifeInsurance()
    {
        age = 0;
    }

    LifeInsurance(int id, double amount, int d, int a)
        : Insurance(id, amount, d)
    {
        age = a;
    }

    double calculatePremium() override
    {
        double rate;

        if(age < 30)
            rate = 1;
        else if(age < 50)
            rate = 2;
        else
            rate = 4;

        return coverageAmount * rate / 100;
    }

    void displayType() override
    {
        cout << "Life Insurance\n";
    }
};
class HealthInsurance : public Insurance{
private:
    int age;

public:
    HealthInsurance()
    {
        age = 0;
    }
    HealthInsurance(int id, double amount, int d, int a)
        : Insurance(id, amount, d)
    {
        age = a;
    }

    double calculatePremium() override
    {
        double rate;

        if(age < 30)
            rate = 1.5;
        else if(age < 50)
            rate = 3;
        else
            rate = 5;

        return coverageAmount * rate / 100;
    }

    void displayType() override
    {
        cout << "Health Insurance\n";
    }
};
class VehicleInsurance : public Insurance{
private:
    int vehicleAge;

public:

    VehicleInsurance()
    {
        vehicleAge = 0;
    }

    VehicleInsurance(int id, double amount, int d, int v)
        : Insurance(id, amount, d)
    {
        vehicleAge = v;
    }

    double calculatePremium() override
    {
        double rate;

        if(vehicleAge < 5)
            rate = 2;
        else
            rate = 4;

        return coverageAmount * rate / 100;
    }

    void displayType() override
    {
        cout << "Vehicle Insurance\n";
    }
};
class PropertyInsurance : public Insurance{
private:
    int propertyAge;

public:

    PropertyInsurance()
    {
        propertyAge = 0;
    }

    PropertyInsurance(int id, double amount, int d, int p)
        : Insurance(id, amount, d)
    {
        propertyAge = p;
    }

    double calculatePremium() override
    {
        double rate;

        if(propertyAge < 10)
            rate = 1;
        else
            rate = 2.5;

        return coverageAmount * rate / 100;
    }

    void displayType() override
    {
        cout << "Property Insurance\n";
    }
};
class Policy{
private:
    int policyID;
    int customerID;
    string policyType;
    double coverage;
    double premium;
    int duration;
    string status;

public:

    Policy()
    {
        policyID = 0;
        customerID = 0;
        policyType = "";
        coverage = 0;
        premium = 0;
        duration = 1;
        status = "Active";
    }

    void createPolicy()
    {
        cout << "Enter Policy ID: ";
        cin >> policyID;

        cout << "Enter Customer ID: ";
        cin >> customerID;

        cout << "Enter Insurance Type: ";
        cin >> policyType;

        cout << "Enter Coverage: ";
        cin >> coverage;

        cout << "Enter Premium: ";
        cin >> premium;

        cout << "Enter Duration: ";
        cin >> duration;

        status = "Active";

        cout << "Policy Registered Successfully!\n";
    }

    void displayPolicy()
    {
        cout << "\nPolicy ID: " << policyID;
        cout << "\nCustomer ID: " << customerID;
        cout << "\nInsurance Type: " << policyType;
        cout << "\nCoverage: " << coverage;
        cout << "\nPremium: " << premium;
        cout << "\nDuration: " << duration;
        cout << "\nStatus: " << status << endl;
    }

    int getPolicyID()
    {
        return policyID;
    }

    int getCustomerID()
    {
        return customerID;
    }

    double getPremium()
    {
        return premium;
    }

    void cancelPolicy()
    {
        status = "Cancelled";
        cout << "Policy Cancelled!\n";
    }

    void updatePolicy()
    {
        cout << "Enter New Coverage: ";
        cin >> coverage;

        cout << "Enter New Premium: ";
        cin >> premium;

        cout << "Enter New Duration: ";
        cin >> duration;

        cout << "Policy Updated!\n";
    }

    void renewPolicy()
    {
        if(status == "Cancelled")
        {
            cout << "Cancelled Policy Cannot Be Renewed!\n";
            return;
        }

        cout << "Enter Renewal Premium: ";
        cin >> premium;

        cout << "Enter Renewal Duration: ";
        cin >> duration;

        status = "Active";

        cout << "Policy Renewed!\n";
    }
};
Policy policies[100];
int policyCount=0;

class Payment{
private:
    int paymentID;
    int policyID;
    double amount;
    string status;

public:

    Payment()
    {
        paymentID = 0;
        policyID = 0;
        amount = 0;
        status = "Pending";
    }

    void makePayment()
    {
        cout << "Enter Payment ID: ";
        cin >> paymentID;

        cout << "Enter Policy ID: ";
        cin >> policyID;

        cout << "Enter Amount: ";
        cin >> amount;

        status = "Paid";

        cout << "Payment Successful!\n";
    }

    void displayPayment()
    {
        cout << "\nPayment ID: " << paymentID;
        cout << "\nPolicy ID: " << policyID;
        cout << "\nAmount: " << amount;
        cout << "\nStatus: " << status << endl;
    }
};
Payment payments[100];
int paymentCount=0;

class Claim{
private:
    int claimID;
    int policyID;
    double amount;
    string reason;
    string status;

public:

    Claim()
    {
        claimID = 0;
        policyID = 0;
        amount = 0;
        reason = "";
        status = "Pending";
    }

    void submitClaim()
    {
        cout << "Enter Claim ID: ";
        cin >> claimID;

        cout << "Enter Policy ID: ";
        cin >> policyID;

        cout << "Enter Claim Amount: ";
        cin >> amount;

        cout << "Enter Reason: ";
        cin >> reason;

        status = "Pending";

        cout << "Claim Submitted!\n";
    }

    void displayClaim()
    {
        cout << "\nClaim ID: " << claimID;
        cout << "\nPolicy ID: " << policyID;
        cout << "\nAmount: " << amount;
        cout << "\nReason: " << reason;
        cout << "\nStatus: " << status << endl;
    }

    void verifyClaim()
    {
        cout << "Claim Verified!\n";
    }

    void approveClaim()
    {
        status = "Approved";
        cout << "Claim Approved!\n";
    }

    void rejectClaim()
    {
        status = "Rejected";
        cout << "Claim Rejected!\n";
    }
};
Claim claims[100];
int claimCount=0;

class Renewal{
private:
    int renewalID;
    int policyID;
    double premium;
    string status;

public:

    Renewal()
    {
        renewalID = 0;
        policyID = 0;
        premium = 0;
        status = "Pending";
    }

    void renewPolicy()
    {
        cout << "Enter Renewal ID: ";
        cin >> renewalID;

        cout << "Enter Policy ID: ";
        cin >> policyID;

        cout << "Enter Renewal Premium: ";
        cin >> premium;

        status = "Renewed";

        cout << "Policy Renewed Successfully!\n";
    }

    void displayRenewal()
    {
        cout << "\nRenewal ID: " << renewalID;
        cout << "\nPolicy ID: " << policyID;
        cout << "\nPremium: " << premium;
        cout << "\nStatus: " << status << endl;
    }
};
Renewal renewals[100];
int renewalCount=0;

class Report{
public:

    void customerReport(Customer c[], int count)
    {
        for(int i = 0; i < count; i++)
        {
            c[i].displayCustomer();
        }
    }

    void policyReport(Policy p[], int count)
    {
        for(int i = 0; i < count; i++)
        {
            p[i].displayPolicy();
        }
    }

    void paymentReport(Payment p[], int count)
    {
        for(int i = 0; i < count; i++)
        {
            p[i].displayPayment();
        }
    }

    void claimReport(Claim c[], int count)
    {
        for(int i = 0; i < count; i++)
        {
            c[i].displayClaim();
        }
    }

    void searchCustomer(Customer c[], int count)
    {
        int id;
        bool found = false;

        cout << "Enter Customer ID: ";
        cin >> id;

        for(int i = 0; i < count; i++)
        {
            if(c[i].getCustomerID() == id)
            {
                c[i].displayCustomer();
                found = true;
            }
        }

        if(!found)
            cout << "Customer Not Found!\n";
    }

    void searchPolicy(Policy p[], int count)
    {
        int id;
        bool found = false;

        cout << "Enter Policy ID: ";
        cin >> id;

        for(int i = 0; i < count; i++)
        {
            if(p[i].getPolicyID() == id)
            {
                p[i].displayPolicy();
                found = true;
            }
        }

        if(!found)
            cout << "Policy Not Found!\n";
    }
};
class Admin{
private:
    string username;
    string password;

public:

    Admin()
    {
        username = "admin";
        password = "1234";
    }

    bool adminLogin()
    {
        string u, p;

        cout << "Enter Username: ";
        cin >> u;

        cout << "Enter Password: ";
        cin >> p;

        if(u == username && p == password)
        {
            cout << "Login Successful!\n";
            return true;
        }

        cout << "Invalid Login!\n";
        return false;
    }
};
void customerMenu(){
    int choice;

    do
    {
        cout << "\n--- CUSTOMER MANAGEMENT ---\n";

        cout << "1. Add Customer\n";
        cout << "2. Display Customers\n";
        cout << "3. Search Customer\n";
        cout << "4. Update Customer\n";
        cout << "5. Delete Customer\n";
        cout << "0. Back\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:

                if(customerCount < 100)
                {
                    customers[customerCount].inputCustomer();
                    customerCount++;
                }
                else
                {
                    cout << "Customer Limit Reached!\n";
                }

                break;

            case 2:

                for(int i = 0; i < customerCount; i++)
                {
                    customers[i].displayCustomer();
                }

                break;

            case 3:
            {
                Report r;
                r.searchCustomer(customers, customerCount);
                break;
            }

            case 4:
            {
                int id;
                bool found = false;

                cout << "Enter Customer ID: ";
                cin >> id;

                for(int i = 0; i < customerCount; i++)
                {
                    if(customers[i].getCustomerID() == id)
                    {
                        customers[i].updateCustomer();
                        found = true;
                    }
                }

                if(!found)
                    cout << "Customer Not Found!\n";

                break;
            }

            case 5:
            {
                int id;
                bool found = false;

                cout << "Enter Customer ID: ";
                cin >> id;

                for(int i = 0; i < customerCount; i++)
                {
                    if(customers[i].getCustomerID() == id)
                    {
                        for(int j = i; j < customerCount - 1; j++)
                        {
                            customers[j] = customers[j + 1];
                        }

                        customerCount--;
                        found = true;

                        cout << "Customer Deleted!\n";
                        break;
                    }
                }

                if(!found)
                    cout << "Customer Not Found!\n";

                break;
            }
        }

    }while(choice != 0);
}
void insuranceMenu()
{
    int choice;
    int age;
    int duration;
    int vehicleAge;
    int propertyAge;

    double coverage;

    Insurance *obj;

    cout << "\n--- INSURANCE TYPES ---\n";

    cout << "1. Life Insurance\n";
    cout << "2. Health Insurance\n";
    cout << "3. Vehicle Insurance\n";
    cout << "4. Property Insurance\n";

    cout << "Enter Choice: ";
    cin >> choice;

    cout << "Enter Coverage Amount: ";
    cin >> coverage;

    cout << "Enter Duration: ";
    cin >> duration;

    switch(choice)
    {
        case 1:

            cout << "Enter Age: ";
            cin >> age;

            obj = new LifeInsurance(1, coverage, duration, age);

            break;

        case 2:

            cout << "Enter Age: ";
            cin >> age;

            obj = new HealthInsurance(1, coverage, duration, age);

            break;

        case 3:

            cout << "Enter Vehicle Age: ";
            cin >> vehicleAge;

            obj = new VehicleInsurance(1, coverage, duration, vehicleAge);

            break;

        case 4:

            cout << "Enter Property Age: ";
            cin >> propertyAge;

            obj = new PropertyInsurance(1, coverage, duration, propertyAge);

            break;

        default:

            cout << "Invalid Choice!\n";
            return;
    }

    obj->displayType();

    cout << "Premium: " << obj->calculatePremium() << endl;

    delete obj;
}
void policyMenu()
{
    int choice;

    do
    {
        cout << "\n--- POLICY MANAGEMENT ---\n";

        cout << "1. Create Policy\n";
        cout << "2. Display Policies\n";
        cout << "3. Update Policy\n";
        cout << "4. Cancel Policy\n";
        cout << "5. Renew Policy\n";
        cout << "0. Back\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:

                if(policyCount < 100)
                {
                    policies[policyCount].createPolicy();
                    policyCount++;
                }
                else
                {
                    cout << "Policy Limit Reached!\n";
                }

                break;

            case 2:
                if(policyCount==0){
                	cout<<"\nNo policies for display till now."<<endl;
                	return;
				}
				
                for(int i = 0; i < policyCount; i++)
                {
                    policies[i].displayPolicy();
                }

                break;

            case 3:
            {
                int id;
                bool found = false;

                cout << "Enter Policy ID: ";
                cin >> id;

                for(int i = 0; i < policyCount; i++)
                {
                    if(policies[i].getPolicyID() == id)
                    {
                        policies[i].updatePolicy();
                        found = true;
                    }
                }

                if(!found)
                    cout << "Policy Not Found!\n";

                break;
            }

            case 4:
            {
                int id;
                bool found = false;

                cout << "Enter Policy ID: ";
                cin >> id;

                for(int i = 0; i < policyCount; i++)
                {
                    if(policies[i].getPolicyID() == id)
                    {
                        policies[i].cancelPolicy();
                        found = true;
                    }
                }

                if(!found)
                    cout << "Policy Not Found!\n";

                break;
            }

            case 5:
            {
                int id;
                bool found = false;

                cout << "Enter Policy ID: ";
                cin >> id;

                for(int i = 0; i < policyCount; i++)
                {
                    if(policies[i].getPolicyID() == id)
                    {
                        policies[i].renewPolicy();
                        found = true;
                    }
                }

                if(!found)
                    cout << "Policy Not Found!\n";

                break;
            }
        }

    }while(choice != 0);
}

void paymentMenu()
{
    int choice;

    do
    {
        cout << "\n--- PAYMENT MANAGEMENT ---\n";

        cout << "1. Make Payment\n";
        cout << "2. Display Payments\n";
        cout << "0. Back\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:

                if(paymentCount < 100)
                {
                    payments[paymentCount].makePayment();
                    paymentCount++;
                }

                break;

            case 2:

                for(int i = 0; i < paymentCount; i++)
                {
                    payments[i].displayPayment();
                }

                break;
        }

    }while(choice != 0);
}
void claimMenu(){
    int choice;

    do
    {
        cout << "\n--- CLAIM MANAGEMENT ---\n";

        cout << "1. Submit Claim\n";
        cout << "2. Display Claims\n";
        cout << "3. Verify Claim\n";
        cout << "4. Approve Claim\n";
        cout << "5. Reject Claim\n";
        cout << "0. Back\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:

                if(claimCount < 100)
                {
                    claims[claimCount].submitClaim();
                    claimCount++;
                }

                break;

            case 2:

                for(int i = 0; i < claimCount; i++)
                {
                    claims[i].displayClaim();
                }

                break;

            case 3:

                for(int i = 0; i < claimCount; i++)
                {
                    claims[i].verifyClaim();
                }

                break;

            case 4:

                for(int i = 0; i < claimCount; i++)
                {
                    claims[i].approveClaim();
                }

                break;

            case 5:

                for(int i = 0; i < claimCount; i++)
                {
                    claims[i].rejectClaim();
                }

                break;
        }

    }while(choice != 0);
}
void renewalMenu(){
    int choice;

    do
    {
        cout << "\n--- POLICY RENEWAL ---\n";

        cout << "1. Renew Policy\n";
        cout << "2. Display Renewals\n";
        cout << "0. Back\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:

                if(renewalCount < 100)
                {
                    renewals[renewalCount].renewPolicy();
                    renewalCount++;
                }

                break;

            case 2:

                for(int i = 0; i < renewalCount; i++)
                {
                    renewals[i].displayRenewal();
                }

                break;
        }

    }while(choice != 0);
}
void reportMenu()
{
    int choice;

    Report r;

    do
    {
        cout << "\n--- SEARCH & REPORTS ---\n";

        cout << "1. Search Customer\n";
        cout << "2. Search Policy\n";
        cout << "3. Customer Report\n";
        cout << "4. Policy Report\n";
        cout << "5. Payment Report\n";
        cout << "6. Claim Report\n";
        cout << "0. Back\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:

                r.searchCustomer(customers, customerCount);

                break;

            case 2:

                r.searchPolicy(policies, policyCount);

                break;

            case 3:

                r.customerReport(customers, customerCount);

                break;

            case 4:

                r.policyReport(policies, policyCount);

                break;

            case 5:

                r.paymentReport(payments, paymentCount);

                break;

            case 6:

                r.claimReport(claims, claimCount);

                break;
        }

    }while(choice != 0);
}
void adminMenu()
{
    Admin admin;

    if(admin.adminLogin() == false)
        return;

    int choice;

    do
    {
        cout << "\n--- ADMIN MODULE ---\n";

        cout << "1. Customer Management\n";
        cout << "2. Policy Management\n";
        cout << "3. Insurance Types\n";
        cout << "4. Payment Management\n";
        cout << "5. Claim Management\n";
        cout << "6. Policy Renewal\n";
        cout << "7. Search & Reports\n";
        cout << "0. Logout\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                customerMenu();
                break;

            case 2:
                policyMenu();
                break;

            case 3:
                insuranceMenu();
                break;

            case 4:
                paymentMenu();
                break;

            case 5:
                claimMenu();
                break;

            case 6:
                renewalMenu();
                break;

            case 7:
                reportMenu();
                break;
        }

    }while(choice != 0);
}
int main()
{
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "     INSURANCE MANAGEMENT SYSTEM     \n";
        cout << "====================================\n";

        cout << "1. Customer Management\n";
        cout << "2. Policy Management\n";
        cout << "3. Insurance Types\n";
        cout << "4. Premium Calculation\n";
        cout << "5. Policy Registration\n";
        cout << "6. Payment Management\n";
        cout << "7. Claim Management\n";
        cout << "8. Policy Renewal\n";
        cout << "9. Search & Reports\n";
        cout << "10. Admin Module\n";
        cout << "0. Exit\n";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                customerMenu();
                break;

            case 2:
                policyMenu();
                break;

            case 3:
                insuranceMenu();
                break;

            case 4:
                insuranceMenu();
                break;

            case 5:
                policyMenu();
                break;

            case 6:
                paymentMenu();
                break;

            case 7:
                claimMenu();
                break;

            case 8:
                renewalMenu();
                break;

            case 9:
                reportMenu();
                break;

            case 10:
                adminMenu();
                break;

            case 0:
                cout << "Thank You!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    }while(choice != 0);

    return 0;
}
