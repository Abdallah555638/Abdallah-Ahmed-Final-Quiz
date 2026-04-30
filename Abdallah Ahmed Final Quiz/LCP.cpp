#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
string LCP(vector<string>&strs) {
	if (strs.empty()) {
		cout << "The Vector is Empty" << endl;
	}
	sort(strs.begin(), strs.end());

	string first = strs[0];
	string end = strs[strs.size()-1];
	int count = 0;
	while (count < first.size()&&count < end.size() && first[count] == end[count]) {
		count++;
	}
	return first.substr(0, count);
}/*
int main() {
	vector<string> strs = { "flower" , "flow" , "flight"};
	cout << LCP(strs) << endl;
}*/