#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void fill(int a[], int n, int i = 0) {
    if (i == n) return;
    a[i] = 15 + rand() % 71;
    fill(a, n, i + 1);
}

void process(int a[], int n, int i, int& count, int& sum) {
    if (i == n) return;
    if (a[i] % 2 != 0 && i % 13 != 0) {
        count++;
        sum += a[i];
        a[i] = 0;
    }
    process(a, n, i + 1, count, sum);
}

void print(int a[], int n, int i = 0) {
    if (i == n) { cout << endl; return; }
    cout << a[i] << " ";
    print(a, n, i + 1);
}

int main() {
    srand(time(0));
    const int N = 21;
    int a[N];

    fill(a, N);
    cout << "Start massive:\n";
    print(a, N);

    int count = 0, sum = 0;
    process(a, N, 0, count, sum);

    cout << "\nCount = " << count << ", Sum = " << sum << endl;
    cout << "Modified massive:\n";
    print(a, N);
}
