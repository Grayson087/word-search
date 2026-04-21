

#include <iostream>
#include <vector>
#include <algorithm>
#include "grid.h"
#include <stdlib.h>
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
int way(int B, string G)
{
	if (B == 1 && G == "DOG")
	{
		
		return 1;

	}
	else if (B == 2 && G == "TOAD")
	{
		
		return 2;
	}
	else if (B == 2 && G == "LIZARD")
	{
		
		return 3;
	}
	else if (B == 2 && G == "RAT")
	{
		
		return 4;
	}
	else if (B == 3 && G == "CAT")
	{
		
		return 5;
	}
	else
	{
		
		return 0;
	}
}


int main()
{
	string guess;
	guess = "?";
	int direc, choice = 0, done = 0;
	
	
	
	vec grid {



		{"L", "G", "Q", "P", "I", "Z", "E", "F", "M", "F", },
		{ "T", "A", "L", "I", "V", "B", "D", "Z", "W", "T", },
		{ "Y", "T",	 "A", "T", "A", "W", "G", "P", "Q", "J", },
		{ "H", "O", "D", "O", "G", "L", "X", "R", "M", "R",},
		{ "G", "A", "P", "M", "X", "I", "B", "F", "I", "A", },
		{ "V", "D", "O", "O", "T", "Z", "I", "N", "E", "T", },
		{ "R", "I", "G", "N", "C", "A", "R", "W", "Z", "F", },
		{ "G", "Y", "B", "K", "J", "R", "D", "V", "R", "I", },
		{ "R", "X", "S", "Y", "F", "D", "T", "K", "S", "H", }


	};
	
	vector<string>answers{ "?","?","?","?","?" };

	while (done < 5)
	{

		choice = -1;
		done == 0;
	
		
         cout << "\nto play pick 1\n to see the answers you have so far pick 2";
		 cin >> choice;
		
		
		
		if (choice == 1)
		{


			write(grid);
			cout << "\ntype in a word you think you see (all capps) \n and then pick the direction";
			cin >> guess;
			cout << " what direction is your word going\n    1.horizontal      2.vertical,        3.diagonal";
			cin >> direc;

			cout << check(guess);
			if (check(guess) == true)
			{
				
				if (way(direc, guess) == 1)
				{
					answers[0] = "DOG";
					done++;
					cout << "\nyou found DOG";
						
				}
				
				else if (way(direc, guess) == 2)
				{
					cout << "\nyou found TOAD";
					answers[1] = "TOAD";
					done++;
				}
				
				else if (way(direc, guess) == 3)
				{
					cout << "\nyou found LIZARD";
					answers[2] = "LIZARD";
					done++;
				}
				
				else if (way(direc, guess) == 4)
				{
					cout << "\nyou found RAT";
					answers[3] = "RAT";
					done++;
				}
				
				else if (way(direc, guess) == 5)
				{
					cout << "\nyou found CAT";
					answers[4] = "CAT";
					done++;
				}
				else {
					cout << "\nincorect try again";
				}
			}
			else {
				cout << "\nincorect try again";
			}
		}
		else  if (choice == 2)
		{
			write(answers);
		}
		else
		{
			cout << "\ninvalid choice";
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			
		}
	
	
	
	
	
	

	}
	write(grid);
	{
		cout << "congrats you solved the word search";
	}
}