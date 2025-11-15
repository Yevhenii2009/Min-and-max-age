#include <iostream>
#include <string>
using namespace std;

int main() {
    int childMax, teenMax, adultMax;

    cout << "Enter max age for child: ";
    cin >> childMax;

    cout << "Enter max age for teenager: ";
    cin >> teenMax;

    cout << "Enter max age for adult: ";
    cin >> adultMax;
    if (childMax <= 0 ||
        teenMax <= childMax ||
        adultMax <= teenMax)
    {
        cout << "Error: age limits are invalid." << endl;
        return 0;
    }

    int age;
    cout << "Enter person's age: ";
    cin >> age;

    string result = "";

    if (age >= 0 && age <= childMax)
        result = "child";

    if (age > childMax && age <= teenMax)
        result = "teenager";

    if (age > teenMax && age <= adultMax)
        result = "adult";

    if (age > adultMax && age > adultMax)
        result = "Invalid age";

    cout << "Result: " << result << endl;

    return 0;
}
