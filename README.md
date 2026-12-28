# C++ Console-Based Management Systems

A collection of three console-based C++ projects demonstrating
object-oriented programming, menu-driven program design, data
management, and basic business workflows.

This repository contains:

1.  **Billing Management System**
2.  **Bus Ticket Booking System**
3.  **Insurance Management System**

Each project is implemented as a separate C++ program. The applications
use arrays of objects to manage records during program execution and
provide interactive menus for performing operations.

------------------------------------------------------------------------

## Table of Contents

-   [Projects Overview](#projects-overview)
-   [1. Billing Management System](#1-billing-management-system)
    -   [Purpose](#purpose)
    -   [Main Classes](#main-classes)
    -   [Program Flow](#program-flow)
    -   [Function Guide](#function-guide)
    -   [Billing Calculation](#billing-calculation)
-   [2. Bus Ticket Booking System](#2-bus-ticket-booking-system)
    -   [Purpose](#purpose-1)
    -   [Main Classes](#main-classes-1)
    -   [Program Flow](#program-flow-1)
    -   [Function Guide](#function-guide-1)
    -   [Seat Management](#seat-management)
-   [3. Insurance Management System](#3-insurance-management-system)
    -   [Purpose](#purpose-2)
    -   [Main Classes](#main-classes-2)
    -   [Program Flow](#program-flow-2)
    -   [Function and Module Guide](#function-and-module-guide)
    -   [Premium Calculation Logic](#premium-calculation-logic)
-   [OOP Concepts Demonstrated](#oop-concepts-demonstrated)
-   [Technologies Used](#technologies-used)
-   [How to Compile and Run](#how-to-compile-and-run)
-   [Current Scope and Limitations](#current-scope-and-limitations)

------------------------------------------------------------------------

## Projects Overview

  -----------------------------------------------------------------------
  Project                 Main objective          Core operations
  ----------------------- ----------------------- -----------------------
  Billing Management      Manage products,        Product management,
  System                  customers, bills, and   customer management,
                          sales information       billing, sales reports

  Bus Ticket Booking      Manage buses,           Bus search, seat
  System                  customers, seat         selection, booking,
                          availability, and       cancellation, reports
                          tickets                 

  Insurance Management    Manage customers,       Customer and policy
  System                  insurance policies,     management, premium
                          payments, claims, and   calculation, payments,
                          renewals                claims, reports
  -----------------------------------------------------------------------

------------------------------------------------------------------------

# 1. Billing Management System

## Purpose

The Billing Management System is designed to simulate the basic billing
workflow of a shop or retail business. It maintains product and customer
records, creates bills, updates stock after a sale, and provides a
simple sales report.

The project separates product information, customer information, and
bill information into different classes. This makes the program easier
to organize and demonstrates how objects can represent real-world
entities in a C++ application.

## Main Classes

### `Product`

Represents an item available for sale. It stores the product ID, name,
price, and available stock.

-   `Product()` initializes the product fields.
-   `Product(int id, string n, double p, int s)` initializes a product
    with supplied values.
-   `inputProduct()` accepts product details from the user.
-   `displayProduct()` prints the stored product details.

### `Customer`

Stores a customer's ID, name, and phone number.

-   `Customer()` initializes the customer fields.
-   `Customer(int id, string n, string ph)` initializes a customer with
    supplied values.
-   `inputCustomer()` accepts customer information.
-   `displayCustomer()` displays the customer information.

### `Bill`

Represents a generated bill. It stores the bill ID, customer ID, product
ID, quantity, subtotal, discount, GST, final total, and payment mode.

-   `Bill()` initializes the bill fields.
-   `displayBill()` prints the invoice details.

The program stores records in global arrays: `products`, `customers`,
and `bills`. The counters `productCount`, `customerCount`, and
`billCount` track how many records are currently in use.

## Program Flow

1.  The program starts in `main()` and displays the main menu.
2.  The user selects a module: product management, customer management,
    billing, sales display, reports, or exit.
3.  Product and customer modules open their own menus and allow the user
    to add, view, search, or update records as supported by the selected
    module.
4.  When a bill is created, the program checks that the selected
    customer and product exist and that the requested quantity is valid
    and available.
5.  It calculates the subtotal, any applicable discount, GST, and final
    amount.
6.  The selected payment mode is stored, the product stock is reduced,
    and the bill is saved in the bill array.
7.  The sales and reports options display saved bills and summary
    information.

## Function Guide

  -----------------------------------------------------------------------
  Function                            What it does and why it is used
  ----------------------------------- -----------------------------------
  `addProduct()`                      Checks whether the product array
                                      has reached its capacity, collects
                                      a new product's details, and adds
                                      it to the product list.

  `displayProducts()`                 Handles the empty-list case and
                                      displays all stored products. It
                                      provides a quick view of available
                                      inventory.

  `searchProduct()`                   Searches for a product using its
                                      product ID and displays the
                                      matching record when found.

  `updateProduct()`                   Finds a product by ID and updates
                                      its price and stock. This allows
                                      existing inventory details to be
                                      changed.

  `deleteProduct()`                   Finds a product by ID, shifts later
                                      array elements one position to the
                                      left, and decreases the product
                                      count.

  `addCustomer()`                     Checks customer-array capacity,
                                      accepts customer details, and
                                      stores a new customer.

  `displayCustomers()`                Displays all stored customers and
                                      handles the case where no customer
                                      records exist.

  `searchCustomer()`                  Searches for a customer by customer
                                      ID and displays the matching
                                      customer.

  `createBill()`                      Validates the customer, product,
                                      quantity, and available stock;
                                      calculates bill amounts; records
                                      the payment mode; updates stock;
                                      saves the bill; and displays the
                                      invoice.

  `displaySales()`                    Displays the bills recorded by the
                                      program, allowing the user to
                                      review sales transactions.

  `reports()`                         Displays product, customer, and
                                      bill counts; calculates revenue
                                      from stored bill totals; and lists
                                      products with stock of five or
                                      fewer units.

  `productMenu()`                     Provides a repeated menu for
                                      product-related operations and
                                      routes each selection to the
                                      appropriate function.

  `customerMenu()`                    Provides a repeated menu for
                                      customer-related operations.

  `main()`                            Controls the main application menu
                                      and opens the selected module until
                                      the user chooses to exit.
  -----------------------------------------------------------------------

## Billing Calculation

The billing workflow in `createBill()` follows these rules:

-   **Subtotal:** product price multiplied by the requested quantity.
-   **Discount:** 10% is applied when the subtotal is at least 5,000.
-   **GST:** 18% is calculated on the subtotal after the discount.
-   **Final total:** discounted subtotal plus GST.
-   **Payment mode:** the user selects Cash, UPI, or Card.

After a valid bill is created, the purchased quantity is deducted from
the product's available stock. The bill is then stored in the `bills`
array.

------------------------------------------------------------------------

# 2. Bus Ticket Booking System

## Purpose

The Bus Ticket Booking System simulates a basic bus reservation process.
It maintains bus and customer information, displays seat availability,
allows a customer to select an available seat, records a ticket, and
supports ticket cancellation.

The project uses separate classes for buses, customers, and tickets. It
also uses console colours to make the seat layout and ticket status
easier to distinguish while running the program.

## Main Classes

### `Bus`

Stores bus information, including bus ID, bus name, source, destination,
fare, total seats, available seats, and an array representing seat
states.

-   `Bus()` initializes the bus fields and marks all seat positions as
    unbooked.
-   `inputBus()` accepts bus details, checks that the seat capacity is
    between 1 and 40, and initializes seat availability.
-   `displayBus()` displays the bus information.
-   `displaySeats()` prints the seat layout and visually distinguishes
    booked and available seats.
-   `selectSeat()` displays the layout, asks for a seat number, checks
    its range and availability, highlights a valid selection, and
    returns the selected seat number. It returns `-1` if the selection
    is invalid or the seat is already booked.

### `Customer`

Stores customer ID, name, and phone number.

-   `Customer()` initializes the customer fields.
-   `inputCustomer()` accepts customer details.
-   `displayCustomer()` displays the stored details.

### `Ticket`

Stores ticket ID, customer ID, bus ID, seat number, fare, payment mode,
and booking status.

-   `Ticket()` initializes the ticket fields.
-   `displayTicket()` displays the ticket details and shows whether the
    ticket is confirmed or cancelled based on its status.

### Console Colour Helper

`setColor(int color)` uses the Windows console API
`SetConsoleTextAttribute()` to change the console text colour. It is
used to distinguish seat states, selected seats, and ticket status.

The program uses the global arrays `buses`, `customers`, and `tickets`,
with corresponding counters to track stored records.

## Program Flow

1.  `main()` displays the main menu.
2.  The user can add or display buses, add or display customers, search
    for a bus by source and destination, or view a bus's seat layout.
3.  For a booking, the program checks the customer and bus records.
4.  It checks that seats are available and calls `selectSeat()` to
    validate the requested seat.
5.  The user selects a payment mode: Cash, UPI, or Card.
6.  The program creates a ticket, marks the chosen seat as booked,
    decreases the bus's available-seat count, and displays the ticket.
7.  If a ticket is cancelled, the program releases its seat, increases
    the available-seat count, and changes the ticket status to
    cancelled.
8.  The reports option displays record counts, active bookings, and
    revenue from active tickets.

## Function Guide

  -----------------------------------------------------------------------
  Function                            What it does and why it is used
  ----------------------------------- -----------------------------------
  `setColor(int color)`               Changes Windows console text
                                      colour, helping the program
                                      visually distinguish different seat
                                      and ticket states.

  `Bus::inputBus()`                   Collects bus details, validates the
                                      seat capacity, and initializes the
                                      seat array and available-seat
                                      count.

  `Bus::displayBus()`                 Prints the details of a bus so
                                      users can review the available
                                      routes and fares.

  `Bus::displaySeats()`               Displays the bus seat layout and
                                      indicates which seats are booked
                                      and which are available.

  `Bus::selectSeat()`                 Accepts a seat number and checks
                                      that it is within range and
                                      available before returning it for
                                      booking.

  `Customer::inputCustomer()`         Collects customer information for a
                                      new customer record.

  `Customer::displayCustomer()`       Displays a customer's stored
                                      information.

  `Ticket::displayTicket()`           Prints ticket information and
                                      identifies the ticket as confirmed
                                      or cancelled.

  `addBus()`                          Checks the bus-array limit,
                                      collects bus details, and stores a
                                      bus when valid seat capacity has
                                      been entered.

  `displayBuses()`                    Displays the buses stored in the
                                      system.

  `searchBus()`                       Searches for buses matching the
                                      entered source and destination.

  `addCustomer()`                     Checks customer-array capacity and
                                      stores a new customer record.

  `displayCustomers()`                Displays all stored customer
                                      records.

  `bookTicket()`                      Validates the customer and bus,
                                      checks availability, selects a
                                      seat, records payment mode and
                                      ticket details, updates seat
                                      availability, and displays the
                                      ticket.

  `displayTickets()`                  Displays the tickets stored in the
                                      system, including their current
                                      status.

  `cancelTicket()`                    Finds an active ticket, releases
                                      its seat on the related bus,
                                      restores the available-seat count,
                                      and marks the ticket as cancelled.

  `reports()`                         Displays bus, customer, and ticket
                                      counts; counts active bookings; and
                                      calculates revenue using active
                                      tickets.

  `busMenu()`                         Provides a repeated menu for
                                      adding, displaying, and searching
                                      buses.

  `customerMenu()`                    Provides a repeated menu for adding
                                      and displaying customers.

  `main()`                            Controls the main menu and connects
                                      bus management, customer
                                      management, search, seat display,
                                      booking, cancellation, ticket
                                      display, and reports.
  -----------------------------------------------------------------------

## Seat Management

Each bus has a seat array with a maximum capacity of 40 positions. The
program uses the seat state to determine whether a seat can be selected.

-   Available seats are displayed in green.
-   Booked seats are displayed in grey.
-   A valid seat selection is highlighted in yellow during the selection
    process.

When a booking is completed, the chosen seat is marked as booked and
`availableSeats` is reduced. When an active ticket is cancelled, the
seat is made available again and `availableSeats` is increased.

------------------------------------------------------------------------

# 3. Insurance Management System

## Purpose

The Insurance Management System is a menu-driven C++ application
designed to demonstrate the basic operations of an insurance management
workflow. It includes customer records, multiple insurance categories,
policy registration and maintenance, premium calculation, payment
records, claim handling, renewals, and administrative access.

The project uses an abstract base class for insurance categories and
separate classes for policies, payments, claims, renewals, reports, and
administration. This structure demonstrates how object-oriented
programming can be used to divide a larger application into manageable
parts.

## Main Classes

### `Customer`

Stores customer ID, name, age, phone number, and address. Its data
members are private, so they are accessed through public member
functions.

-   `Customer()` initializes the customer fields.
-   `Customer(int id, string n, int a, string p, string ad)` initializes
    a customer using supplied values.
-   `inputCustomer()` accepts customer details.
-   `displayCustomer()` displays the details.
-   `getCustomerID()` returns the customer's ID for searching.
-   `getName()` returns the customer's name.
-   `updateCustomer()` accepts updated name, age, phone number, and
    address.

### `Insurance` --- Abstract Base Class

Defines common insurance information: policy ID, coverage amount, and
duration. It declares two pure virtual functions:

-   `calculatePremium()` defines the premium-calculation interface.
-   `displayType()` defines the insurance-type display interface.

Because these functions are pure virtual, `Insurance` is an abstract
class and is used through its derived classes.

### Insurance-Derived Classes

Each derived class implements its own premium calculation and
insurance-type display.

-   **`LifeInsurance`** stores the customer's age and calculates a rate
    based on age groups.
-   **`HealthInsurance`** stores the customer's age and uses a separate
    age-based rate.
-   **`VehicleInsurance`** stores vehicle age and selects a rate based
    on whether the vehicle is less than five years old.
-   **`PropertyInsurance`** stores property age and selects a rate based
    on whether the property is less than ten years old.

Each class has a default constructor, a parameterized constructor that
initializes the base `Insurance` fields, an overridden
`calculatePremium()`, and an overridden `displayType()`.

### `Policy`

Stores policy ID, customer ID, insurance type, coverage, premium,
duration, and status.

-   `Policy()` initializes a policy and sets its default status to
    `Active`.
-   `createPolicy()` collects policy information and registers it with
    active status.
-   `displayPolicy()` displays all policy details.
-   `getPolicyID()` and `getCustomerID()` return the corresponding IDs
    for searching.
-   `getPremium()` returns the stored premium.
-   `cancelPolicy()` changes the policy status to `Cancelled`.
-   `updatePolicy()` updates coverage, premium, and duration.
-   `renewPolicy()` prevents renewal of a cancelled policy; otherwise,
    it accepts a renewal premium and duration and sets the status to
    `Active`.

### `Payment`

Stores payment ID, policy ID, amount, and status.

-   `Payment()` initializes the payment and sets its status to
    `Pending`.
-   `makePayment()` accepts payment details and changes the status to
    `Paid`.
-   `displayPayment()` displays the payment record.

### `Claim`

Stores claim ID, policy ID, claim amount, reason, and status.

-   `Claim()` initializes the claim with `Pending` status.
-   `submitClaim()` accepts claim details and creates a pending claim.
-   `displayClaim()` displays claim information.
-   `verifyClaim()` prints a verification message.
-   `approveClaim()` changes the claim status to `Approved`.
-   `rejectClaim()` changes the claim status to `Rejected`.

### `Renewal`

Stores renewal ID, policy ID, premium, and status.

-   `Renewal()` initializes the renewal with `Pending` status.
-   `renewPolicy()` accepts renewal details and sets the renewal status
    to `Renewed`.
-   `displayRenewal()` displays the renewal record.

### `Report`

Provides functions for displaying collections of records and searching
customers or policies.

-   `customerReport()` displays all customer records supplied to it.
-   `policyReport()` displays all policy records supplied to it.
-   `paymentReport()` displays all payment records supplied to it.
-   `claimReport()` displays all claim records supplied to it.
-   `searchCustomer()` searches a customer array using customer ID.
-   `searchPolicy()` searches a policy array using policy ID.

### `Admin`

Stores the administrator username and password. Its default constructor
sets the credentials to `admin` and `1234`.

-   `adminLogin()` asks for a username and password, compares them with
    the stored values, and returns `true` for a match or `false`
    otherwise.

The application maintains global arrays for customers, policies,
payments, claims, and renewals. Their counters track the number of
records currently stored.

## Program Flow

1.  `main()` displays the main Insurance Management System menu.
2.  The user can open customer, policy, insurance-type, payment, claim,
    renewal, or report modules.
3.  Customer and policy modules allow records to be added, displayed,
    searched, updated, deleted, cancelled, or renewed according to the
    available menu options.
4.  The insurance-type module asks for coverage and duration, then
    collects the age of the person or asset relevant to the selected
    insurance category.
5.  It creates the matching derived-class object through an `Insurance`
    base-class pointer and calls the overridden functions to display the
    type and calculate the premium.
6.  Payment records can be entered and displayed.
7.  Claims can be submitted, displayed, verified, approved, or rejected.
8.  Renewal records can be created and displayed. Policies also have a
    separate renewal operation in the policy module.
9.  The reports module displays customer, policy, payment, and claim
    records, and supports customer and policy searches.
10. The Admin Module first checks the entered login credentials and then
    provides access to the management modules.

## Function and Module Guide

  -----------------------------------------------------------------------
  Function or module                  What it does and why it is used
  ----------------------------------- -----------------------------------
  `deleteCustomer()`                  Searches the global customer array
                                      by ID, shifts later records left
                                      when a match is found, and
                                      decreases the customer count.

  `searchCustomer()`                  Searches the global customer array
                                      by customer ID and displays the
                                      matching record.

  `insuranceMenu()`                   Collects coverage and duration,
                                      asks for the relevant age, creates
                                      the selected insurance-derived
                                      object, and calls its type-display
                                      and premium-calculation functions
                                      through an `Insurance` pointer.

  `customerMenu()`                    Provides options to add, display,
                                      search, update, and delete
                                      customers. It checks the
                                      customer-array capacity before
                                      adding a record.

  `policyMenu()`                      Provides options to create,
                                      display, update, cancel, and renew
                                      policies. It checks policy-array
                                      capacity before creating a new
                                      policy.

  `paymentMenu()`                     Provides options to create payment
                                      records and display saved payments.

  `claimMenu()`                       Provides options to submit and
                                      display claims, and to run the
                                      verification, approval, or
                                      rejection operations on the stored
                                      claims.

  `renewalMenu()`                     Provides options to create renewal
                                      records and display them.

  `reportMenu()`                      Uses a `Report` object to search
                                      customers and policies and display
                                      customer, policy, payment, and
                                      claim reports.

  `adminMenu()`                       Performs the admin login check and,
                                      after successful login, opens the
                                      selected management module.

  `main()`                            Displays the main menu and routes
                                      the user to the selected module
                                      until Exit is selected.
  -----------------------------------------------------------------------

## Premium Calculation Logic

The premium is calculated from the coverage amount and a percentage rate
selected by the relevant derived class.

  Insurance category   Condition                          Rate
  -------------------- -------------------------------- ------
  Life                 Age below 30                         1%
  Life                 Age from 30 to below 50              2%
  Life                 Age 50 or above                      4%
  Health               Age below 30                       1.5%
  Health               Age from 30 to below 50              3%
  Health               Age 50 or above                      5%
  Vehicle              Vehicle age below 5 years            2%
  Vehicle              Vehicle age 5 years or above         4%
  Property             Property age below 10 years          1%
  Property             Property age 10 years or above     2.5%

The calculation in each derived class follows this formula:

`Premium = Coverage Amount × Rate / 100`

These rates are the rules implemented in this educational project; they
are not intended to represent real insurance quotations or market
pricing.

------------------------------------------------------------------------

## OOP Concepts Demonstrated

Across the three projects, the code demonstrates several core C++ and
object-oriented programming concepts:

-   **Classes and Objects:** `Product`, `Customer`, `Bus`, `Ticket`,
    `Policy`, `Payment`, and other classes model entities used by each
    application.
-   **Encapsulation:** The Insurance Management System keeps several
    class data members private and exposes operations through public
    member functions.
-   **Constructors:** Default and parameterized constructors initialize
    object data.
-   **Inheritance:** `LifeInsurance`, `HealthInsurance`,
    `VehicleInsurance`, and `PropertyInsurance` derive from the
    `Insurance` base class.
-   **Abstraction:** `Insurance` declares pure virtual functions to
    define a common interface for insurance categories.
-   **Runtime Polymorphism:** The insurance menu uses an `Insurance`
    pointer to call overridden functions of the selected derived class.
-   **Arrays of Objects:** Fixed-size arrays store collections of
    products, customers, buses, tickets, policies, payments, claims, and
    renewals.
-   **Control Flow:** `if` statements, loops, `switch` statements, and
    menu-driven functions control application behavior.

------------------------------------------------------------------------

## Technologies Used

-   **Language:** C++
-   **Standard Library Headers:** `<iostream>` and `<string>`
-   **Platform-Specific Header:** `<windows.h>` in the Bus Ticket
    Booking System for console text colours
-   **Programming Style:** Object-oriented and menu-driven console
    applications
-   **Data Handling:** Fixed-size arrays of objects

------------------------------------------------------------------------

## How to Compile and Run

Each project should be saved and compiled as a separate `.cpp` file
because each contains its own `main()` function.

### Using g++

For the Billing Management System:

``` bash
g++ billing_management.cpp -o billing_management
./billing_management
```

For the Bus Ticket Booking System on Windows:

``` bash
g++ bus_ticket_booking.cpp -o bus_ticket_booking
bus_ticket_booking.exe
```

For the Insurance Management System:

``` bash
g++ insurance_management.cpp -o insurance_management
./insurance_management
```

On Windows, run the generated `.exe` file from Command Prompt or the VS
Code terminal. The Bus Ticket Booking System uses `windows.h`, so its
console-colour functionality is Windows-specific.

------------------------------------------------------------------------

## Current Scope and Limitations

These projects are educational console applications that demonstrate
programming concepts and basic record-management workflows.

-   **In-memory storage:** Records are held in fixed-size arrays while
    the program is running. The code does not save records to files or a
    database, so data is not retained after the program exits.
-   **Fixed capacity:** The arrays have a maximum capacity of 100
    records. The bus seat array supports up to 40 seats per bus.
-   **Console input:** The programs use `cin >>` for text fields, so
    names, addresses, and other text values containing spaces are not
    read as complete multi-word strings.
-   **Basic validation:** The programs include selected checks, such as
    array capacity, seat availability, and booking quantity, but they do
    not implement comprehensive input validation.
-   **Insurance admin credentials:** The Insurance Management System
    uses credentials hard-coded in the `Admin` constructor. This is a
    demonstration login, not secure authentication.
-   **Insurance records:** The insurance-type menu calculates a premium,
    while policy, payment, claim, and renewal records are managed
    through their own modules. The code does not implement a full linked
    transaction or database workflow between all these records.
-   **Platform dependency:** The Bus Ticket Booking System uses the
    Windows console API for text colours and therefore requires a
    compatible Windows environment for that feature.

------------------------------------------------------------------------

## Learning Outcomes

Working on these projects provides practice with:

-   Designing classes around real-world entities.
-   Initializing and managing objects using constructors.
-   Organizing a program into reusable functions and menu modules.
-   Searching, updating, and deleting records stored in arrays.
-   Applying conditional logic and loops to business workflows.
-   Using inheritance, abstraction, and polymorphism in C++.
-   Managing simple booking, billing, payment, claim, and reporting
    operations.

------------------------------------------------------------------------

**Note:** This repository is intended for learning, practice, and
demonstrating foundational C++ programming skills. It is not a
production-ready billing, transport-reservation, or insurance platform.
