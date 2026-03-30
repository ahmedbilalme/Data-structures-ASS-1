#include<iostream>
using namespace std;

void tower_hanoi(int n, string src, string help, string des) {
    if (n == 1) {
        cout << "Disk 1 moved from " << src << " to " << des << endl;
        return;
    }

    tower_hanoi(n - 1, src, des, help);

    cout << "Disk " << n << " moved from " << src << " to " << des << endl;

    tower_hanoi(n - 1, help, src, des);
}

int main() {
    int n;

    cout << "Enter number of disks: ";
    cin >> n;

    tower_hanoi(n, "A", "B", "C");

    return 0;
}
