#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void createVectorUsingTerminal(vector<int> &myV)
{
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
                myV.push_back(integer);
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
}

void sortVector(vector<int> &vec)
{
    /**
     * Method 1 : with default configuration.
     */
    sort(vec.begin(), vec.end());
    cout << "Sorted Vector = ";
    for (const auto &i : vec)
    {
        cout << i << ", ";
    }
    cout << "\n";
}

int main()
{
    vector<int> myVec;
    createVectorUsingTerminal(myVec);
    sortVector(myVec);
    return 0;
};
