#pragma
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

typedef::vector<vector<string>> vec;
string write(vector<vector<string>>grid)
{
	for (int i = 0; i < grid.size(); i++)
	{
		for (int j = 0; j < grid[i].size(); j++)
		{
			cout << grid[i][j] << " ";
		}
		cout << "\n";

		
		


	}
	return ("0");
}
string write(vector<string>grid)
{
	
	
		for (int j = 0; j < grid.size(); j++)
		{
			cout << grid[j] << " ";
		}
		





	
	return ("0");
}
