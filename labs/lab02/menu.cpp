/*
    Name: Shun Lae Pyae Zaw
    Lab No: 2
    Question No: 3
    file: menu.cpp
    Date: 24/ 12/ 26
*/

#include <iostream>
using namespace std;

int main() {
    // task 1 Declare constants named PI to have the same value as in the menuu.py
    const double PI = 3.14159;

    // task 2 declare integer variable to store the choice for the menu selection
    int choice;

    // task 3 declare double variables to stor1e radius, length, width, base, height and area of shapes
    double radius;
    double length;
    double width;
    double base;
    double height;
    double area;

    // task 4 Display the menu and get the user's choice, such as in menu.py 
    do {
        cout << "1.Circle\n2.Rectangle\n3.Triangle\n0.Exit\n";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter the radius of the circle: ";
                cin >> radius;
                area = PI * radius * radius;
                cout << "The area of the circle with radius " << radius << " is " << area << endl;
                break;

            case 2:
                cout << "Enter the length of the rectangle: " << endl;
                cin >> length;
                cout << "Enter the width of the rectangle: " << endl;
                cin >> width;
                area = length * width;
                cout << "The area of the rectangle with length " << length << " and width " << width << " is " << area << endl;
                break;

            case 3:
                cout << "Enter the base of the triangle: " << endl;
                cin >> base;
                cout << "Enter the height of the triangle: " << endl;
                cin >> height;
                area = 0.5 * base * height;
                cout << "The area of the triangle with base " << base << " and heigth " << height << " is " << area << endl;
                break;

            case 0:
                cout << "Existing the program." << endl;
                break;

            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    } while (choice != 0);
    
    return 0;
}