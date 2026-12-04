#include <iostream>
using namespace std;
int main () {
    // Fast I/O: unsync C/C++ streams and untie cin from cout

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Declare variables with different data types
    int age = 14;
    long long population = 7'900'000'000;
    double height = 1.75;
    float temperature = 36.6f;
    char grade = 'A';
    bool is_Student = true;

    // Print variable values

    cout << "Age: " << age << '\n';
    cout << "Population: " << population << '\n';
    cout << "Height: " << height << '\n';
    cout << "Temperature: " << temperature << '\n';
    cout << "Grade: " << grade << '\n';
    cout << "Is Student: " << is_Student << '\n';

    return 0;
}
