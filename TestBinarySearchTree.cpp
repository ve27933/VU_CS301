#include <iostream>
#include "BinarySearchTree.h"
using namespace std;

int main()
{
//	Accum<int> integers(0);
//	integers += 3;
//	integers += 7;
//	cout << integers.GetTotal() << endl;
//	
//	Accum<string> strings("");
//	strings += "hello";
//	strings += " world";
//	cout << strings.GetTotal() << endl;
	
	
	const int ITEM_NOT_FOUND = -9999;
	//? t
	BinarySearchTree<int> t(ITEM_NOT_FOUND);
	//? NUMS
	int NUMS = 5;
	int i;
	
	cout << "inserting element (1 to 5) in the tree" << endl;
	for (i = 0; i<= NUMS; i++)
		t.insert(i);
	
	t.printTree();
	
	return 0;
}
