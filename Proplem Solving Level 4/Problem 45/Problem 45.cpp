

#include <iostream>
using namespace std;
enum enNumber_of_Months{jan=1,feb,march,april,may,june,july,aug,sep,oct,nov,dec};
int Read_number_inRange(string message,int from,int to) {
    int month = 0;
    do {
        cout << message;
        cin >> month;
    } while (month<from || month>to);
        return month;
}
enNumber_of_Months read_Number_of_Months() {
    return enNumber_of_Months(Read_number_inRange("PLEASE,enter the number of month between 1 & 12: ", 1, 12));
}
string check_day(enNumber_of_Months months) {
	switch (months) {
	case enNumber_of_Months::jan: return "month is jan";
    case enNumber_of_Months::feb: return "month is feb";
    case enNumber_of_Months::march: return "month is march";
    case enNumber_of_Months::april: return "month is april";
    case enNumber_of_Months::may: return "month is may";
    case enNumber_of_Months::june: return "month is june";
    case enNumber_of_Months::july: return "month is july";
    case enNumber_of_Months::aug: return "month is aug";
    case enNumber_of_Months::sep: return "month is sep";
    case enNumber_of_Months::oct: return "month is oct";
    case enNumber_of_Months::nov: return "month is nov";
    case enNumber_of_Months::dec: return "month is dec";
	}

}
int main()
{
    cout<<check_day(read_Number_of_Months())<<endl;
}

