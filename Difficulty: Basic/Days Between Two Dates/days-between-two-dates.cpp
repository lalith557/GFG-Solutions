class Solution {
public:
    bool isLeap(int y) {
        return (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0));
    }

    int countDays(int d, int m, int y) {
        int days[] = {0, 31, 28, 31, 30, 31, 30,
                      31, 31, 30, 31, 30, 31};

        if (isLeap(y))
            days[2] = 29;

        int total = 0;

        for (int i = 1; i < m; i++)
            total += days[i];

        total += d;

        int years = y - 1;

        total += years * 365 + years / 4
                 - years / 100 + years / 400;

        return total;
    }

    int numOfDays(int d1, int m1, int y1,
                  int d2, int m2, int y2) {

        int date1 = countDays(d1, m1, y1);
        int date2 = countDays(d2, m2, y2);

        return abs(date2 - date1);
    }
};