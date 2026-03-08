
#include <iostream>
using namespace std;
int main()
{
	int n;
	cin >> n;
	if (n == 0)
		return 0;
	int r;
	if (n % 2 == 0&&n>2) {
		r = n - 2;
		if(r%2==0)
			cout << "YES";
	}else
		cout << "NO";
}
