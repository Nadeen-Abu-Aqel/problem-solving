#include<iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int index;
	bool islucky = true;
	int* arr = new int[n];
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
			arr[index] = i;
			index++;

        }
    }
	for (int i = 0; i < index; i++) {
        while (arr[i]) {
			if (arr[i] % 10 == 7 || arr[i] % 10 == 4) {
				arr[i] /= 10;
			}
			else {
				islucky = false;
				break;
			}
			if (islucky == true) {
				cout < "YES";	
				return;
			}
       }
		cout << "NO";
	}
}