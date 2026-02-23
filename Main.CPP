#include <iostream>

using namespace std;

struct strPersonInfo
{
    string FirstName = "";
    string LastName = "";
    unsigned short Age = 0;
    string Phone = "";
};

void ReadPersonInfo(strPersonInfo& PersonInfo)
{
    cout << "Enter Your First Name ? \n";
    cin >> PersonInfo.FirstName;
    cout << "Enter Your Last Name ? \n";
    cin >> PersonInfo.LastName;
    cout << "Enter Your Age ? \n";
    cin >> PersonInfo.Age;
    cout << "Enter Your Phone ? \n";
    cin >> PersonInfo.Phone;
}

void PrintPersonInfo(const strPersonInfo& PersonInfo)
{
    cout << "\n****************************** \n";
    cout << "First Name : " << PersonInfo.FirstName << "\n";
    cout << "Last Name  : " << PersonInfo.LastName << "\n";
    cout << "Phone      : " << PersonInfo.Phone << "\n";
    cout << "Age        : " << PersonInfo.Age << "\n";
    cout << "****************************** \n";
}

void ReadPersons(strPersonInfo Persons[100], int& length)
{
    cout << "How Many Persons you want to entered ? (from 1 To 100) ? \n";
    cin >> length;

    for (int counter = 0; counter < length; counter++)
    {
        cout << "===================== Person " << counter + 1 << " ====================== \n";
        ReadPersonInfo(Persons[counter]);
        cout << "===================================================== \n\n\n";
    }
}

void PrintPersonsCard(strPersonInfo Persons[100], int length)
{

    for (int counter = 0; counter < length; counter++)
    {
        cout << "===================== Person " << counter + 1 << " ====================== \n";
        PrintPersonInfo(Persons[counter]);
        cout << "===================================================== \n\n\n";
    }
}

int main()
{
    strPersonInfo Persons[100];
    int length = 0;

    ReadPersons(Persons, length);
    PrintPersonsCard(Persons, length);

    return 0;
}