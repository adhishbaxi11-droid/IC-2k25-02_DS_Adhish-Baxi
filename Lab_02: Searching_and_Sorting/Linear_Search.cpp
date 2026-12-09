#include <iostream>
using namespace std;
int main() {
    int arr [^^10^^], num, index = -1;
    cout << "Enter 10 numbers: ";
    for (int i = 0; i < 10; i++)
        cin >> arr[i];
    cout << "Enter the number to search: ";
    cin >> num;
    for (int i = 0; i < 10; i++) {
        if (arr[i] == num) {
            index = i;
            break;
        }
    }
    if (index != -1)
        cout << "Element found at index " << index << endl;
    else
        cout << "Element not found" << endl;
    return 0;
}
