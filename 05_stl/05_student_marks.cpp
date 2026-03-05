#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<string, int> marksMap;

    while (true)
    {
        try
        {
            cout << "Enter student name (or 'exit' to quit): ";
            string name;
            cin >> name;

            if (name == "exit")
            {
                break;
            }

            cout << "Enter marks for " << name << ": ";
            int marks;
            cin >> marks;

            marksMap[name] = marks;
        }
        catch (const std::exception &e)
        {
            std::cerr << "Enter valid input = " << e.what() << '\n';
            break;
        }
    }

    for (const auto &mark : marksMap)
    {
        cout << "Student " << mark.first << " got " << mark.second << " marks." << endl;
    }
    return 0;
};