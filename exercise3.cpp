#include <iostream>
using namespace std;

int main() {
    int totalSeconds = 4564;
    int seconds = totalSeconds % 60;
    int minutes = (totalSeconds - seconds) % 3600 / 60;

    cout << totalSeconds << " seconds is equal to ";
    cout << minutes << " minutes and " << seconds << " seconds." << endl;

    return 0;
}