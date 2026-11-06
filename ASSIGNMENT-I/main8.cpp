/*
8. Create a class Volume with overloaded functions to calculate:
Volume of a cube
Volume of a cylinder
Volume of a cuboid
*/

#include <iostream>
using namespace std;

class Volume {
    public:

    void vol(int length){
        int v = length*length*length;
        cout<<"Volume of the cube is: "<<v<<endl;
    }
    void vol(int radius, int height){
        int v = (22/7)*radius*radius*height;
        cout<<"Volume of the cylinder is: "<<v<<endl;
    }
    void vol(int length, int width, int height){
        int v = length*width*height;
        cout<<"Volume of the cuboid is: "<<v<<endl;
    }
};
int main(){
    Volume v1;

    v1.vol(5);
    v1.vol(4,5);
    v1.vol(4,5,6);
}
