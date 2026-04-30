//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//void maxCoins(int amount , vector<int>& Coins) {
//	sort(Coins.rbegin() ,Coins.rend());
//	vector<int> result;
//	for (int coin : Coins) {
//		while (amount >= coin) {
//			amount -= coin;
//			result.push_back(coin);
//		}
//	}
//	cout << "Coins Used" << endl;
//	for (int coin : result) {
//		cout << coin << " ";
//	}
//}
//
//int main() {
//	int amount = 68; 
//	vector <int> coins = { 1,5,10,25,50 };
//	maxCoins(amount, coins);
//}