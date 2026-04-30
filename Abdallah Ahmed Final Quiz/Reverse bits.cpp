//#include <iostream>
//#include <algorithm>
//using namespace std;
//
//uint32_t Reverse_bits(uint32_t n) {
//	uint32_t result = 0;
//	for (int i = 1; i <= 32;i++) {
//		result <<= 1;
//		result |= (n & 1);
//		n >>= 1;
//	}
//	return result;
//}
//
//int main() {
//	//ex1;
//	uint32_t n1 = 43261596;
//	cout << Reverse_bits(n1) << endl;;
//	//ex2;
//	uint32_t n2 = 2147483644;
//	cout << Reverse_bits(n2)<<endl;
//	
//}