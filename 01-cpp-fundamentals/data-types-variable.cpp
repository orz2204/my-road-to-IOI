#include <iostream>
using namespace std;
int main () {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // Declare variables with different data types
    
    int age = 14;
    double height = 1.72;
    char grade = 'A';
    bool is_student = true;
    float weight = 60.5f;

    // Print variable values

    cout << "Age: " << age << '\n';
    cout << "Height: " << height << '\n';
    cout << "Grade: " << grade << '\n';
    cout << "Is student: " << boolalpha << is_student << '\n';
    cout << "Weight: " << weight << '\n';

    // Print memory sizes
    cout<< "\nMemory Sizes: \n";
    cout<< "Age: " << sizeof(age) << " bytes\n";
    cout<< "Height: " << sizeof(height) << " bytes\n";
    cout<< "Grade: " << sizeof(grade) << " bytes\n";
    cout<< "Is student: " << sizeof(is_student) << " bytes\n";
    cout<< "Weight: " << sizeof(weight) << " bytes\n";

    return 0;
    
}
