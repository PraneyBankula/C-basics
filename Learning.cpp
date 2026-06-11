#include <iostream>
#include <string>

using namespace std;

string combineNames(string firstName, string lastName) {
    return firstName + " " + lastName;
}

int main() {
    int ID[5] = {5532, 3445, 3454, 3455, 4345};

    for (int i = 0; i < 5; i++) {
        cout << ID[i] << endl;
    }

    string fullname = combineNames("John", "Doe");
    cout << fullname << endl;

    return 0;
}