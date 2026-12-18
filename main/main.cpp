
#include <iostream>
#include <limits>
#include "Driver.h"
#include "LocalTrip.h"
#include "ExpressTrip.h"
#include "TripPlanner.h"

using namespace project01;

int main() {

    Driver driver(1, "Ahmed");

    LocalTrip trip1(101, "Main Campus", DistanceKm(10), 4, 3);
    ExpressTrip trip2(102, "City Center", DistanceKm(8), 3, "Direct");
    LocalTrip trip3(103, "North Campus", DistanceKm(5), 4, 2);
    ExpressTrip trip4(104, "South Campus", DistanceKm(7), 3, "Direct");
    LocalTrip trip5(105, "Library", DistanceKm(3), 2, 1);
    ExpressTrip trip6(106, "Airport", DistanceKm(12), 4, "Direct");

    TripPlanner planner(driver, 6);

    std::cout << "\n===== Adding Trips =====\n";

    std::cout << planner.addTrip(&trip1) << '\n';
    std::cout << planner.addTrip(&trip2) << '\n';
    std::cout << planner.addTrip(&trip3) << '\n';
    std::cout << planner.addTrip(&trip4) << '\n';
    std::cout << planner.addTrip(&trip5) << '\n';

    std::cout << "Duplicate ID: "
              << planner.addTrip(&trip1) << '\n';

    std::cout << "Sixth Trip: "
              << planner.addTrip(&trip6) << '\n';

    std::cout << "\n===== All Trips =====\n";
    planner.showTrips();

    std::cout << "\n===== Trip Details =====\n";
    planner.showTripDetails(trip2);

    planner.showDriver();

    std::cout << "\n===== Distance Test =====\n";

    DistanceKm d1(10);
    DistanceKm d2(10);

    std::cout << "Distance: " << d1 << '\n';
    std::cout << "Equal: " << (d1 == d2) << '\n';

    std::cout << "\n===== Dispatch Tests =====\n";

    std::cout << "Initial Fuel: "
              << planner.getRemainingFuel() << '\n';

    std::cout << "Invalid Passengers: "
              << planner.dispatch(101, 5) << '\n';

    std::cout << "Successful Dispatch: "
              << planner.dispatch(101, 3) << '\n';

    std::cout << "Remaining Fuel: "
              << planner.getRemainingFuel() << '\n';

    std::cout << "Travel Time: "
              << trip1.estimateTravelTime() << " minutes\n";

    std::cout << "Repeated Dispatch: "
              << planner.dispatch(101, 3) << '\n';

    std::cout << "Express Dispatch: "
              << planner.dispatch(102, 2) << '\n';

    std::cout << "Dispatched Trips: "
              << TripPlanner::getDispatchedTrips() << '\n';

    planner.showTotals();

    int choice = -1;

    do {
        std::cout << "\n===== MENU =====\n";
        std::cout << "1. Show Trips\n";
        std::cout << "2. Dispatch Trip\n";
        std::cout << "3. Show Driver\n";
        std::cout << "4. Show Totals\n";
        std::cout << "0. Exit\n";
        std::cout << "Enter Choice: ";

        if (!(std::cin >> choice)) {
            std::cout << "Invalid input! Enter a number.\n";

            if (std::cin.eof())
                break;

            std::cin.clear();
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n'
            );
            continue;
        }

        switch (choice) {

        case 1:
            planner.showTrips();
            break;

        case 2: {
            int id, passengers;

            std::cout << "Enter Trip ID: ";

            if (!(std::cin >> id)) {
                std::cout << "Invalid Trip ID!\n";
                std::cin.clear();
                std::cin.ignore(
                    std::numeric_limits<std::streamsize>::max(), '\n'
                );
                break;
            }

            std::cout << "Enter Passengers: ";

            if (!(std::cin >> passengers)) {
                std::cout << "Invalid Passengers!\n";
                std::cin.clear();
                std::cin.ignore(
                    std::numeric_limits<std::streamsize>::max(), '\n'
                );
                break;
            }

            if (planner.dispatch(id, passengers))
                std::cout << "Dispatch Successful\n";
            else
                std::cout << "Dispatch Rejected\n";

            break;
        }

        case 3:
            planner.showDriver();
            break;

        case 4:
            planner.showTotals();
            break;

        case 0:
            std::cout << "Program Finished\n";
            break;

        default:
            std::cout << "Invalid Choice\n";
        }

    } while (choice != 0);

    return 0;
}

