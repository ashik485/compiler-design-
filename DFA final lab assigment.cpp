#include <iostream>
#include <string>
using namespace std;

// 26 states from the DFA
string states[26] = {
    "{1}",
    "{2}",
    "{3,4,7,8,10}",
    "{5,8,9,10}",
    "{11,12,13,15,17,18,19,21,30}",
    "{4,6,7,8,10,11,12,13,15,17,18,19,21,30}",
    "{8,9,10}",
    "{12,13,15,16,17,18,19,20,21,29,30}",
    "{13,14,15,22}",
    "{12,13,15,16,17,18,19,21,23,24,26,30}",
    "{13,14,15}",
    "{11,12,13,15,16,17,18,19,20,21,29,30}",
    "{5,8,9,10,13,14,15,22}",
    "{12,13,15,16,17,18,19,20,21,25,28,29,30}",
    "{13,14,15,18,19,21,22,27,28,29,30}",
    "{12,13,15,16,17,18,19,21,30}",
    "{4,6,7,8,10,11,12,13,15,16,17,18,19,21,23,24,26,30}",
    "{8,9,10,13,14,15}",
    "{12,13,15,16,17,18,19,20,21,23,24,26,29,30}",
    "{11,12,13,15,16,17,18,19,20,21,25,28,29,30}",
    "{5,8,9,10,13,14,15,18,19,21,22,27,28,29,30}",
    "{11,12,13,15,16,17,18,19,21,30}",
    "{4,6,7,8,10,11,12,13,15,16,17,18,19,20,21,23,24,26,29,30}",
    "{8,9,10,13,14,15,22}",
    "{11,12,13,15,16,17,18,19,20,21,23,24,26,29,30}",
    "Dead State"
};

// true hole = Final State, false hole = Not Final
bool isFinal[26] = {
    false, false, false, false, true,
    true,  false, true,  false, true,
    false, true,  false, true,  true,
    true,  true,  false, true,  true,
    true,  true,  true,  false, true,
    false
};

// Transition Table jonno  Column 0 = input a, Column 1 = input b
int table[26][2] = {
    {25,  1},
    { 2, 25},
    { 4,  3},
    { 5,  6},
    { 7,  8},
    {11, 12},
    { 4,  6},
    { 7,  8},
    { 9, 10},
    {13, 14},
    {15, 10},
    { 7,  8},
    {16, 17},
    { 7,  8},
    {18,  8},
    { 7,  8},
    {19, 20},
    {21, 17},
    {13, 14},
    { 7,  8},
    {22, 23},
    { 7,  8},
    {19, 20},
    {24, 17},
    {13, 14},
    {25, 25}
};

// DFA  ar jonno function
bool runDFA(string input) {
    int state = 0;
    int n = input.length();

    cout << endl << "Start State: " << states[state] << endl << endl;

    for (int i = 0; i < n; i++) {
        char ch = input[i];
        int nextState;

        if (ch == 'a') {
            nextState = table[state][0];
        } else if (ch == 'b') {
            nextState = table[state][1];
        } else {
            cout << "Invalid character: " << ch << endl;
            return false;
        }

        cout << "Step " << i + 1 << " (" << ch << "): "
             << states[state] << " -> " << states[nextState] << endl;

        state = nextState;
    }

    cout << endl << "Final State: " << states[state] << endl;
    return isFinal[state];
}

int main() {
    string input;
    cout << "Enter string (only a and b): ";
    cin >> input;

    if (runDFA(input)) {
        cout << "Result: ACCEPTED" << endl;
    } else {
        cout << "Result: REJECTED" << endl;
    }

    return 0;
}
