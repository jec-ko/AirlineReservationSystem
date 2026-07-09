#include "Flight.h"
#include <iostream>

Flight::Flight()
{
    flightNumber = "";
    departureCity = "";
    arrivalCity = "";
    departureTime = "";
    totalSeats = 0;
    availableSeats = 0;
    status = FlightStatus::OnTime;
}

Flight::Flight(
    const std::string& flightNumber,
    const std::string& departureCity,
    const std::string& arrivalCity,
    const std::string& departureTime,
    int totalSeats)
{
    this->flightNumber = flightNumber;
    this->departureCity = departureCity;
    this->arrivalCity = arrivalCity;
    this->departureTime = departureTime;
    this->totalSeats = totalSeats;
    this->availableSeats = totalSeats;
    this->status = FlightStatus::OnTime;
}

void Flight::displayInfo() const
{
    std::cout << "\nFlight: " << flightNumber
          << "\nRoute: " << departureCity
          << " -> " << arrivalCity
          << "\nDeparture: " << departureTime
          << "\nStatus: " << getStatusString()
          << "\nAvailable seats: " << availableSeats
          << "/" << totalSeats
          << "\n";
}

bool Flight::reserveSeat()
{
    if (availableSeats <= 0)
        return false;

    availableSeats--;
    return true;
}

bool Flight::reserveSeats(int numberOfSeats)
{
    if (numberOfSeats <= 0)
        return false;

    if (availableSeats < numberOfSeats)
        return false;

    availableSeats -= numberOfSeats;

    return true;
}

bool Flight::cancelSeat()
{
    if (availableSeats >= totalSeats)
        return false;

    availableSeats++;
    return true;
}

std::string Flight::getFlightNumber() const
{
    return flightNumber;
}

std::string Flight::getArrivalCity() const
{
    return arrivalCity;
}

int Flight::getAvailableSeats() const
{
    return availableSeats;
}

void Flight::setAvailableSeats(int availableSeats)
{
    this->availableSeats = availableSeats;
}

std::string Flight::getDepartureCity() const
{
    return departureCity;
}

std::string Flight::getDepartureTime() const
{
    return departureTime;
}

int Flight::getTotalSeats() const
{
    return totalSeats;
}

FlightStatus Flight::getStatus() const
{
    return status;
}

void Flight::setStatus(FlightStatus status)
{
    this->status = status;
}

std::string Flight::getStatusString() const
{
    switch (status)
    {
    case FlightStatus::OnTime:
        return "On Time";

    case FlightStatus::Delayed:
        return "Delayed";

    case FlightStatus::Cancelled:
        return "Cancelled";

    default:
        return "Unknown";
    }
}