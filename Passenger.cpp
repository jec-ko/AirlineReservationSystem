#include "Passenger.h"
#include <iostream>

Passenger::Passenger()
{
    passengerId = 0;
    firstName = "";
    lastName = "";
}

Passenger::Passenger(
    int passengerId,
    const std::string& firstName,
    const std::string& lastName)
{
    this->passengerId = passengerId;
    this->firstName = firstName;
    this->lastName = lastName;
}

void Passenger::displayInfo() const
{
    std::cout << "ID: " << passengerId
              << " | "
              << firstName << " "
              << lastName
              << "\n";
}

int Passenger::getPassengerId() const
{
    return passengerId;
}

std::string Passenger::getFullName() const
{
    return firstName + " " + lastName;
}

std::string Passenger::getFirstName() const
{
    return firstName;
}

std::string Passenger::getLastName() const
{
    return lastName;
}
