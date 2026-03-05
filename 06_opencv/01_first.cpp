#include <opencv2/opencv.hpp>
#include <iostream>
using namespace cv;
using namespace std;

int main()
{
    Mat img = imread("./images/image.png");

    if (img.empty())
    {
        cout << "\nImage not found.";
        return 0;
    }

    cout << "\nImage width = " << img.rows;
    cout << "\nImage Height = " << img.cols;

    cout << "\nImage Number of channels = " << img.channels();

    /* Pixel access */
    Vec3b pixel = img.at<Vec3b>(10, 10);

    imshow("img", img);
    waitKey(0);
    destroyAllWindows();

    cout << endl;
    return 0;
}