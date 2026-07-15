#include <iostream>
#include <iomanip>

using namespace std;


bool my_greater(int x, int y) {
    return x > y;
}

int add(int x, int y = 1, int z = 0) {
    return x + y + z;
}

int main() {
    // int a = 10;
    // cout << "oct: " << oct << a << endl;
    // cout << "dec: " << dec << a << endl;
    // cout << "hex: " << hex << a << endl;

    // double b = 3.1415926;
    // cout << "默认输出: " << b << endl;
    // cout << setprecision(2) << setiosflags(ios::fixed) << b << endl;

    // cout << setw(10) << 3.1415 << endl;
    // cout << setw(10) << setfill('0') << 3.1415 << endl;
    // cout << setw(10) << setfill('0') << setiosflags(ios::left) << 3.1415 << endl;
    // cout << setw(10) << setfill('-') << setiosflags(ios::right) << 3.1415 << endl;

    // const int a = 10;
    // int* p = &a;
    // *p = 20;
    // cout << a;

    // bool a = false;
    // bool b = true;

    // cout << my_greater(2, 1) << endl;
    // cout << a;

    // enum Color {
    //     RED,
    //     GREEN,
    //     BLUE
    // };

    // enum Color c = RED;

    // cout << c << endl;
    // // c = 1;
    // c = GREEN;
    // cout << c << endl;

    // cout << add(2) << endl;
    // cout << add(1, 3) << endl;
    // cout << add(1, 2, 3) << endl;
}


