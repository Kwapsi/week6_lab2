#include <iostream>
#include <string>
using namespace std;

string convertMillis(long millis) {
    long totalSeconds = millis / 1000;
    long hours = totalSeconds / 3600;
    long remainingSeconds = totalSeconds % 3600;
    long minutes = remainingSeconds / 60;
    long seconds = remainingSeconds % 60;

    string result = to_string(hours) + ":" + to_string(minutes) + ":" + to_string(seconds);

    return result;
}

int main() {
    long milliseconds;

    cout << "Enter milliseconds: ";
    cin >> milliseconds;

    string timeString = convertMillis(milliseconds);
    cout << "Time: " << timeString << endl;

    return 0;
}