// assignmen_1 2/3/26
/*
Q1.1 Create a class Box with private members length, width, and height.
Write:
     A parameterized constructor
     A function setDimensions(int, int, int) that uses this-> to distinguish between
    member variables and parameters
     A function volume() to compute the volume
Demonstrate:
     Initialization using constructor
     Assignment using setDimensions()
*/

#include <iostream>
#include <string>
using namespace std;

class Box{
private:
    int length, width, height;

public:
    Box(int length,int width, int height){
     this->length=length;
     this->width=width;
     this->height=height;
    }

    void setDimensions(int length, int width, int height) {
        this->length = length;
        this->width = width;
        this->height = height;
    }

    int volume(){
        return length*width*height;
    }

    void display() {
        cout << "Length: " << length << ", Width: " << width
             << ", Height: " << height << endl;
    }

};
int main()
{
    Box b(2,4,7);
    b.display();
    cout<<"using class contructor Volume :"<<b.volume()<<endl;

    b.setDimensions(2,4,5);
    b.display();
    cout<<"Using setdimensions Volume :"<<b.volume()<<endl;
    return 0;

}
