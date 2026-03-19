#include <iostream>
using namespace std;

void calc (int *a, int *b, int *sum, int *diff)
{
	*sum = *a + *b;
	*diff = *a - *b;
}

int main()
{
	int a;
	int b;
	int sum;
	int diff;
	
	cin >> a >> b;

	calc(&a, &b, &sum, &diff);
	cout << "Sum = " << sum << endl;
	cout << "Diff = " << diff << endl;
	return 0;
}
