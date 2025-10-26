#include<iostream>

using namespace std;

int main(){
    const float PI = 3.14;
    int radius;
    cout << "the radius is ";cin>> radius;
    int area;
    area = PI* radius * radius;
    int circumference;
    circumference = 2* PI* radius;
    int diameter;
    diameter = radius + radius;
    cout<< "Diameter of circle "<< diameter << endl;
    cout<<"The circumference is "<< circumference << endl;
    cout<<"The area is "<< area << endl;
    
    return 0;
}