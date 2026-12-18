# Test Cases — Campus Shuttle Trip Planner

**Project:** 23  
**Group:** 01  
**Course:** Object-Oriented Programming in C++  
**Language:** C++11

> **Testing note:** The 12 test cases below are kept from the project's original test plan. Their expected results are based on the project requirements. The program was not executable from this review environment, so no actual output has been claimed. Keep the status as **NOT RUN** until each case is executed; then replace it with **PASS** or **FAIL** and record the observed output.

## Test Cases

| No. | Test input / action | Expected result | Actual result | Status |
|---:|---|---|---|---|
| 1 | Create a `LocalTrip` with a distance of 10 km. | Estimated travel time is 30 minutes (`10 × 3`). | Not run — record the program output. | NOT RUN |
| 2 | Create an `ExpressTrip` with a distance of 8 km. | Estimated travel time is 16 minutes (`8 × 2`). | Not run — record the program output. | NOT RUN |
| 3 | From a fresh state, set fuel to 6 units and dispatch local trip ID 101, distance 10 km, 3 passengers, and 4 seats. | Dispatch succeeds; remaining fuel is 4 units; successful-dispatch counter is 1. | Not run — record the program output. | NOT RUN |
| 4 | Before dispatching trip 101, attempt to assign 5 passengers when the trip has 4 seats. | The request is rejected; fuel and trip status remain unchanged. | Not run — record the program output. | NOT RUN |
| 5 | Dispatch trip 101 again after its successful dispatch. | The second dispatch is rejected; fuel and successful-dispatch counter remain unchanged. | Not run — record the program output. | NOT RUN |
| 6 | Add another trip using the already-used ID 101. | The duplicate ID is rejected; the trip list remains unchanged. | Not run — record the program output. | NOT RUN |
| 7 | Add a trip with the invalid ID 0. | The trip is rejected. | Not run — record the program output. | NOT RUN |
| 8 | Add a sixth trip when the trip list already contains five entries. | The new trip is rejected; the list remains at five trips. | Not run — record the program output. | NOT RUN |
| 9 | Construct `DistanceKm(40)`. | The invalid distance is handled safely and the default distance is 1 km. | Not run — record the program output. | NOT RUN |
| 10 | Set an existing `DistanceKm` value to 40 km. | The update is rejected; the previous valid value is preserved. | Not run — record the program output. | NOT RUN |
| 11 | Copy a `DistanceKm` object, then change only the copied object. | The original object's value remains unchanged. | Not run — record the program output. | NOT RUN |
| 12 | Create a temporary trip inside an inner scope. | The construction and destruction trace is displayed. | Not run — record the program output. | NOT RUN |

## Required Numerical Example

Use a fresh program state for this example:

- Initial fuel: **6 units**
- Trip type: **LocalTrip**
- Trip distance: **10 km**
- Passengers: **3**
- Available seats: **4**
- Estimated travel time: `10 × 3 = 30 minutes`
- Fuel cost for local dispatch: **2 units**
- Remaining fuel: `6 − 2 = 4 units`
- Successful-dispatch counter: **1**

## Minimum Demonstration Checklist

- [ ] Show both derived trip types: `LocalTrip` and `ExpressTrip`.
- [ ] Show one successful dispatch.
- [ ] Show rejection of 5 passengers for a trip with 4 seats.
- [ ] Show rejection when dispatching an already-dispatched trip again.
- [ ] Show rejection of a duplicate trip ID or a sixth trip.
- [ ] Show an inner-scope object lifetime trace.
- [ ] Reproduce the numerical example from a fresh starting state.

## Build and Run

Compile the project using the command from the repository README:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic -Iinclude src/*.cpp main/main.cpp -o shuttle
```

Run:

```bash
./shuttle
```

## How to Complete the Actual Results

For each test case:

1. Run the program with the input/action described in the table.
2. Compare the observed output and state changes with the expected result.
3. Write the actual output or a short factual description in **Actual result**.
4. Change **NOT RUN** to **PASS** only when the observed result matches the expected result; otherwise change it to **FAIL** and describe the difference.

**Important:** Do not mark a test as PASS based only on its expected result.
