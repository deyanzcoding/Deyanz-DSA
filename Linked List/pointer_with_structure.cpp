#include <iostream>
using namespace std;
struct student {
    int roll;
    char name[10];
    float per;
};

int main() {

    struct student ss, *ptr;
    ptr = &ss;

    cout << "Enter roll : ";
    cin >> ss.roll;
    cout << "Enter name : ";
    cin >> ss.name;
    cout << "Enter per : ";
    cin >> ss.per;

    // cout << "Roll : " << ss.roll << endl;
    // cout << "Name : " << ss.name << endl;
    // cout << "Percentage : " << ss.per;

    cout << "Roll : " << ptr->roll << endl;
    cout << "Name : " << ptr->name << endl;
    cout << "Percentage : " << ptr->per << endl;

    return 0;
}