#include <iostream>
using namespace std;

int main() {
    int data[10];
    int item, loc = -1;

    cout << "Enter 10 elements: ";
    for (int i = 0; i < 10; i++) {
        cin >> data[i];
    }

    cout << "Enter element to search: ";
    cin >> item;

    for (int i = 0; i < 10; i++) {
        if (data[i] == item) {
            loc = i;
            break;
        }
    }

    if (loc == -1) {
        cout << "Search is unsuccessful\n";
    } else {
        cout << item << " is at index " << loc
             << " (position " << loc + 1 << ")\n";
    }

    return 0;
}