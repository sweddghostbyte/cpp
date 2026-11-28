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
