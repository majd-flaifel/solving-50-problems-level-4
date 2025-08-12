
/*if you want to ask the user if he want to reverse his/her name*/

#include <iostream>
using namespace std;
struct stperson_name {
    string first_name;
    string last_name;
    bool reverse;
};
stperson_name read_name() {
    stperson_name person_name;
    cout << "enter your first name: ";
    cin >> person_name.first_name;
    cout << "enter your last name: ";
    cin >> person_name.last_name;
    cout << "do you want to reverse your full name? enter 1 for yes,enter 0 for no ";
    cin >> person_name.reverse;
    cout << endl;
    return person_name;
}
string get_full_name(stperson_name person_name) {
    string full_name = "";
    if (person_name.reverse == 1)
        full_name = person_name.last_name + " " + person_name.first_name;
    else
    full_name = person_name.first_name + " " + person_name.last_name;
    return full_name;
}
void print_name(string full_name) {
    cout << "your full name is: " << full_name;

    cout << endl;
}
int main()
{
    print_name(get_full_name(read_name()));
}
