#include <iostream>
#include <vector>
#include "Kadr.h"
using namespace std;


// prostyy priklad vykorystannya
int main() {
	vector<Kadr> spysok;


	spysok.emplace_back("Ivan Petrenko", 1, 5);
	spysok.emplace_back("Oksana Shevchenko", 2, 3);
	spysok.emplace_back("Petro Ivanov", 1, 4);


	cout << "Spysok pratsivnykiv:\n";
	for (const auto& k : spysok) {
		k.print();
	}


	return 0;
}