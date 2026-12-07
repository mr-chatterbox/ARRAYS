#include<iostream>
using namespace std;

int main() {

    // Example 1
    /*
    int first = 8;
    int second = 18;
    int *ptr = &second;
    *ptr = 9;
    cout << first << " " << second << endl;
*/
    // Example 2
/*
    int first = 6;
    int *p = &first;
    int *q = p;
    (*q)++;
    cout << first << endl;
*/
    // Example 3
/*    
    int first = 8;
    int *p = &first;
    cout << (*p)++ << " ";
    cout << first << endl;
*/
    // Example 4
    int *p = 0;
    int first = 110;
    //*p = first;
    cout << *p << endl;
    // ANS - Segmentation fault
    // correct ANS is
    p = &first; // This line will cause a segmentation fault because p is a null pointer and dereferencing it is invalid.



    return 0;
}