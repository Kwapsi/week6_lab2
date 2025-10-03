#include <iostream>
#include <ctime>
using namespace std;

int main() {
    // Get current time in seconds since Jan 1, 1970
    time_t currentTime = time(0);
    
    // Convert to readable format
    char* dateTime = ctime(&currentTime);
    
    cout << "Current date and time is " << dateTime;
    
    return 0;
}