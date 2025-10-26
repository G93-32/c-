#include<iostream>

using namespace std;

int main(){
    const double PI = 3.141592;
    double radius,height,area,volume;
    cout << "Enter the radius of the cylinder ";
    cin>> radius;
    cout << "Enter the height of the cylinder ";
    cin>> height;
    area = 2 * PI * radius * (radius + height);
    volume = PI * radius * radius * height;
    cout << "The area of the cylinder is "<< area << endl;
    cout << "The volume of the cylinder is "<< volume << endl;
    return 0;
}