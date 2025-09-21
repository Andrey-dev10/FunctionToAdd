#include <iostream>
using namespace std;

// Function Prototype.
// Takes two parameters.
int addInts(int firstInt, int secondInt);

int main() {

    cout << endl;
    cout << "################# Running Program #################" << endl;
    cout << endl;

    // Declares variables.
    int firstInt;
    int secondInt;

    // Prompts user.
    cout << "Plese enter first Integer: ";
    // Stores input in the variable firstInt;
    cin >> firstInt;
    // Outputs empty line.
    cout << endl;

    cout << "Please enter second Integer: ";
    // Stores input in the variable secondInt;
    cin >> secondInt;
    // Outputs empty line.
    cout << endl;

    // Function call.
    // Takes two arguments.
    // Stores output.
    int theSum = addInts(firstInt, secondInt);

    // Outputs to the console.
    cout << "The sum between " << firstInt << " and " << secondInt << " is " << theSum << endl;
    
    cout << endl;
    cout << "################## Exiting Program ##############" << endl;
    cout << endl;

    return 0;

}

// Buids function.
// Takes two paremeters,
// adds to integers.
int addInts(int firstInt, int secondInt) {

    // Declares variable.
    int sum;

    // Builds if statement.
    if(firstInt == 0 || secondInt == 0) {

        cout << "Plese enter another integer that is not 0" << endl;

    } else {

        cout << "Okay, let's perform the calculation" << endl;

    }

    // Performs calculation,
    // stores output in the variable sum.
    sum = firstInt + secondInt;

    // Return the sum.
    return sum;

}