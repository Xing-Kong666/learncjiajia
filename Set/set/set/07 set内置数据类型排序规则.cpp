#include <iostream>
using namespace std;
#include <set>

class cmp {
public:
	//const为c++11新特性，告诉编译器不会修改cmp里面的状态
	bool operator()(int val, int vall) const {
		//>为降序，<为升序，默认为升序
		return val > vall ;
	}
};
void printzsev(set<int>& s) {
	for (set<int>::iterator it = s.begin(); it != s.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void printzseve(set<int,cmp>& s) {
	for (set<int,cmp>::iterator it = s.begin(); it != s.end(); it++) {
		cout << *it << " ";
	}
	cout << endl;
}
void test07() {
	//默认升序排列
	set<int>s1;
	s1.insert(20);
	s1.insert(202);
	s1.insert(220);
	s1.insert(209);
	s1.insert(208);
	printzsev(s1);

	//设置降序规则cmp,构建仿函数，仿函数需写在类里面
	set<int, cmp>s2;
	s2.insert(28);
	s2.insert(228);
	s2.insert(208);
	s2.insert(287);
	s2.insert(19);
	printzseve(s2);
}
int main07() {
	test07();
	system("pause");
	return 0;
}