#include "../Contact folder/C_M_func_NS.cpp"
#include <limits>

int main()
{
    int i = 0;

    do
    {
        char s_c_ch;

        cout << "Enter what you want to do: " << endl
             << "'C' for creating a contact" << endl
             << "'E' for editing a contact" << endl
             << "'F' for finding a contact" << endl
             << "'D' for deleting a contact" << endl
             << "'A' for deleting all of contacts" << endl;

        cin >> s_c_ch;

        if (s_c_ch == 'C' || s_c_ch == 'c')
        {
            string contact_name;
            ulint contact_number;

            cout << "Enter a name: " << endl;
            cin >> contact_name;
            cout << "Enter a number: " << endl;
            cin >> contact_number;

            thread t1(contact_creator, contact_name, contact_number);
            if (t1.joinable() == true)
            {
                t1.join();
            }
        }

        else if (s_c_ch == 'D' || s_c_ch == 'd')
        {
            thread t2(contact_deleter);
            if (t2.joinable() == true)
            {
                t2.join();
            }
        }

        else if (s_c_ch == 'A' || s_c_ch == 'a')
        {
            thread t3(delete_all);
            if (t3.joinable() == true)
            {
                t3.join();
            }
        }

        else if (s_c_ch == 'E' || s_c_ch == 'e')
        {
            thread t4(contact_editor);
            if (t4.joinable() == true)
            {
                t4.join();
            }
        }

        else if (s_c_ch == 'F' || s_c_ch == 'f')
        {
            thread t5(contact_finder);
            if (t5.joinable() == true)
            {
                t5.join();
            }
        }

        char continuation;

        cout << "Do you want to continue?" << endl
             << "'Y' for yes" << endl
             << "'N' for no" << endl;
        cin >> continuation;

        switch (continuation)
        {

        case 'Y':
            break;

        case 'y':
            break;

        case 'N':
            cout << "We appreciate you trying out our app!";
            i++;
            break;

        case 'n':
            cout << "We appreciate you trying out our app!";
            i++;
            break;

        default:
            cerr << "Invalid!";
            break;
        }

        cout << endl;

    } while (i == 0);

    return 0;
}