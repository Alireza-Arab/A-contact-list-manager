#include <iostream>
#include <vector>
#include <thread>

using namespace std;

typedef unsigned long long int ulint;

namespace contacts
{
    vector<string> contacts;
    vector<ulint> numbers;
}

void contact_creator(string a, ulint b)
{
    if (b < 10000000 || b > 10000000000)
    {
        cerr << "Number is invalid!" << endl;
    }
    else
    {
        contacts::contacts.push_back(a);
        contacts::numbers.push_back(b);
        cout << "Your contact is added!" << endl;
    }
};

void contact_deleter()
{
    int i, j;

    cout << "Which contact do you want to delete?" << endl;

    cin >> i;

    if (i <= 0 || contacts::contacts.empty() == true || contacts::numbers.empty() == true)
    {
        cerr << "Invalid!" << endl;
    }

    else
    {
        j = i - 1;
        contacts::contacts.erase(contacts::contacts.begin() + j);
        contacts::numbers.erase(contacts::numbers.begin() + j);

        cout << "Contact " << i << " is deleted!" << endl;
    }
}

void delete_all()
{
    char ans;

    cout << "Do you confirm?" << endl
         << "'Y' for Yes & 'N for No'" << endl;
    cin >> ans;

    if (ans == 'Y' || ans == 'y')
    {
        contacts::contacts.clear();
        contacts::numbers.clear();
        cout << "All of contacts are deleted!" << endl;
    }
    else if (ans == 'N' || ans == 'n')
    {
        cout << "No cantacts are deleted!" << endl;
    }
    else if (ans != 'Y' || ans != 'y' || ans != 'N' || ans != 'n' ||
             contacts::contacts.empty() == true || contacts::numbers.empty() == true)
    {
        cerr << "Invalid!";
    }
}

void contact_editor()
{
    int i, j;

    cout << "Which contact do you want to edit?" << endl;
    cin >> i;

    if (i <= 0 || contacts::contacts.empty() == true || contacts::numbers.empty() == true)
    {
        cerr << "Error!" << endl;
    }
    else
    {
        j = i - 1;
        contacts::contacts.erase(contacts::contacts.begin() + j);
        contacts::numbers.erase(contacts::numbers.begin() + j);

        cout << "Contact " << i << " is deleted!" << endl;

        string a;
        ulint b;

        cout << "Enter a new name: " << endl;
        cin >> a;
        cout << "Enter a new number: " << endl;
        cin >> b;

        if (b < 10000000 || b > 10000000000)
        {
            cerr << "Number is invalid!";
        }
        else
        {
            contacts::contacts.push_back(a);
            contacts::numbers.push_back(b);
            cout << "Your contact is added!" << endl;
        }
    }
}

void contact_finder()
{
    int i;

    cout << "Which contact do you want to see?" << endl
         << "Enter a number: " << endl;
    cin >> i;

    if (contacts::contacts.empty() == true || contacts::numbers.empty() == true)
    {
        cerr << "Invalid!" << endl;
    }
    else if (contacts::contacts.size() < i || contacts::numbers.size() < i)
    {
        cerr << "Please enter a number less than the total number of contacts!" << endl;
    }
    else if (contacts::contacts.size() >= i || contacts::numbers.size() >= i)
    {
        cout << "Contact name:" << endl;
        cout << contacts::contacts[i - 1] << endl;
        cout << "Contact phone number:" << endl;
        cout << contacts::numbers[i - 1] << endl;
    }
}
