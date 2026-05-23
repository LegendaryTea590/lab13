#include <iostream>

using namespace std;

double findSequenceTerm(int n) {
    if (n == 1) {
        return 3.0;
    }
    return findSequenceTerm(n - 1) + 0.3;
}

int main() {
    int n;

    cout << "Enter the term number of the sequence (n): ";
    cin >> n;

    if (n < 1) {
        cout << "The term number must be greater than 0!" << endl;
    }
    else if (n > 11) {
        cout << "Warning: according to the condition, the sequence ends at 6.0 (this is the 11th term)." << endl;
        cout << "Term number " << n << " of the sequence is equal to: " << findSequenceTerm(n) << endl;
    }
    else {
        cout << "Term number " << n << " of the sequence is equal to: " << findSequenceTerm(n) << endl;
    }

}


