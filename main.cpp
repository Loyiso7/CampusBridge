#include <iostream>
#include <string>
#include <cstdlib> // library that allows us to use system commands like system cls and system pause .
using namespace std;

// Recursion: each night 5% cheaper than previous
double progressiveDiscountTotal(double rateperNight, int nightsLeft) // we are defining a function named progressiveDiscountTotal and it takes 2 inputs
{
    // No nights left - pay 0
    if (nightsLeft <= 0)  // if there are no nights to pay , the function should stop and return 0 because there is nothing left to return .
    {
        return 0;
    }
    else
    {
    // Recursive: pay tonights rate and recursively calculate remaining nights
    return rateperNight + progressiveDiscountTotal(rateperNight * 0.95, nightsLeft - 1); // each new night is 5% cheaper than the previous one
    }
}

// Contains: checks if 'word' appears inside 'text'
bool contains(string text, string word) // defining a function named contains
{
    int textLen = text.length(); // larger string
    int wordLen = word.length(); // shorter string

    for (int i = 0; i <= textLen - wordLen; i++) // student number should have 9 numbers and its domain .
    {                                            // student number+ @spu.ac.za is the text and @......is the word
        int j = 0; // used to walk through the characters of the word
        while (j < wordLen && text[i + j] == word[j])
            j++;
        if (j == wordLen)// if your student number has 9 numbers and its domain thats constant , it returns true .
            return true;
    }
    return false; // if not,it returns false because the condition is not met.
}

// Room numbers for 4 floors, 8 rooms each
string rooms[4][8] = {
    {"101","102","103","104","105","106","107","108"},
    {"201","202","203","204","205","206","207","208"},
    {"301","302","303","304","305","306","307","308"},
    {"401","402","403","404","405","406","407","408"}
};

string floorName[4] = {"First Floor", "Second Floor", "Third Floor", "Fourth Floor"};

// Function for Room availability
string getStatus(int floor, int room)
{
    if (floor == 0) {
        if (room == 1 || room == 4 || room == 6) return "Occupied";
        else return "Available";
    }
    if (floor == 1) {
        if (room == 0 || room == 3 || room == 7) return "Occupied";
        else return "Available";
    }
    if (floor == 2) {
        if (room == 2 || room == 5) return "Occupied";
        else return "Available";
    }
    if (floor == 3) {
        if (room == 1 || room == 4 || room == 6) return "Occupied";
        else return "Available";
    }
    return "Available";
}


// --- capsLock: converts a string to all uppercase ----------------
string capsLock(string text) // coverts all lowercase letters in a string to uppercase. this is a fucntion head .it takes a single parameter string which is text and returns the modified version of the text
{
    for (int i = 0; i < (int)text.length(); i++) // the for loop iterates each character in the string
    {
if (text[i] >= 'a' && text[i] <= 'z'); // this condition ensures only lower case letters are modified
            text[i] = text[i] - 32; //subtracting 32 converts the lower character to uppercase
    }
    return text; // we are returning the fully uppercase letters
}

// Converts first character of name to uppercase
string capitaliseFirst(string s)
{
    if (s.empty()) return s;
    // Convert first character to uppercase, by moving from lowercase to uppercase character
    if (s[0] >= 'a' && s[0] <= 'z')
        s[0] = s[0] - 32;
    // Convert the rest to lowercase, by moving from uppercase to lowercase character
    for (int i = 1; i < (int)s.length(); i++) // converting characters from uppercase to lowercase .
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
            s[i] = s[i] + 32;
    }
    return s;
}

