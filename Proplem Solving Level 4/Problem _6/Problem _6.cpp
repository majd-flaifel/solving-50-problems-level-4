

#include <iostream>
using namespace std;
struct stperson_name {
    string first_name;
    string last_name;
};
stperson_name read_name() {
    stperson_name person_name;
    cout << "enter your first name: ";
    cin >> person_name.first_name;
    cout << "enter your last name: ";
    cin >> person_name.last_name;
    cout << endl;
    return person_name;
}
string get_full_name(stperson_name person_name) {
    string full_name="";
    
    full_name= person_name.first_name + " " + person_name.last_name;
    return full_name;
 }
void print_name(string full_name) {
    cout << "your full name is: "<<full_name;
    
    cout << endl;
}
int main()
{
    print_name(get_full_name(read_name()));
}
