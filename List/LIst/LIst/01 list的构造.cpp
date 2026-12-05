#include <iostream>
using namespace std;
#include <list>

//list即为链表数据结构
//list的插入删除相较于vector容器更加方便，但是不支持随机访问，访问效率不及vector
//list和vector属于互补
//list的插入删除不会影响其迭代器的位置
void printzfi(const list<int>&l) {
	list<int>::const_iterator it = l.begin();
	for (int i = 0; i < l.size(); i++) {
		cout << *it << " ";
		it++;
	}
	cout << endl;
}
void test01() {
	list<int>l1;
	for (int i = 0; i < 32; i++) {
		l1.push_back(i);
	}
	printzfi(l1);
	list<int>l2(l1.begin(), l1.end());
	printzfi(l2);
	list<int>l3(3, 135);
	printzfi(l3);
	list<int>l4(l3);
	printzfi(l4);
}
int main01() {
	test01();
	system("pause");
	return 0;
}