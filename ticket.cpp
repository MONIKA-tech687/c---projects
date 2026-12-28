#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

const int MAX = 100;
const int MAX_SEATS = 40;

void setColor(int color)
{
    SetConsoleTextAttribute(
        GetStdHandle(STD_OUTPUT_HANDLE),
        color
    );
}

class Bus
{
public:
    int busID;
    string busName;
    string source;
    string destination;

    float fare;

    int totalSeats;
    int availableSeats;

    int seats[MAX_SEATS];

    Bus()
    {
        busID = 0;
        busName = "";
        source = "";
        destination = "";

        fare = 0;

        totalSeats = 0;
        availableSeats = 0;

        for(int i = 0; i < MAX_SEATS; i++)
        {
            seats[i] = 0;
        }
    }

    void inputBus()
    {
        cout << "\nEnter Bus ID: ";
        cin >> busID;

        cout << "Enter Bus Name: ";
        cin >> busName;

        cout << "Enter Source: ";
        cin >> source;

        cout << "Enter Destination: ";
        cin >> destination;

        cout << "Enter Fare: ";
        cin >> fare;

        cout << "Enter Total Seats (1-40): ";
        cin >> totalSeats;

        if(totalSeats < 1 || totalSeats > MAX_SEATS)
        {
            cout << "\nInvalid Seat Capacity!";
            totalSeats = 0;
            availableSeats = 0;
            return;
        }

        availableSeats = totalSeats;

        for(int i = 0; i < MAX_SEATS; i++)
        {
            seats[i] = 0;
        }

        cout << "\nBus Added Successfully!";
    }

    void displayBus()
    {
        cout << "\nBus ID: " << busID;
        cout << "\nBus Name: " << busName;

        cout << "\nSource: " << source;
        cout << "\nDestination: " << destination;

        cout << "\nFare: Rs. " << fare;

        cout << "\nTotal Seats: " << totalSeats;
        cout << "\nAvailable Seats: " << availableSeats;

        cout << "\n----------------------------";
    }

    void displaySeats()
    {
        cout << "\n\n";
        setColor(11);

        cout << "====================================";
        cout << "\n          BUS SEAT LAYOUT";
        cout << "\n====================================";

        setColor(7);

        cout << "\n\n              FRONT";
        cout << "\n         __________________";
        cout << "\n        |                |";
        cout << "\n        |   DRIVER       |";
        cout << "\n        |________________|";

        cout << "\n\n";


        for(int i = 0; i < totalSeats; i++)
        {
            if(seats[i] == 1)
            {
                setColor(8);

                cout << "[ X ]";
            }
            else
            {
                setColor(10);

                cout << "[ ";
                cout << i + 1;
                cout << " ]";
            }
            if((i + 1) % 2 == 0)
            {
                cout << "       ";
            }

            if((i + 1) % 4 == 0)
            {
                cout << "\n";
            }
        }

        setColor(7);

        cout << "\n\n====================================";

        setColor(10);
        cout << "\nGREEN  = Available Seat";

        setColor(8);
        cout << "\nGREY   = Booked Seat";

        setColor(14);
        cout << "\nYELLOW = Selected Seat";

        setColor(7);

        cout << "\n====================================";
    }

    int selectSeat()
    {
        int seatNumber;

        displaySeats();

        cout << "\n\nEnter Seat Number: ";
        cin >> seatNumber;

        if(seatNumber < 1 || seatNumber > totalSeats)
        {
            cout << "\nInvalid Seat Number!";
            return -1;
        }

        if(seats[seatNumber - 1] == 1)
        {
            cout << "\nSeat Already Booked!";
            return -1;
        }

        setColor(14);

        cout << "\nSelected Seat: ";
        cout << seatNumber;

        setColor(7);

        return seatNumber;
    }
};

class Customer
{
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
    }
};

class Ticket
{
public:
    int ticketID;
    int customerID;
    int busID;
    int seatNumber;

    float fare;

    string paymentMode;

    int status;

    Ticket()
    {
        ticketID = 0;
        customerID = 0;
        busID = 0;
        seatNumber = 0;

        fare = 0;

        paymentMode = "";

        status = 0;
    }

    void displayTicket()
    {
        cout << "\n\n====================================";
        cout << "\n           BUS TICKET";
        cout << "\n====================================";

        cout << "\nTicket ID: " << ticketID;
        cout << "\nCustomer ID: " << customerID;
        cout << "\nBus ID: " << busID;

        cout << "\nSeat Number: " << seatNumber;

        cout << "\nFare: Rs. " << fare;

        cout << "\nPayment: " << paymentMode;

        if(status == 1)
        {
            setColor(10);
            cout << "\nStatus: CONFIRMED";
        }
        else
        {
            setColor(8);
            cout << "\nStatus: CANCELLED";
        }

        setColor(7);

        cout << "\n====================================";
    }
};

Bus buses[MAX];

Customer customers[MAX];

Ticket tickets[MAX];

int busCount = 0;
int customerCount = 0;
int ticketCount = 0;

void addBus()
{
    if(busCount >= MAX)
    {
        cout << "\nBus Limit Reached!";
        return;
    }

    buses[busCount].inputBus();

    if(buses[busCount].totalSeats > 0)
    {
        busCount++;
    }
}

void displayBuses()
{
    if(busCount == 0)
    {
        cout << "\nNo Buses Available!";
        return;
    }

    for(int i = 0; i < busCount; i++)
    {
        buses[i].displayBus();
    }
}

void searchBus()
{
    string src, dest;

    bool found = false;

    cout << "\nEnter Source: ";
    cin >> src;

    cout << "Enter Destination: ";
    cin >> dest;

    for(int i = 0; i < busCount; i++)
    {
        if(buses[i].source == src &&
           buses[i].destination == dest)
        {
            buses[i].displayBus();

            found = true;
        }
    }

    if(!found)
    {
        cout << "\nNo Bus Found!";
    }
}

