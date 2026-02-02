#include <iostream>
using namespace std;

int main() {
    int score = 85;

    if (score >= 90) {
        cout << "A";
    }
    else if (score >= 80) {
        cout << "B";
    }
    else {
        cout << "C or below";
    }
    
    return 0;
}

/*
if (condition) {
    // runs if condition is true
}
else if (anotherCondition) {
    // runs if first is false AND this is true
}
else {
    // runs if none of the above are true
}
*/