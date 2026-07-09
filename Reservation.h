#ifndef RESERVATION_H
#define RESERVATION_H

#include <string>

class Reservation
{
private:
    int reservationId;
    int passengerId;
    std::string flightNumber;

public:
    Reservation();

    Reservation(
        int reservationId,
        int passengerId,
        const std::string& flightNumber
    );

    void displayInfo() const;

    int getReservationId() const;
    int getPassengerId() const;
    std::string getFlightNumber() const;
};

#endif