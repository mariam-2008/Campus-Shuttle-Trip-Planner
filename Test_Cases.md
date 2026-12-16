# Test Cases — Campus Shuttle Trip Planner

**Project:** 23 | **Group:** 01 | **Language:** C++11

> Run the program and fill in Actual Result and Status from the observed output. Do not mark PASS before testing.

| No. | Test input / action | Expected result | Actual result | Status |
|---:|---|---|---|---|
| 1 | Create `LocalTrip` with distance 10 km | Estimated time = 30 minutes | To be recorded after running | Pending |
| 2 | Create `ExpressTrip` with distance 8 km | Estimated time = 16 minutes | To be recorded after running | Pending |
| 3 | Fresh state: fuel 6; dispatch local trip ID 101, 10 km, 3 passengers, 4 seats | Success; fuel = 4; `dispatchedTrips` = 1 | To be recorded after running | Pending |
| 4 | Try 5 passengers in trip 101 with 4 seats, before dispatch | Rejected; fuel and trip status unchanged | To be recorded after running | Pending |
| 5 | Dispatch trip 101 again after successful dispatch | Rejected; fuel and counter unchanged | To be recorded after running | Pending |
| 6 | Add another trip with duplicate ID 101 | Rejected; list unchanged | To be recorded after running | Pending |
| 7 | Add trip with invalid ID 0 | Rejected | To be recorded after running | Pending |
| 8 | Add a sixth trip to the five-entry list | Rejected; list remains at five | To be recorded after running | Pending |
| 9 | Construct `DistanceKm(40)` | Safe default distance = 1 km | To be recorded after running | Pending |
| 10 | Set valid distance to 40 km | Update rejected; old value preserved | To be recorded after running | Pending |
| 11 | Copy a `DistanceKm`, then change only the copy | Original remains unchanged | To be recorded after running | Pending |
| 12 | Create a temporary trip in an inner scope | Construction and destruction trace appears | To be recorded after running | Pending |

## Required numerical example

- Initial fuel: 6 units.
- Local trip distance: 10 km.
- Passengers: 3; vehicle seats: 4.
- Estimated travel time: 10 × 3 = **30 minutes**.
- Local dispatch fuel cost: **2 units**.
- Remaining fuel: 6 − 2 = **4 units**.
- Shared successful-dispatch counter: **1**.

## Minimum demonstration checklist

- [ ] Show both derived types: `LocalTrip` and `ExpressTrip`.
- [ ] Show one successful dispatch.
- [ ] Reject 5 passengers for a 4-seat trip before dispatch.
- [ ] Reject dispatching the completed trip again.
- [ ] Show duplicate-ID or full-list refusal.
- [ ] Show an inner-scope lifetime trace.
- [ ] Reproduce the numerical example from a fresh starting state.

## Build and run

```bash
g++ -std=c++11 -Wall -Wextra -pedantic -Iinclude src/*.cpp main/main.cpp -o shuttle
./shuttle
```
