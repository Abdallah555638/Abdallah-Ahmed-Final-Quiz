//#include<iostream>
//#include <vector>
//using namespace std;
//
//int findTownGudge(int n, vector<vector<int>>& Trust) {
//	vector<int> trustscore(n+1, 0);
//
//	for (auto& t : Trust) {
//		int a = t[0];
//		int b = t[1];
//
//		trustscore[a]--;
//		trustscore[b]++;
//	}
//
//	for (int i = 0; i <= n; i++) {
//		if (trustscore[i]==n-1) {
//			return i;
//		}
//	}
//	return -1;
//}
//
//int main() {
//    // ex1
//	int n1 = 2; 
//	vector<vector<int>> Trust1 = { {1,2} };
//	cout << "The Judge is : " << findTownGudge(n1 , Trust1)<< endl;
//	//ex2
//	int n2 = 3; 
//	vector<vector<int>> Trust2 = { {1,3} , {2,3} };
//	cout << "The Judge is : " << findTownGudge(n2 , Trust2)<< endl;
//	//ex3
//	int n3 = 3; 
//	vector<vector<int>> Trust3 = { {1,3} , {2,3} , {3,1} };
//	cout << "The Judge is : " << findTownGudge(n3 , Trust3)<< endl;
//}