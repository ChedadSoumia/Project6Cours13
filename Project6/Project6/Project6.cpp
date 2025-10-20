#include "clsMyStackArr.h"
int main()
{

	clsMyStackArr<int> MyStackArr;


	MyStackArr.push(4);
	MyStackArr.push(3);
	MyStackArr.push(8);
	MyStackArr.Print();
	MyStackArr.pop();
	MyStackArr.Print();


	return 0;
}
