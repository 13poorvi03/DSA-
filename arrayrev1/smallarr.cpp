#include <iostream>
#include <climits>
using namespace std;

int smallestnum(int x, int arr[]) {
    int small = INT_MAX;

    for (int i = 0; i < x; i++) {
        if (arr[i] < small) {
            small = arr[i];
        }
    }

    return small;
}

int main() {
    int arr[] = {10, 4, 8, 2, 15};
    int n = 5;

    cout << "Smallest element: " << smallestnum(n, arr);

    return 0;
}