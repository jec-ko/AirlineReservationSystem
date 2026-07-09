#include "Reservation.h"
#include <iostream>

Reservation::Reservation()
{
    reservationId = 0;
    passengerId = 0;
    flightNumber = "";
}

Reservation::Reservation(
    int reservationId,
    int passengerId,
    const std::string& flightNumber)
{
    this->reservationId = reservationId;
    this->passengerId = passengerId;
    this->flightNumber = flightNumber;
}

void Reservation::displayInfo() const
{
    std::cout << "Reservation ID: " << reservationId
              << " | Passenger ID: " << passengerId
              << " | Flight: " << flightNumber
              << std::endl;
}

int Reservation::getReservationId() const
{
    return reservationId;
}

int Reservation::getPassengerId() const
{
    return passengerId;
}

std::string Reservation::getFlightNumber() const
{
    return flightNumber;
}