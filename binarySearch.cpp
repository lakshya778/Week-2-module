#include <iostream>
using namespace std;

int main() {
    int n, target;
    cin >> n;

    int arr[n];
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    cin >> target;

    int low = 0, high = n - 1;
    bool found = false;

    while(low <= high) {
        int mid = low + (high - low) / 2;

        if(arr[mid] == target) {
            found = true;
            break;
        }
        else if(arr[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if(found)
        cout << "Log Found";
    else
        cout << "Log Not Found";

    return 0;
}