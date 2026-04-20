

#include <iostream>
#include <vector>
using namespace std;


bool check(string A)
{

	



	vector<string> key{ "TOAD", "CAT", "RAT", "LIZARD", "DOG", };
	for (int i = 0; i < key.size(); i++)
	{
		if (A == key[i])
		{

			return true;
		}


	}
	return false;

}


int main()
{
	string guess;
	guess = "dog";
	int direc;

	vector<vector<string>> grid
	{

		{"L", "G", "Q", "P", "I", "Z", "E", "F", "M", "F",},
		{"T", "A", "L", "I", "V", "B", "D", "Z", "W", "T",},
		{ "Y", "T", "A", "T", "A", "W", "G", "P", "Q", "J",},
		{"H", "O", "D", "O", "G", "L", "X", "R", "M", "R",},
		{"G", "A", "P", "M", "X", "I", "B", "F", "I", "A",},
		{"V", "D", "O", "O", "T", "Z", "I", "N", "E", "T",},
		{"R", "I", "G", "N", "C", "A", "R", "W", "Z", "F",},
		{"G", "Y", "B", "K", "J", "R", "D", "V", "R", "I",},
		{"R", "X", "S", "Y", "F", "D", "T", "K", "S", "H",}


	};






	for (int i = 0; i < grid.size(); i++)
	{
		for (int j = 0; j < grid[i].size(); j++)
		{
			cout << grid[i][j] << " ";
		}
		cout << "\n";





	}


	cout << "type in a word you think you see \n and then pick the direction";
	cin >> guess;
	cout << " what direction is your word going\n    1.horizontal      2.vertical,        3.diagonal";
	cin >> direc;

	cout << check(guess);
	if (check(guess) == true)
	{
		way(direc);
	}

  

}
int way(int B)
{
	if ()
}
