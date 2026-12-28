#include <iostream>
#include <string>
using namespace std;
const int MAX = 100;
class Product{
public:
    int productID;
    string name;
    float price;
    int stock;

    Product()
    {
        productID = 0;
        name = "";
        price = 0;
        stock = 0;
    }

    void inputProduct()
    {
        cout << "\nEnter Product ID: ";
        cin >> productID;

        cout << "Enter Product Name: ";
        cin >> name;

        cout << "Enter Price: ";
        cin >> price;

        cout << "Enter Stock: ";
        cin >> stock;
    }

    void displayProduct()
    {
        cout << "\nProduct ID: " << productID;
        cout << "\nName: " << name;
        cout << "\nPrice: Rs. " << price;
        cout << "\nStock: " << stock;
        cout << "\n-------------------------";
    }
};
Product products[MAX];
int productCount = 0;
class Customer{
public:
    int customerID;
    string name;
    string phone;

    Customer()
    {
        customerID = 0;
        name = "";
        phone = "";
    }

    void inputCustomer()
    {
        cout << "\nEnter Customer ID: ";
        cin >> customerID;

        cout << "Enter Customer Name: ";
        cin >> name;

        cout << "Enter Phone Number: ";
        cin >> phone;
    }

    void displayCustomer()
    {
        cout << "\nCustomer ID: " << customerID;
        cout << "\nName: " << name;
        cout << "\nPhone: " << phone;
        cout << "\n-------------------------";
    }
};
Customer customers[MAX];
int customerCount = 0;

class Bill
{
public:
    int billID;
    int customerID;
    int productID;
    int quantity;

    float subtotal;
    float discount;
    float gst;
    float total;

    string paymentMode;

    Bill()
    {
        billID = 0;
        customerID = 0;
        productID = 0;
        quantity = 0;

        subtotal = 0;
        discount = 0;
        gst = 0;
        total = 0;

        paymentMode = "";
    }

    void displayBill()
    {
        cout << "\n========== INVOICE ==========";

        cout << "\nBill Number: " << billID;
        cout << "\nCustomer ID: " << customerID;
        cout << "\nProduct ID: " << productID;
        cout << "\nQuantity: " << quantity;

        cout << "\nSubtotal: Rs. " << subtotal;
        cout << "\nDiscount: Rs. " << discount;
        cout << "\nGST: Rs. " << gst;
        cout << "\nTotal: Rs. " << total;

        cout << "\nPayment Mode: " << paymentMode;

        cout << "\n============================";
    }
};
Bill bills[MAX];
int billCount = 0;

void addProduct(){
    if(productCount >= MAX)
    {
        cout << "\nProduct Limit Reached!";
        return;
    }

    products[productCount].inputProduct();

    productCount++;

    cout << "\nProduct Added Successfully!";
}

void displayProducts()
{
    if(productCount == 0)
    {
        cout << "\nNo Products Available!";
        return;
    }

    for(int i = 0; i < productCount; i++)
    {
        products[i].displayProduct();
    }
}

void searchProduct()
{
    int id;
    bool found = false;

    cout << "\nEnter Product ID: ";
    cin >> id;

    for(int i = 0; i < productCount; i++)
    {
        if(products[i].productID == id)
        {
            products[i].displayProduct();
            found = true;
            break;
        }
    }

    if(!found)
    {
        cout << "\nProduct Not Found!";
    }
}

void updateProduct()
{
    int id;
    bool found = false;

    cout << "\nEnter Product ID: ";
    cin >> id;

    for(int i = 0; i < productCount; i++)
    {
        if(products[i].productID == id)
        {
            cout << "\nEnter New Price: ";
            cin >> products[i].price;

            cout << "Enter New Stock: ";
            cin >> products[i].stock;

            cout << "\nProduct Updated!";
            found = true;
            break;
        }
    }

    if(!found)
    {
        cout << "\nProduct Not Found!";
    }
}

void deleteProduct()
{
    int id;
    bool found = false;

    cout << "\nEnter Product ID: ";
    cin >> id;

    for(int i = 0; i < productCount; i++)
    {
        if(products[i].productID == id)
        {
            for(int j = i; j < productCount - 1; j++)
            {
                products[j] = products[j + 1];
            }

            productCount--;

            cout << "\nProduct Deleted!";
            found = true;
            break;
        }
    }

    if(!found)
    {
        cout << "\nProduct Not Found!";
    }
}
void addCustomer(){
    if(customerCount >= MAX)
    {
        cout << "\nCustomer Limit Reached!";
        return;
    }

    customers[customerCount].inputCustomer();

    customerCount++;

    cout << "\nCustomer Added Successfully!";
}

void displayCustomers()
{
    if(customerCount == 0)
    {
        cout << "\nNo Customers Available!";
        return;
    }

    for(int i = 0; i < customerCount; i++)
    {
        customers[i].displayCustomer();
    }
}

