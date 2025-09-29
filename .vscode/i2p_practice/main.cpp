#include <iostream>
using namespace std;

int main() {
    int startNumber, endNumber;

    do {
        cout << "Input a start number: ";
        cin >> startNumber;
        cout << "Input an end number: ";
        cin >> endNumber;
    } while (startNumber > endNumber);

    float denominator = endNumber-startNumber+1;
    int oddTotal = 0;
    while (startNumber <= endNumber) {
        startNumber%2 ? oddTotal++ : oddTotal;
        startNumber++;
    } 
    cout << denominator << " " << oddTotal << endl;
    double probability = oddTotal/denominator;
    cout << "Probability of choosing an odd number is " << probability;

    return 0;
}