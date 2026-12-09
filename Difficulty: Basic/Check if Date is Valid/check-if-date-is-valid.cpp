#include <bits/stdc++.h>
using namespace std;

int main() {
    int d, m, y;
    cin >> d >> m >> y;

    bool valid = true;

    if (y < 1800 || y > 9999 || m < 1 || m > 12 || d < 1) {
        valid = false;
    } else {
        int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        bool leap = (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
        if (leap) daysInMonth[1] = 29;
        if (d > daysInMonth[m - 1]) valid = false;
    }

    cout << (valid ? "true" : "false");
    return 0;
}