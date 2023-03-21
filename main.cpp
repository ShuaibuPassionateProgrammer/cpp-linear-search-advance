#include <iostream>
#include <conio.h>
#include <string>
#define NEWLINE '\n'

using std::cout;
using std::cin;
using std::string;

int linearSearch(int nums], int target);

int main()
{
	int nums[] = {9, 8, 7, 6, 5, 4, 3, 2, 1};
	int target = 22;

	int result = linearSearch(nums, target);

	if(result != -1)
	{
		cout << "Element found at: " << result << NEWLINE
	}
	else
	{
		cout << "Element not found" << NEWLINE;
	}

	return 0;
}

int linearSearch(int nums[], int target)
{
	for(int i=0; i<9; i++)
	{
		if(nums[i] == target)
		{
			return i;
		}
	}
	return -1;
}