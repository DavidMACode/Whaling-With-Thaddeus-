#include "dahd_01.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;

/*************************************************
* Program Name:David Archer Whaling with Thaddeus*
* Author:David Archer                            *
* Date: 10/02/2025                               *
* Email: dmarcher@coastal.edu                    *
* Version: 1.0                                   *
* Description: Simulate a whaling expedition     *
* across an 8×8 grid using random numbers,arrays and loops
in this game a crew will go out searching for a whale *
* Modified By: Future team member                *
* Date Modified: NA                              *
+ Email: NA                                      *
* Description of Modification: No Knew Mod       *
*                                                *
******************************************************/


int main() {
    // This display my  submission info and
    // the second line is  starting point(seed) for or random number generator
    print_submission_info("David Archer Whaling With Thaddeus");
    srand(time(0));

    // Step 2: Declare constants and variables
    // we have grid size at 8x8
    // we have an array next which has everything start at zero and tracks each element in the 2D array
    // the bool tracks if we have found the whale
    // and the last one just keeps track of the cells visited
    const int GRID_SIZE = 8;
    int visits[GRID_SIZE][GRID_SIZE] = {0};
    bool whaleFound = false;
    int totalVisits = 0;

    // Step 3: Begin the Voyage
    cout << "Aboard the Nantucket Mirage - Seen only when Lost...\n";
    cout << "Captain Thaddeus 'Three-Barrel' Crane and Saltjaw Pike begin their search at (4,4)...\n\n";

    // Simulate visiting each grid cell
    // we got a nested for loop iteratig through every row and column
    // each vist increases the count of cells and the overall total
    for (int row = 0; row < GRID_SIZE; ++row) {
        for (int col = 0; col < GRID_SIZE; ++col) {
            visits[row][col]++;
            totalVisits++;

            // Step 4: Random whale discovery
            // rand generates a number between 0 and 99
            // if it happens to be 1% chance we find the whale
            // the if condition  makes sure both conditions are met before the whale is found
            if (!whaleFound && rand() % 100 == 0) {
                whaleFound = true;
                cout << "Captain Crane shouts: 'Aha! The beast is here!'\n";
            }
        }
    }

    // Step 5: The Return Trip
    //  this chooses a random starting point in the grid
    int r = rand() % GRID_SIZE;
    int c = rand() % GRID_SIZE;

    cout << "\nSetting sail for the long journey home...\n";
    // while the crew is not at port (0,0) they contunue moving
    // while at sea momement is random in one of the four direction N,S,W,E
    while (r != 0 || c != 0) {
        visits[r][c]++; // count visit
        totalVisits++; // increase total number of cells visited

        int direction = rand() % 4;
        switch (direction) {
            case 0: if (r > 0) r--; break;           // move north
            case 1: if (r < GRID_SIZE - 1) r++; break; // move south
            case 2: if (c > 0) c--; break;           // move west
            case 3: if (c < GRID_SIZE - 1) c++; break; // move east
        }

    }
    // when the loop ends the crew has returned to port (0,0)
    visits[0][0]++;
    totalVisits++;
    cout << "Saltjaw collapses at (0,0): 'We made it... barely.'\n";

    // Step 6: Voyage Summary
    cout << "\n--- Voyage Summary ---\n";
    cout << "Total cells visited: " << totalVisits << "\n";
    cout << "Whale found: " << (whaleFound ? "Yes" : "No") << "\n\n";
    // nested loop that prints out the 8x8 grid using setw for spacing
    cout << "Visit count per cell:\n";
    for (int row = 0; row < GRID_SIZE; ++row) {
        for (int col = 0; col < GRID_SIZE; ++col) {
            cout << setw(3) << visits[row][col] << " ";
        }
        cout << "\n";
    }

    cout << "\nFair winds and following seas...\n";
    return 0;
}
