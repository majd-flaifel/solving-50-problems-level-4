
#include <iostream>
using namespace std;
void read_rect_info(float& len, float& wid) {
	cout << "enter the length of rectangle  : ";
	cin >> len;
	cout << "enter the width of rectangle  : ";
	cin >> wid;
}
float calculate_rect_area(float len, float wid) {

	return len * wid;
}
void print_rect_area(float area) {
	cout << "The area of the rectangle= " << area << endl;

}
int main()
{
	float len, wid;
	read_rect_info(len, wid);
	print_rect_area(calculate_rect_area(len, wid));
}