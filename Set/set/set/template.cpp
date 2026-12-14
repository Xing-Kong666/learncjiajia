#include <iostream>
using namespace std;
#include <set>

void printxxxx(set<int>& s) {
	for (set<int>::iterator it = s.begin(); it != s.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void testxx() {

}
int mainxx() {
	testxx();
	system("pause");
	return 0;
}