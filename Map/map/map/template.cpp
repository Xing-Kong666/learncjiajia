#include <iostream>
using namespace std;
#include <map>
#include <string>

void printxxxx(map<int,int>&m) {
	for (map<int, int>::iterator it = m.begin(); it != m.end(); it++) {
		cout << "key = " << it->first << " value = " << it->second << endl;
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