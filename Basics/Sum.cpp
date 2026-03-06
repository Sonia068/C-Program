// ----------SUM OF TWO NUMBERS ------------------

#include <iostream>
using namespace std;

// Function using arithmetic operator
int sumArithmetic(int a, int b) {
    return a + b;
}

// Function using bitwise operators
int sumBitwise(int a, int b) {
    while (b != 0) {
        //Carry is here AND of a and b
        int carry = a & b;
        // Sum without carry (XOR)
        a = a ^ b;
        // carry shifted left by one 
        b = carry << 1;
    }
    return a;
}

// Function using increment operator
int sumIncrement(int a, int b) {
    while (b != 0) {
        a++;
        b--;
    }
    return a;

    // // Or 
    //  for (int i = 0; i < b; i++)
    //     a++;

    // // If b is negative, decrement a to |b| times
    // for (int i = 0; i > b; i--)
    //     a--;

    // cout << a;

}

int main() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Sum using Arithmetic Operator: " << sumArithmetic(a, b) << endl;
    cout << "Sum using Bitwise Operator: " << sumBitwise(a, b) << endl;
    cout << "Sum using Increment Operator: " << sumIncrement(a, b) << endl;

    return 0;
}