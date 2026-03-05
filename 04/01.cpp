#include <iostream>
using namespace std;

class Rectangle{
    private:
        int length;
        int width;
    
    public:
        Rectangle(int w, int l): length(l), width(w) {}

        int area(){
            return length * width;
        }
};

int main(){

    Rectangle rect(3,5);
    cout << "Area of the rectangle: " << rect.area() << endl;

    return 0;
};