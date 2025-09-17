#include <iostream>
#include <cmath>
using namespace std;

//ive updated this program now when we reach to our result the program asks us to cuntino or no

int main() {   
    bool Tryagain = true;
    double radius, base, height, side, length, width, area;
    char responce;
    int choice;

    while(Tryagain) {

        cout << "Choose a shape to calculate its area:\n";
        cout << "1. Circle\n";
        cout << "2. Triangle\n";
        cout << "3. Square\n";
        cout << "4. Rectangle\n";
        cout << "Enter your choice (1-4): ";
        cin >> choice;

        if(choice == 1) {
            cout << "Enter the radius of the circle: ";
            cin >> radius;
            area = M_PI * pow(radius, 2);
            cout << "The area of your circle is: " << area << endl;
        }else if(choice == 2) {
            cout << "Enter the height and base of the triangle: ";
            cin >> height >> base;
            area = 0.5 * base * height;
            cout << "The area of your triangle is: " << area << endl;
        }else if(choice == 3) {
            cout << "Enter the side length of the square: ";
            cin >> side;
            area = pow(side, 2);
            cout << "The area of your square is: " << area << endl;
        }else if(choice == 4) {
            cout << "Enter the length and width of the rectangle: ";
            cin >> length >> width;
            area = length * width;
            cout << "The area of your rectangle is: " << area << endl;
        }else {
        cout << "Unknown choice!" << endl;
        }

        cout << "Do u want to continio?(y/n) ";
        cin >> responce;

        if(responce == 'y' || responce == 'Y') {
            Tryagain = true;
        } else{
            Tryagain = false;
            cout << "Have a nice day";
        }

    }

    return 0;
}
