#include <iostream>
using namespace std;
#include <deque>
#include <algorithm>

void test06() {
	deque<int>d1;
	d1.push_back(42);
	d1.push_back(421);
	d1.push_back(42252);
	d1.push_back(4522);
	d1.push_front(421);
	d1.push_front(923);
	d1.push_front(1003);
	deque<int>d2(d1);
	sort(d2.begin(), d2.end());
	for (int i = 0; i < d1.size(); i++) {
		cout << d1[i] << " ";
	}
	cout << endl;
	for (int i = 0; i < d2.size(); i++) {
		cout << d2[i] << " ";
	}
	cout << endl;
}
int main06() {
	test06();
	system("pause");
	return 0;
}