void searchCustomer()
{
    int id;
    bool found = false;

    cout << "\nEnter Customer ID: ";
    cin >> id;

    for(int i = 0; i < customerCount; i++)
    {
        if(customers[i].customerID == id)
        {
            customers[i].displayCustomer();
            found = true;
            break;
        }
    }

    if(!found)
    {
        cout << "\nCustomer Not Found!";
    }
}
void createBill(){
    if(billCount >= MAX)
    {
        cout << "\nBill Limit Reached!";
        return;
    }

    int customerID;
    int productID;
    int quantity;

    int customerIndex = -1;
    int productIndex = -1;

    cout << "\nEnter Customer ID: ";
    cin >> customerID;

    for(int i = 0; i < customerCount; i++)
    {
        if(customers[i].customerID == customerID)
        {
            customerIndex = i;
            break;
        }
    }

    if(customerIndex == -1)
    {
        cout << "\nCustomer Not Found!";
        return;
    }

    cout << "\nEnter Product ID: ";
    cin >> productID;

    for(int i = 0; i < productCount; i++)
    {
        if(products[i].productID == productID)
        {
            productIndex = i;
            break;
        }
    }

    if(productIndex == -1)
    {
        cout << "\nProduct Not Found!";
        return;
    }

    cout << "\nEnter Quantity: ";
    cin >> quantity;

    if(quantity <= 0)
    {
        cout << "\nInvalid Quantity!";
        return;
    }

    if(quantity > products[productIndex].stock)
    {
        cout << "\nInsufficient Stock!";
        return;
    }

    Bill b;

    b.billID = billCount + 1001;
    b.customerID = customerID;
    b.productID = productID;
    b.quantity = quantity;

    b.subtotal = products[productIndex].price * quantity;

    if(b.subtotal >= 5000)
    {
        b.discount = b.subtotal * 0.10;
    }
    else
    {
        b.discount = 0;
    }

    b.gst = (b.subtotal - b.discount) * 0.18;

    b.total = b.subtotal - b.discount + b.gst;

    int choice;

    cout << "\nSelect Payment Mode";
    cout << "\n1. Cash";
    cout << "\n2. UPI";
    cout << "\n3. Card";

    cout << "\nEnter Choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
            b.paymentMode = "Cash";
            break;

        case 2:
            b.paymentMode = "UPI";
            break;

        case 3:
            b.paymentMode = "Card";
            break;

        default:
            cout << "\nInvalid Payment Mode!";
            return;
    }

    products[productIndex].stock -= quantity;

    bills[billCount] = b;

    billCount++;

    b.displayBill();

    cout << "\nBill Generated Successfully!";
}
void displaySales(){
    if(billCount == 0)
    {
        cout << "\nNo Sales Available!";
        return;
    }

    for(int i = 0; i < billCount; i++)
    {
        bills[i].displayBill();
    }
}
void reports(){
    float revenue = 0;

    cout << "\n========== REPORTS ==========";

    cout << "\nTotal Products: " << productCount;
    cout << "\nTotal Customers: " << customerCount;
    cout << "\nTotal Bills: " << billCount;

    for(int i = 0; i < billCount; i++)
    {
        revenue += bills[i].total;
    }

    cout << "\nTotal Revenue: Rs. " << revenue;

    cout << "\n\nLow Stock Products:";

    bool found = false;

    for(int i = 0; i < productCount; i++)
    {
        if(products[i].stock <= 5)
        {
            cout << "\n" << products[i].name;
            cout << " - Stock: " << products[i].stock;

            found = true;
        }
    }

    if(!found)
    {
        cout << "\nNo Low Stock Products!";
    }

    cout << "\n============================";
}
void productMenu(){
    int choice;

    do
    {
        cout << "\n\n===== PRODUCT MANAGEMENT =====";

        cout << "\n1. Add Product";
        cout << "\n2. Display Products";
        cout << "\n3. Search Product";
        cout << "\n4. Update Product";
        cout << "\n5. Delete Product";
        cout << "\n6. Back";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                addProduct();
                break;

            case 2:
                displayProducts();
                break;

            case 3:
                searchProduct();
                break;

            case 4:
                updateProduct();
                break;

            case 5:
                deleteProduct();
                break;

            case 6:
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    }while(choice != 6);
}
void customerMenu(){
    int choice;

    do
    {
        cout << "\n\n===== CUSTOMER MANAGEMENT =====";

        cout << "\n1. Add Customer";
        cout << "\n2. Display Customers";
        cout << "\n3. Search Customer";
        cout << "\n4. Back";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                addCustomer();
                break;

            case 2:
                displayCustomers();
                break;

            case 3:
                searchCustomer();
                break;

            case 4:
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    }while(choice != 4);
}
int main(){
    int choice;

    do
    {
        cout << "\n\n================================";
        cout << "\n   BILLING MANAGEMENT SYSTEM";
        cout << "\n================================";

        cout << "\n1. Product Management";
        cout << "\n2. Customer Management";
        cout << "\n3. Billing";
        cout << "\n4. Sales History";
        cout << "\n5. Reports";
        cout << "\n6. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                productMenu();
                break;

            case 2:
                customerMenu();
                break;

            case 3:
                createBill();
                break;

            case 4:
                displaySales();
                break;

            case 5:
                reports();
                break;

            case 6:
                cout << "\nThank You!";
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    }while(choice != 6);

    return 0;
}
