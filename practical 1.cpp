/* 1)	Write a program in C++/JAVA to implement –
a.	 Unipolar NRZ, Polar 
b.	NRZ, NRZ Inverted, Bipolar Encoding
c.	 Manchester Encoding and Differential Manchester Encoding.
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "Enter binary data (e.g., 10110): ";
    cin >> s;

    // 1. Unipolar NRZ (1 -> 1, 0 -> 0)
    cout << "\nUnipolar NRZ: ";
    for (char c : s) {
        cout << (c == '1' ? "1 " : "0 ");
    }

    // 2. Polar NRZ-L (0 -> 1, 1 -> -1)
    cout << "\nPolar NRZ-L:  ";
    for (char c : s) {
        cout << (c == '0' ? "1 " : "-1 ");
    }

    // 3. Polar NRZ-I (1 -> Invert, 0 -> Same)
    cout << "\nPolar NRZ-I:  ";
    int level = 1; // Start at +1
    for (char c : s) {
        if (c == '1') level = -level; // Flip sign on 1
        cout << level << " ";
    }

    // 4. Bipolar AMI (0 -> 0, 1 -> Alternate 1 and -1)
    cout << "\nBipolar AMI:  ";
    int sign = 1;
    for (char c : s) {
        if (c == '0') cout << "0 ";
        else {
            cout << sign << " ";
            sign = -sign; // Flip sign for next 1
        }
    }

    // 5. Manchester (0 -> [1, -1], 1 -> [-1, 1])
    cout << "\nManchester:   ";
    for (char c : s) {
        cout << (c == '0' ? "[1,-1] " : "[-1,1] ");
    }

    // 6. Diff. Manchester (0 -> Flip at start, 1 -> No flip at start; always flip in middle)
    cout << "\nDiff Manch:   ";
    level = 1; // Start at +1
    for (char c : s) {
        if (c == '0') level = -level; // Transition at start for 0
        cout << "[" << level << "," << -level << "] ";
        level = -level; // Middle transition updates current level for next bit
    }

    return 0;
}
/*
Enter binary data (e.g., 10110): 10110010

Unipolar NRZ: 1 0 1 1 0 0 1 0 
Polar NRZ-L:  -1 1 -1 -1 1 1 -1 1 
Polar NRZ-I:  -1 -1 1 -1 -1 -1 1 1 
Bipolar AMI:  1 0 -1 1 0 0 -1 0 
Manchester:   [-1,1] [1,-1] [-1,1] [-1,1] [1,-1] [1,-1] [-1,1] [1,-1] 
Diff Manch:   [1,-1] [1,-1] [-1,1] [1,-1] [1,-1] [1,-1] [-1,1] [-1,1] 

cd "D:\sem5\CN\cn practical"
g++ "practical 1.cpp" -o practical1.exe
.\practical1.exe



*/