// Login function
// Returns:  0 = student,  1 = staff,  -1 = denied
int login(string &output) // function header defining function login
{
    string username, password;
    int tries = 0;

    while (tries < 3)
    {
        cout << "Username: ";
        cin  >> username;
        cout << "Password: ";
        cin  >> password;

        if (contains(username, ".staff.ac.za")) // if the user contains @staff.... , its treated a staff account
        {
            if (capsLock(password) == "CAMPUSBRIDGE") // password is converted to uppercase using capslock.as-long as caMpUsBridge is written it will login the Punctuation doesnt matter.
            {
                output = username;
                return 1; // function returns 1 ( staff login success )
            }
        }
        else if (contains(username, "@spu.ac.za")) // if username contains @spu... treated as student account
        {
            if (capsLock(password) == "CAMPUSLIFE")
            {
                output = username;
                return 0;
            }
        }

        tries++;
        cout << "Invalid credentials. Attempts left: " << (3 - tries) << endl;
        cout<<endl;
    }

    cout << "ACCESS DENIED. Program terminated!!!" << endl; // if all 3 attempts are failed , this message will show
    system("pause"); // pauses the program until the user enters any key .
    return -1; // terminates program
}

// Staff Menu Function
void staffMenu(const string &staffName) // " string " - function expects a text input . " & " -passed by reference meaning function uses the original variable instead of the copy
{                                       // " const " -ensures the function cannot accidentally change the staff member's name inside the function
    int choice = 0;
    bool active = true; // keeps the staff menu running until the user chooses to log out

    while (active)
    {
        system("cls");
        cout << "========================================" << endl;
        cout << "  Staff Menu - Welcome, " << staffName    << endl;
        cout << "========================================" << endl;
        cout << "1) Check Room Availability"               << endl;
        cout << "2) View Types Of Rooms and Their Prices"  << endl;
        cout << "3) Send An Alert/Message to Students"     << endl;
        cout << "4) Block Supplies Check"                  << endl;
        cout << "5) Logout"                                << endl;
        cout << "========================================" << endl;
        cout << "Which Option would you like (1-5): ";
        cin  >> choice;

        switch (choice)
        {
            case 1:
                system("cls");
                cout << "========================================" << endl; // this is just to indidcate the staff member is viewing room availability
                cout << "  ROOM AVAILABILITY"                     << endl;
                cout << "========================================" << endl;
                for (int f = 0; f < 4; f++) // iterating from 4 floors
                {
                    cout << floorName[f] << ":" << endl; // displays name of current floor
                    for (int r = 0; r < 8; r++) // iterating from 8 floors per floor
                        cout << "  Room " << rooms[f][r] << " - " << getStatus(f, r) << endl; // displays the room number and its availability
                }                                                                             // getstatus is a function that returns whether the room is occupied or available
                cout << "========================================" << endl;
                system("pause");
                break;

            case 2:
                system("cls");
                cout << "========================================" << endl;
                cout << "  ROOM TYPES & PRICES"                   << endl;
                cout << "========================================" << endl;
                cout << "First Floor  -  Bronze Room      - R100 per night"  << endl;
                cout << "Second Floor -  Silver Room      - R250 per night"  << endl;
                cout << "Third Floor  -  Golden Deluxe    - R500 per night"  << endl;
                cout << "Fourth Floor -  Platinum Deluxe  - R650 per night"  << endl;
                cout << "========================================" << endl;
                system("pause");
                break;

            case 3:
                system("cls");
                cout << "========================================" << endl;
                cout << "  SEND ALERT/MESSAGE TO STUDENTS"        << endl;
                cout << "========================================" << endl;
                cout << "  Message system disabled."              << endl;
                cout << "  Check connectivity."  << endl;
                cout << "========================================" << endl;
                system("pause");
                break;

            case 4:
                system("cls");
                cout << "========================================" << endl;
                cout << "  BLOCK SUPPLIES"                        << endl;
                cout << "========================================" << endl;
                cout << "  Supplies allocated to each block:"     << endl;
                cout << "  8 Beds"      << endl;
                cout << "  8 Pillows"   << endl;
                cout << "  8 Blankets"  << endl;
                cout << "  8 Desks"     << endl;
                cout << "  8 Chairs"    << endl;
                cout << "  8 Wardrobes" << endl;
                cout << "  8 Mirrors"   << endl;
                cout << "  8 Lamps"     << endl;
                cout << "  8 Dustbins"  << endl;
                cout << "  8 Towels"    << endl;
                cout << "========================================" << endl;
                system("pause");
                break;

            case 5:
                system("cls");
                cout << "Goodbye, " << staffName << "!" << endl;
                system("pause");
                active = false;
                break;

            default:
                cout << "Invalid option. Please enter 1-5." << endl;
                system("pause");
        }
    }
}

