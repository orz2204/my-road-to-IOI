#include <iostream>
using namespace std;
int main() {
    // Fast I/O: unsync C/C++ streams and untie cin from cout

    ios::sync_with_stdio(false);
    cin.tie (nullptr);

    // Declare constants

    constexpr double PI = 3.141592653589793;
    constexpr double GRAVITY = 9.8;
    constexpr int DAYS_IN_WEEK = 7;
    constexpr int SECONDS_IN_HOUR = 3600;
    constexpr double SPEED_OF_LIGHT = 299'792'458.0;

    //Print constant values

    cout << "PI: " << PI << '\n';
    cout << "Gravity: " << GRAVITY << '\n';
    cout << "Days in a week: " << DAYS_IN_WEEK << '\n';
    cout << "Seconds in an hour: " << SECONDS_IN_HOUR << '\n';
    cout << "Speed of light: " << SPEED_OF_LIGHT << '\n';

    return 0;
}

