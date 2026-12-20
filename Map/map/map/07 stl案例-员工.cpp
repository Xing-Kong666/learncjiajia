#include <iostream>
using namespace std;
#include <map>
#include <vector>
#include <string>
#include <ctime>

#define CEHUA 0
#define MEISHU 1
#define YANFA 2
#define XUANCHUAN 3
//创建不同部门员工并展示，员工类有姓名和工资
class worker {
public:
	string name;
	int wage;
};
void Createworker(vector<worker>& v) {
	string name[] = { "jack","kangkang","lihua","micheal","xiao hong","jane","john" };
	for (int i = 0; i < 7; i++) {
		worker w;
		w.name = name[i];
		w.wage = rand() % 11001 + 9000;
		v.push_back(w);
	}
}
void Assignworker(multimap<int, worker>& m, vector<worker>& v) {
	for (vector<worker>::iterator it = v.begin(); it != v.end(); it++) {
		int val = rand() % 4;
		m.insert(make_pair(val, *it));
	}
}
void print(multimap<int, worker>::iterator begin,multimap<int,worker>::iterator end,int num) {
	if (num == 0)cout << "------策划部------" << endl;
	else if (num == 1)cout << "------美术部------" << endl;
	else if (num == 2)cout << "------研发部------" << endl;
	else cout << "------宣传部------" << endl;
	for (multimap<int, worker>::iterator it = begin; it != end; it++) {
		cout << "部门：" << it->first << " 员工姓名：" << it->second.name << " 员工工资：" << it->second.wage << endl;
	}
	cout << endl;
}
void Showemployee(multimap<int, worker>& m) {
	multimap<int, worker>::iterator begin = m.begin();
	multimap<int, worker>::iterator end;
	end = m.find(MEISHU);
	print(begin, end, CEHUA);
	begin = end;
	end = m.find(YANFA);
	print(begin, end, MEISHU);
	begin = end;
	end = m.find(XUANCHUAN);
	print(begin, end, YANFA);
	begin = end;
	end = m.end();
	print(begin, end, XUANCHUAN);
}
int main07() {
	srand(time(0));
	//创建员工列表
	vector<worker>v;
	Createworker(v);
	//划分部门
	multimap<int, worker>m;
	Assignworker(m, v);
	//展示部门成员
	Showemployee(m);
	system("pause");
	return 0;
}