#include <iostream>

using namespace std;



bool isp(int n, int d = 2) {
    if (n <= 2) {
        return false;
    } else if (n % d == 0) {
        return false;
    } else if (d * d > n) {
        return true;
    }
    return isp(n, d + 1);
}
int main() {
    int num;
    cout << "Enter num: ";
    cin >> num;
    if (isp(num)) {
        cout << endl << num << " isprime";
    } else {
        cout << endl << num << " isntprime";
    }
    return 0;
}








#include <iostream>
#include <vector>
using namespace std;


int main() {
    int day, month, year, hour, minute;
    char dot1, dot2, dot3;
    cout << "Enter(дд.mm.gg чч:мм): ";
    cin >> day >> dot1 >> month >> dot2 >> year >> hour >> dot3 >> minute;
    if (cin.fail() || dot1 != '.' || dot2 != '.' || dot3 != ':' || hour > 24 || minute > 60){
        cout << "(*@)(*#)";
        return 1;
    }
    int m{0};
    vector<int> m1{1, 3, 5, 7, 8, 10, 12};
    vector<int> m2{4, 6, 9, 11}; 
    if (month == 2) {
        m = 3;
    } else {
    for(int i = 0; i++; i < 7){
        if (m1[i] == month) {
            m = 1;
        }
    }
    for(int i = 0; i++; i < 4){
        if (m2[i] == month) {
            m = 2;
        }
    }
    }

    if (m == 3) {
    if (year % 4 == 0 || year % 400 == 0) {
        if (month > 29) {
            cout << "pr";
            return 1;
        }
    } else {
        if (month > 28) {
            cout << "prr";
            return 1;
        }
    }
    } else {
        if (m == 1 && month > 31) {
            cout << "pra";
            return 1;
        }else if (m == 2 && month > 30) {
            cout << "prb";
            return 1;
        }

    }
    cout << 2000+year << "-" << month << "-" << day << " " << hour << ":" << minute;
    return 0;
}
