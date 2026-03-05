#include <iostream>
using namespace std;

class Image
{
public:
    int width;
    int height;

    void display()
    {
        cout << "\nWidth = " << width << " and height = " << height << endl;
    }
};

int main()
{
    Image img;
    img.height = 23;
    img.width = 53;

    img.display();

    return 0;
}