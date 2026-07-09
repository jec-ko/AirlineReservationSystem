#ifndef PASSENGER_H
#define PASSENGER_H

#include <string>

class Passenger
{
private:
    int passengerId;
    std::string firstName;
    std::string lastName;

public:
    Passenger();

    Passenger(
        int passengerId,
        const std::string& firstName,
        const std::string& lastName
    );

    void displayInfo() const;

    int getPassengerId() const;
    std::string getFullName() const;
    std::string getFirstName() const;
    std::string getLastName() const;
};

#endif