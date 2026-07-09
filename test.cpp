#include <iostream>
#include "AirlineSystem.h"

using namespace std;

void showHeader()
{
    cout << "=================================================\n";
    cout << "          AIRLINE RESERVATION SYSTEM\n";
    cout << "=================================================\n";
}

void showDashboard()
{
    cout << "\n--------------- DASHBOARD ----------------\n";
    cout << "System is running...\n";
    cout << "------------------------------------------\n\n";
}

void showMenu(bool isAdmin)
{
    if (isAdmin)
    {
        cout << "[ FLIGHTS ]\n";
        cout << "  1. Add flight\n";
        cout << "  2. Show all flights\n";
        cout << "  3. Search flights\n";
        cout << "  4. Remove flight\n\n";

        cout << "[ PASSENGERS ]\n";
        cout << "  5. Add passenger\n";
        cout << "  6. Show passengers\n";
        cout << "  7. Remove passenger\n\n";

        cout << "[ RESERVATIONS ]\n";
        cout << "  8. Make reservation\n";
        cout << "  9. Cancel reservation\n";
        cout << " 10. Show reservations\n\n";

        cout << " 11. Change flight status\n";
    }
    else
    {
        cout << "[ USER MENU ]\n";
        cout << "  2. Show all flights\n";
        cout << "  3. Search flights\n";
        cout << "  6. Show passengers\n";
        cout << "  8. Make reservation\n";
        cout << " 10. Show reservations\n";
    }

    cout << "\n  0. Exit\n";
    cout << "=================================================\n";
    cout << "Enter choice: ";
}

void clearScreen()
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

int main()
{
    AirlineSystem system;

    system.loadFlights();
    system.loadPassengers();
    system.loadReservations();

    // ================= LOGIN =================

    clearScreen();

    int role;
    bool isAdmin = false;

    showHeader();

    cout << "Select login type:\n";
    cout << "1. User\n";
    cout << "2. Administrator\n\n";
    cout << "Choice: ";

    cin >> role;

    if (role == 2)
    {
        string password;

        cout << "\nAdministrator password: ";
        cin >> password;

        if (password == "1234")
        {
            isAdmin = true;
            cout << "\nLogin successful! Welcome, Administrator.\n";
        }
        else
        {
            cout << "\nIncorrect password!\n";
            return 0;
        }
    }
    else if (role == 1)
    {
        cout << "\nWelcome, User!\n";
    }
    else
    {
        cout << "\nInvalid option!\n";
        return 0;
    }

    cout << "\nPress Enter to continue...";
    cin.ignore();
    cin.get();

    // ================= APP =================

    int choice;

    do
    {
        clearScreen();
        showHeader();
        showDashboard();
        showMenu(isAdmin);

        cin >> choice;

        clearScreen();
        showHeader();

        switch (choice)
        {
        case 1:
            if (isAdmin)
                system.addFlight();
            else
                cout << "Access denied. Administrator only.\n";
            break;

        case 2:
            system.showFlights();
            break;

        case 3:
            system.searchFlightByDestination();
            break;

        case 4:
            if (isAdmin)
                system.removeFlight();
            else
                cout << "Access denied. Administrator only.\n";
            break;

        case 5:
            if (isAdmin)
                system.addPassenger();
            else
                cout << "Access denied. Administrator only.\n";
            break;

        case 6:
            system.showPassengers();
            break;

        case 7:
            if (isAdmin)
                system.removePassenger();
            else
                cout << "Access denied. Administrator only.\n";
            break;

        case 8:
            system.makeReservation();
            break;

        case 9:
            if (isAdmin)
                system.cancelReservation();
            else
                cout << "Access denied. Administrator only.\n";
            break;

        case 10:
            system.showReservations();
            break;
        
        case 11:
            if(isAdmin)
                system.changeFlightStatus();
            else
                cout << "Access denied. Administrator only.\n";
            break;

        case 0:
            system.saveFlights();
            system.savePassengers();
            system.saveReservations();
            cout << "Goodbye!\n";
            break;

        default:
            cout << "Invalid option!\n";
        }

        if (choice != 0)
        {
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
        }

    } while (choice != 0);

    return 0;
}