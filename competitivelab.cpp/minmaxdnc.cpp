#include<iostream>
using namespace std;

void minmax(int a[], int lb, int ub, int &mi, int &ma) {
    if (lb == ub) {
        mi = ma = a[lb];
    }
    else if (ub - lb == 1) {
        if (a[ub] > a[lb]) {
            ma = a[ub];
            mi = a[lb];
        }
        else {
            ma = a[lb];
            mi = a[ub];
        }
    }
    else {
        int mid = lb + ((ub - lb) / 2);
        int LMIN, LMAX, RMIN, RMAX;
        minmax(a, lb, mid, LMIN, LMAX);
        minmax(a, mid + 1, ub, RMIN, RMAX);
        ma = max(LMAX, RMAX);
        mi = min(LMIN, RMIN);
    }
}

int main() {
    int a[6] = {5, 4, 2, 8, 1, 9};
    int minVal, maxVal;

    minmax(a, 0, 5, minVal, maxVal);

    cout << "Min: " << minVal << ", Max: " << maxVal << endl;

    return 0;
}
 