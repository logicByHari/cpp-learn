#include <iostream>
#include <vector>
#include <string>
using namespace std;

int maxVal(vector<int> &myVec)
{
    if (myVec.size() == 0)
    {
        return -1;
    }
    int maxVal = myVec[0];
    for (const int &num : myVec)
    {
        if (num > maxVal)
        {
            maxVal = num;
        }
    }
    return maxVal;
}

int main()
{
    vector<int> vec;

    string inp;
    while (true)
    {
        cout << "Enter a number to add in vector : ";
        cin >> inp;

        if (inp != "exit")
        {
            try
            {
                int integer = stoi(inp);
                vec.push_back(integer);
            }
            catch (const std::exception &e)
            {
                cerr << "Enter Valid number : " << e.what() << '\n';
            }
        }
        else
        {
            break;
        }
        cout << "\n";
    }

    cout << "Generated Vector = ";
    for (const auto &i : vec)
    {
        cout << i << ", ";
    }

    cout << "\nMax value from your input = " << maxVal(vec);

    cout << "\n";
    return 0;
}