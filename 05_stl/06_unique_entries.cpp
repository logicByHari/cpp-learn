#include <iostream>
#include <vector>
#include <set>
#include <string>
using namespace std;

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

    set<int> mySet;

    cout << "Generated Vector = ";
    for (const auto &i : vec)
    {
        cout << i << ", ";
        mySet.insert(i);
    }

    cout << "\n";
    cout << "Unique entries in vector = ";
    for (const auto &i : mySet)
    {
        cout << i << ", ";
    }

    cout << "\n";
    return 0;
}