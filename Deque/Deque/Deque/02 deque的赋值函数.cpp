#include <iostream>
using namespace std;
#include <deque>

void printzt(const deque<int>& d) {
	for (deque<int>::const_iterator it = d.begin(); it != d.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test02() {
	deque<int>d1;
	for (int i = 0; i < 32; i++) {
		d1.push_back(i);
	}
	printzt(d1);

	deque<int>d2;
	d2 = d1;
	printzt(d2);

	deque<int>d3;
	d3.assign(d1.begin(),d1.end());
	printzt(d3);

	deque<int>d4;
	d4.assign(23, 52);
	printzt(d4);

}
int main02() {
	test02();
	system("pause");
	return 0;
}