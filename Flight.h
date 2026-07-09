#ifndef FLIGHT_H
#define FLIGHT_H

#include <string>

enum class FlightStatus
{
    OnTime,
    Delayed,
    Cancelled
};

class Flight
{
private:
    std::string flightNumber;
    std::string departureCity;
    std::string arrivalCity;
    std::string departureTime;
    

    int totalSeats;
    int availableSeats;

    FlightStatus status;

public:
    Flight();

    Flight(
        const std::string& flightNumber, 
        const std::string& departureCity,
        const std::string& arrivalCity,
        const std::string& departureTime,
        int totalSeats
    );

    void displayInfo() const;  

    bool reserveSeat();
    bool reserveSeats(int numberOfSeats);
    bool cancelSeat();

    std::string getFlightNumber() const;
    std::string getArrivalCity() const;
    std::string getDepartureCity() const;
    std::string getDepartureTime() const;

    int getTotalSeats() const;

    int getAvailableSeats() const;
    void setAvailableSeats(int availableSeats);

    FlightStatus getStatus() const;
    void setStatus(FlightStatus status);

    std::string getStatusString() const;
};

#endif