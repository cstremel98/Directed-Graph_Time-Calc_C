/*
 * Title: main_hw3_2.cpp
 * Abstract: Calculate time difference.
 * ID: 0360
 * Name: Charles Stremel
 * Date: 2/20/2026
 */

#include <iostream>
using namespace std;

int main() 
{
    int hourA, minuteA, secondA;
    char colonA1, colonA2, colonA3; // Dummy variables.
    string ampmA;
    cin >> hourA >> colonA1 >> minuteA >> colonA2 >> secondA >> colonA3 >> ampmA;

    int hourB, minuteB, secondB;
    char colonB1, colonB2, colonB3; // Dummy variables.
    string ampmB;
    cin >> hourB >> colonB1 >> minuteB >> colonB2 >> secondB >> colonB3 >> ampmB;

    int hourDiff = 0;
    if(ampmA == "PM" && ampmB == "AM") {
        if(12-hourA == 0) {
            hourDiff = hourB + 12;
        } else if (12-hourA > 0) {
            hourDiff = (12-hourA) + hourB;
        }
    } else if (ampmA == ampmB) {
        if(hourA == hourB) {
            hourDiff = 24;
        } else 
        hourDiff = hourB - hourA;
    }

    int minuteDiff = 0;
    if(minuteA > 0) {
        hourDiff -= 1;
        minuteDiff = 60-minuteA;
        minuteDiff += minuteB;
        if(minuteDiff > 60) {
            minuteDiff -= 60;
            hourDiff += 1;
        }
    } else if (minuteA == 0 && minuteB != 0) {
        minuteA = 60;
        minuteDiff = minuteA - minuteB;
    }

    int secondDiff = 0;
    if(secondA > 0) {
        minuteDiff -= 1;
        secondDiff = 60-secondA;
        secondDiff += secondB;
        if(secondDiff > 60) {
            secondDiff -= 60;
            minuteDiff += 1;
        }
    }

    if(hourDiff < 10) {
        cout << "0" << hourDiff;
    } else {
        cout << hourDiff;
    }

    if(minuteDiff < 10) {
        cout << ":0" << minuteDiff;
    } else {
        cout << ":" << minuteDiff;
    }

    if(secondDiff < 10) {
        cout << ":0" << secondDiff;
    } else {
        cout << ":" << secondDiff;
    }


   // cout << hourDiff << ":" << minuteDiff << ":" << secondDiff << endl;
    
    
    
    
    
    
    
    
    
    // int secondDiff;
    // if (secondA<0) {
    //     secondA = 60;
    //     secondDiff = secondA - secondB;
    // } else if (secondA<secondB && secondA != 0) {
    //     secondDiff = (secondA-secondB) * -1;
    // } else if (secondA > secondB) {
    //     secondDiff = (60-secondA)+secondB;
    // }

    // int minuteDiff = 0;
    // if (minuteA == 0) {
    //     minuteA = 60;
    //     minuteDiff = minuteA - minuteB;
    // } else if (minuteA<minuteB && minuteA != 0) {
    //     minuteDiff = (minuteA-minuteB) * -1;
    // } else if (minuteA>minuteB) {
    //     minuteDiff = (60-minuteA)+minuteB;
    // }



    return 0;
}

