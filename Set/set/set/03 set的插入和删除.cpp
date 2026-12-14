#include <iostream>
using namespace std;
#include <set>

void printzthr(set<int>& s) {
	for (set<int>::iterator it = s.begin(); it != s.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test03() {
	set<int>s1;
	//²åÈë
	s1.insert(800);
	s1.insert(900);
	s1.insert(100);
	s1.insert(600);
	printzthr(s1);

	//É¾³ı,posÎ»ÖÃ
	s1.erase(s1.begin());
	printzthr(s1);
	//É¾³ı£¬ÔªËØÉ¾³ı
	s1.insert(299);
	printzthr(s1);
	s1.erase(299);
	printzthr(s1);

	//É¾³ı£¬Çø¼äÉ¾³ı
	//s1.erase(s1.begin(), s1.end());
	s1.clear();//Óëbegin->endÒ»ÖÂ
	printzthr(s1);
}
int main03() {
	test03();
	system("pause");
	return 0;
}