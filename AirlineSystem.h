#ifndef AIRLINESYSTEM_H
#define AIRLINESYSTEM_H

#include <vector>

#include "Flight.h"
#include "Passenger.h"
#include "Reservation.h"

class AirlineSystem
{
private:
    std::vector<Flight> flights;
    std::vector<Passenger> passengers;
    std::vector<Reservation> reservations;

public:
    void addFlight();
    void showFlights() const;

    void addPassenger();
    void showPassengers() const;

    void makeReservation();
    void cancelReservation();

    void showReservations() const;

    void searchFlightByDestination() const;

    void removeFlight();
    void removePassenger();

    void loadFlights();
    void saveFlights() const;

    void loadPassengers();
    void savePassengers() const;

    void loadReservations();
    void saveReservations() const;

    void changeFlightStatus();
};

#endif