void addCustomer()
{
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
void bookTicket()
{
    if(ticketCount >= MAX)
    {
        cout << "\nTicket Limit Reached!";
        return;
    }

    int customerID;
    int busID;

    int customerIndex = -1;
    int busIndex = -1;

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

    cout << "\nEnter Bus ID: ";
    cin >> busID;

    for(int i = 0; i < busCount; i++)
    {
        if(buses[i].busID == busID)
        {
            busIndex = i;
            break;
        }
    }

    if(busIndex == -1)
    {
        cout << "\nBus Not Found!";
        return;
    }

    if(buses[busIndex].availableSeats == 0)
    {
        cout << "\nBus Is Full!";
        return;
    }
    int seatNumber;

    seatNumber = buses[busIndex].selectSeat();

    if(seatNumber == -1)
    {
        return;
    }

    int choice;

    cout << "\n\n===== PAYMENT =====";

    cout << "\n1. Cash";
    cout << "\n2. UPI";
    cout << "\n3. Card";

    cout << "\nEnter Payment Choice: ";
    cin >> choice;

    string mode;

    switch(choice)
    {
        case 1:
            mode = "Cash";
            break;

        case 2:
            mode = "UPI";
            break;

        case 3:
            mode = "Card";
            break;

        default:
            cout << "\nInvalid Payment!";
            return;
    }

    Ticket t;

    t.ticketID = 1001 + ticketCount;

    t.customerID = customerID;

    t.busID = busID;

    t.seatNumber = seatNumber;

    t.fare = buses[busIndex].fare;

    t.paymentMode = mode;

    t.status = 1;

     buses[busIndex].seats[seatNumber - 1] = 1;

    buses[busIndex].availableSeats--;

    tickets[ticketCount] = t;

    ticketCount++;

    t.displayTicket();

    cout << "\n\nTicket Booked Successfully!";

    buses[busIndex].displaySeats();
}
void displayTickets()
{
    if(ticketCount == 0)
    {
        cout << "\nNo Tickets Available!";
        return;
    }

    for(int i = 0; i < ticketCount; i++)
    {
        tickets[i].displayTicket();
    }
}
void cancelTicket(){
    int id;

    bool found = false;

    cout << "\nEnter Ticket ID: ";
    cin >> id;

    for(int i = 0; i < ticketCount; i++)
    {
        if(tickets[i].ticketID == id &&
           tickets[i].status == 1)
        {
            for(int j = 0; j < busCount; j++)
            {
                if(buses[j].busID == tickets[i].busID)
                {
                    buses[j].seats[
                        tickets[i].seatNumber - 1
                    ] = 0;

                    buses[j].availableSeats++;

                    break;
                }
            }

            tickets[i].status = 0;

            cout << "\nTicket Cancelled Successfully!";

            found = true;

            break;
        }
    }

    if(!found)
    {
        cout << "\nActive Ticket Not Found!";
    }
}
void reports(){
    int activeBookings = 0;

    float revenue = 0;

    cout << "\n========== REPORTS ==========";

    cout << "\nTotal Buses: " << busCount;

    cout << "\nTotal Customers: " << customerCount;

    for(int i = 0; i < ticketCount; i++)
    {
        if(tickets[i].status == 1)
        {
            activeBookings++;

            revenue += tickets[i].fare;
        }
    }

    cout << "\nTotal Tickets: " << ticketCount;

    cout << "\nActive Bookings: " << activeBookings;

    cout << "\nTotal Revenue: Rs. " << revenue;

    cout << "\n============================";
}
void busMenu(){
    int choice;

    do
    {
        cout << "\n\n===== BUS MANAGEMENT =====";

        cout << "\n1. Add Bus";
        cout << "\n2. Display Buses";
        cout << "\n3. Search Bus";
        cout << "\n4. Back";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                addBus();
                break;

            case 2:
                displayBuses();
                break;

            case 3:
                searchBus();
                break;

            case 4:
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    }while(choice != 4);
}
void customerMenu(){
    int choice;

    do
    {
        cout << "\n\n===== CUSTOMER MANAGEMENT =====";

        cout << "\n1. Add Customer";
        cout << "\n2. Display Customers";
        cout << "\n3. Back";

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
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    }while(choice != 3);
}
int main(){
    int choice;

    do
    {
        cout << "\n\n====================================";

        cout << "\n      BUS TICKET BOOKING SYSTEM";

        cout << "\n====================================";

        cout << "\n1. Bus Management";
        cout << "\n2. Customer Management";
        cout << "\n3. Search Bus";
        cout << "\n4. Display Bus Seats";
        cout << "\n5. Book Ticket";
        cout << "\n6. Display Tickets";
        cout << "\n7. Cancel Ticket";
        cout << "\n8. Reports";
        cout << "\n9. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                busMenu();
                break;

            case 2:
                customerMenu();
                break;

            case 3:
                searchBus();
                break;

            case 4:
            {
                int id;
                bool found = false;

                cout << "\nEnter Bus ID: ";
                cin >> id;

                for(int i = 0; i < busCount; i++)
                {
                    if(buses[i].busID == id)
                    {
                        buses[i].displaySeats();

                        found = true;

                        break;
                    }
                }

                if(!found)
                {
                    cout << "\nBus Not Found!";
                }

                break;
            }

            case 5:
                bookTicket();
                break;

            case 6:
                displayTickets();
                break;

            case 7:
                cancelTicket();
                break;

            case 8:
                reports();
                break;

            case 9:
                cout << "\nThank You!";
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    }while(choice != 9);

    return 0;
}
