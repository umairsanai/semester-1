#include "prototypes.h"


// Creates random number
int senseDistance() {
    return rand()%100 + 1;
}

// Provides random value to each direction
void getSensors( int sensors[] ) {
  for (int i = 0; i < 4; i++)
      sensors[i] = senseDistance();
}
// Prints all the directions with values
void printSensors( int sensors[], std::string labels[] ) {
    std::cout << "sensors = ";
    for (int i = 0; i < 4; i++)
        std::cout << "[" << labels[i] << "=" << sensors[i] << "] ";
    std::cout << "    ";
}

// Checks direction with max value and returns it after decreasing it by one
int furthest( int sensors[] ) {
    int maxIndex = 0;
    for (int i = 1; i < 4; i++) {
        if (sensors[maxIndex] < sensors[i])
          maxIndex = i;
    }
    sensors[maxIndex]--;
    return maxIndex;
}