// Main Function
int main()
{
    system("cls");
    cout << "=========================================== " << endl;
    cout << "  CampusBridge Temporary Accommodation  " << endl;
    cout << "       Sol Plaatje University" << endl;
    cout<<  "==========================================="<< endl;
    cout << "  Students : (student number)@spu.ac.za"   << endl;
    cout << "  Staff    : (name).staff.ac.za"           << endl;
    cout << endl;

    string loggedInUser = "";
    int loginResult = login(loggedInUser);

    if (loginResult == -1) return 0; // if access denied the program terminates here.

    // we are calling the staffMenu function in the main function.(this is what the staff will see)
    if (loginResult == 1)
    {
        staffMenu(loggedInUser);
        return 0;
    }

    // This is what the Students will see
    system("cls");
    string firstName, lastName;
    cout << "  Login Successful!" << endl;
    cout << endl;
    cout << "Enter your first name: ";
    cin  >> firstName;
    cout << "Enter your last name: ";
    cin  >> lastName;

    firstName = capitaliseFirst(firstName);
    lastName = capitaliseFirst(lastName);
    string fullName = firstName + " " + lastName;

    cout << endl;
    cout << "Welcome to CampusBridge, " << fullName << "!" << endl;
    system("pause");

    // Student menu
    int choice2;
    bool active = true;

    // Booking totals - declared here
    double bookingTotal    = 0;
    string bookedRoom      = "";
    string bookedFloor     = "";
    string bookedType      = "";
    bool   hasBooking      = false;

    while (active)
    {
        system("cls");
        cout << "========================================" << endl;
        cout << "  Student Menu"                          << endl;
        cout << "========================================" << endl;
        cout << "1) Book A Room"                          << endl;
        cout << "2) View Types Of Rooms and Their Prices" << endl;
        cout << "3) Check Staff Messages"                 << endl;
        cout << "4) Add Extras"                           << endl;
        cout << "5) Logout"                               << endl;
        cout << "========================================" << endl;
        cout << "\nWhich Option would you like (1-5): ";
        cin  >> choice2;

        switch (choice2)
        {
            // Case 1: Book A Room
            case 1:
            {
                system("cls");
                int floorChoice = 0;

                cout <<"           *******BOOK A ROOM*******    "<< endl;
                cout << endl;
                cout << "Choose a floor:"                         << endl;
                cout << "1. First Floor  (Rooms 101-108) - Bronze          -  R100/night"   << endl;
                cout << "2. Second Floor (Rooms 201-208) - Silver          -  R150/night"   << endl;
                cout << "3. Third Floor  (Rooms 301-308  - Golden Deluxe   -  R500/night" << endl;
                cout << "4. Fourth Floor (Rooms 401-408) - Platinum Deluxe -  R650/night"   << endl;
                cout << endl;

                while (floorChoice < 1 || floorChoice > 4)
                {
                    cout << "Enter floor (1-4): ";
                    cin  >> floorChoice;
                    if (floorChoice < 1 || floorChoice > 4)
                        cout << "Invalid input. Please enter a number between 1 and 4." << endl;
                }

                int floor = floorChoice - 1; // converts to a zero based index

                system("cls");
                cout << "========================================" << endl;
                cout << floorName[floor] << " - Room Availability" << endl;
                cout << "========================================" << endl;
                for (int r = 0; r < 8; r++) // Loops through 8 rooms on floor 0 , prints each room number and room availability.
                    cout << "  Room " << rooms[floor][r] << " - " << getStatus(floor, r) << endl;
                cout << "========================================" << endl;

                string roomChoice =""; // stores users input
                bool   validRoom = false; // tracks if the input entered is valid
                int    roomPosition = -1; // stores index of room chosen

                while (!validRoom)
                {
                    cout << "Enter room number to book: ";
                    cin  >> roomChoice;

                    roomPosition = -1;
                    for (int r = 0; r < 8; r++) // iterates from 8 rooms per floor
                    {
                        if (rooms[floor][r] == roomChoice)
                        {
                            roomPosition = r;
                            break;
                        }
                    }

                    if (roomPosition == -1)
                        cout << "Room not found on this floor. Try again." << endl;
                    else if (getStatus(floor, roomPosition) == "Occupied")
                    {
                        cout << "Room " << roomChoice << " is occupied. Choose another." << endl;
                        roomPosition = -1;
                    }
                    else
                        validRoom = true;
                }

                system("cls");
                int nights = 0;
                cout << "========================================" << endl;
                cout << "Room " << roomChoice << " selected."     << endl;
                cout << "Maximum stay: 14 nights."                << endl;
                cout << "========================================" << endl;

                while (nights < 1 || nights > 14) // shows you how many nights you are allowed to stay.
                {
                    cout << "How many nights will you be staying? ";
                    cin  >> nights;
                    if (nights < 1)
                        cout << "You must stay at least 1 night." << endl;
                    else if (nights > 14)
                        cout << "Maximum stay is 14 nights."      << endl;
                }

                double roomRate     = 0;
                string roomTypeName = "";

                switch (floor)
                {
                    case 0: roomRate = 100; roomTypeName = "Bronze";
                     break;

                    case 1: roomRate = 150; roomTypeName = "Silver";
                     break;

                    case 2: roomRate = 250; roomTypeName = "Golden Deluxe";
                     break;

                    case 3: roomRate = 350; roomTypeName = "Platinum Deluxe";
                     break;
                }

                // Booking totals with VAT and Recursion
                double subTotal      = progressiveDiscountTotal(roomRate, nights);
                double originalTotal = roomRate * nights;
                double discountSaved = originalTotal - subTotal;
                double vat           = subTotal * 0.11;
                double total         = subTotal + vat;

                // Save for extras
                bookingTotal = total;
                bookedRoom   = roomChoice;
                bookedFloor  = floorName[floor];
                bookedType   = roomTypeName;
                hasBooking   = true;

                system("cls");
                cout << "========================================" << endl;
                cout << "  BOOKING SUMMARY"                       << endl;
                cout << "========================================" << endl;
                cout << "Student                : " << fullName         << endl;
                cout << "Floor                  : " << floorName[floor] << endl;
                cout << "Room                   : " << roomChoice       << endl;
                cout << "Room Type              : " << roomTypeName     << endl;
                cout << "Nights                 : " << nights           << endl;
                cout << "Rate ( 5% discount)    : R" << roomRate << " per night " << endl;
                cout << "Original Total         : R" << originalTotal   << endl;
                if (discountSaved > 0)
                cout << "Discount               : -R" << discountSaved << endl;
                cout << "Discounted Subtotal    : R" << subTotal        << endl;
                cout << "VAT(11%)               : R" << vat             << endl;
                cout << "========================================" << endl;
                cout << "TOTAL                  : R" << total           << endl;
                cout << "========================================" << endl;
                cout << "Booking confirmed! Enjoy your stay."     << endl;
                system("pause");
                break;
            }


            case 2:
                system("cls");
                cout << "========================================" << endl;
                cout << "  ROOM TYPES & PRICES"                   << endl;
                cout << "========================================" << endl;
                cout << "  Floor           Type            Price per night" << endl;
                cout << "  First Floor   - Bronze           - R100"  << endl;
                cout << "  Second Floor  - Silver           - R150"  << endl;
                cout << "  Third Floor   - Golden Deluxe    - R250"  << endl;
                cout << "  Fourth Floor  - Platinum Deluxe  - R350"  << endl;
                cout << "========================================" << endl;
                system("pause");
                break;


            // -- Case 3: Check Staff Messages ------------
            case 3:
                system("cls");
                cout << "========================================" << endl;
                cout << "  STAFF MESSAGES"                        << endl;
                cout << "========================================" << endl;
                cout << "  Welcome to CampusBridge temporary"     << endl;
                cout << "  student accommodation."                << endl;
                cout << "  No further messages..."                << endl;
                cout << "========================================" << endl;
                system("pause");
                break;

            // Case 4: User can Add Extras
            case 4:
            {
                system("cls");
                int    extraChoice  = 0;
                double extras       = 0; // keeps track of the total cost of extras
                bool   parkingAdded = false; // prevents duplicate charges
                bool   laundryAdded = false;
                bool   wifiAdded    = false;
                char   addMore      = 'Y';

                do
                {
                    system("cls");
                    cout << "========================================" << endl;
                    cout << "  ADD EXTRAS"                           << endl;
                    cout << "========================================" << endl;
                    cout << "1. Parking        (Once-off R50)"       << endl;
                    cout << "2. Laundry Service(Once-off R40)"       << endl;
                    cout << "3. Wifi           (Once-off R75)"       << endl;
                    cout << "4. Done"                                 << endl;
                    cout << "========================================" << endl;
                    cout << "Current extras total: R" << extras      << endl;
                    cout << "========================================" << endl;
                    cout << "Choice: ";
                    cin  >> extraChoice;

                    switch (extraChoice) // uses a a switch statement to process the choice
                    {
                        case 1:
                            if (parkingAdded == false)
                            {
                                extras      += 50;
                                parkingAdded = true;
                                cout << "Parking added (R50)." << endl;
                            }
                            else
                                cout << "Parking already added! You can only add it once." << endl;
                            break;

                        case 2:
                            if (laundryAdded == false)
                            {
                                extras      += 40;
                                laundryAdded = true;
                                cout << "Laundry Service added (R40)." << endl;
                            }
                            else
                                cout << "Laundry already added! You can only add it once." << endl;
                            break;

                        case 3:
                            if (wifiAdded == false)
                            {
                                extras   += 75;
                                wifiAdded = true;
                                cout << "Wifi added (R75)." << endl;
                            }
                            else
                                cout << "Wifi already added! You can only add it once." << endl;
                            break;

                        case 4:
                            cout << "Extras complete." << endl;
                            break;

                        default:
                            cout << "Invalid option!" << endl;
                    }

                    if (extraChoice != 4)
                    {
                        cout << "Current extras total: R" << extras << endl;
                        cout << "Add another extra? (Y/N): ";
                        cin  >> addMore;
                    }

                } while ((addMore == 'Y' || addMore == 'y') && extraChoice != 4);

                // Extras receipt
                system("cls");
                double vatOnExtras  = extras * 0.15;
                double extrasTotal  = extras + vatOnExtras;
                double grandTotal   = extrasTotal + bookingTotal;

                cout << "========================================" << endl;
                cout << "  EXTRAS RECEIPT"                        << endl;
                cout << "========================================" << endl;
                cout << "Student        : " << fullName           << endl;
                cout << "========================================" << endl;
                if (parkingAdded)
                    cout << "  Parking       : R50"               << endl;
                if (laundryAdded)
                    cout << "  Laundry       : R40"               << endl;
                if (wifiAdded)
                    cout << "  Wifi          : R75"               << endl;
                cout << "----------------------------------------" << endl;
                cout << "Extras Sub Total: R" << extras           << endl;
                cout << "VAT (15%)       : R" << vatOnExtras      << endl;
                cout << "Extras Total    : R" << extrasTotal      << endl;
                cout << "========================================" << endl;
                if (hasBooking)
                {
                    cout << "  COMBINED SUMMARY"                  << endl;
                    cout << "========================================" << endl;
                    cout << "  Room  (" << bookedType << ")"      << endl;
                    cout << "  Booking Total  : R" << bookingTotal << endl;
                    cout << "  Extras Total   : R" << extrasTotal  << endl;
                    cout << "----------------------------------------" << endl;
                    cout << "  GRAND TOTAL    : R" << grandTotal   << endl;
                }
                else
                {
                    cout << "  No booking found."                  << endl;
                    cout << "  Book a room first to see"           << endl;
                    cout << "  your combined total."               << endl;
                }
                cout << "========================================" << endl;
                system("pause");
                break;
            }

            //Case 5: Logout
            case 5:
                system("cls");
                cout << "Goodbye, " << fullName << "!" << endl;
                system("pause");
                active = false;
                break;

            default:
                cout << "Invalid option. Please enter 1-5." << endl;
                system("pause");
        }
    }

    return 0;
}
