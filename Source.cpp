#include <iostream>
#include <cstdlib>
#include <ctime>


/*
  x o x 
  x o x
  x o x

  3 rows 
  3 colums
*/

//IA
int computerTurn(char(&arr)[3][3])
{
	while (true)
	{
		int move = std::rand() % 9;
		int row = move / 3;
		int col = move % 3;

		if (arr[row][col] == 0)
			return move;
	}
}


bool changeValue(int value, char (&arr)[3][3], char c)
{
	int column= value % 3;
	int row = int (value / 3);

	if (arr[row][column] == 0)
	{
		arr[row][column] = c;
		return true;
	}
	else
	{
		return false;
	}
	
	


}

const void print(const char arr[3][3])
{
	for (int i = 0; i < 3; i++)
	{
		if (arr[i][2] == (arr[i][2]))
		{
			std::cout << "\n";
		}

		for (int j = 0; j < 3; j++)
		{
			if (arr[i][j] == 0)
			{
				std::cout << " | " << " " << " | ";
			}
			else
			{
				std::cout << " | " << arr[i][j] << " | ";
			}
			

		}
	}

}

bool hasWin(const char arr[3][3])
{
	// rows
	for (int i = 0; i < 3; i++) {
		if (arr[i][0] != 0 &&
			arr[i][0] == arr[i][1] &&
			arr[i][1] == arr[i][2])
			return true;
	}

	// columns
	for (int j = 0; j < 3; j++) {
		if (arr[0][j] != 0 &&
			arr[0][j] == arr[1][j] &&
			arr[1][j] == arr[2][j])
			return true;
	}

	// diagonals
	if (arr[0][0] != 0 &&
		arr[0][0] == arr[1][1] &&
		arr[1][1] == arr[2][2])
		return true;

	if (arr[0][2] != 0 &&
		arr[0][2] == arr[1][1] &&
		arr[1][1] == arr[2][0])
		return true;

	return false;
}

int main()
{
	std::srand(std::time(nullptr));
	char arr[3][3] = {   {0,0,0},
						{0,0,0},
						{0,0,0} };
	int response;
	do
	{
		std::cout << "What number: select between 1 - 9\n" << std::endl;
		std::cin >> response;
		--response;

		if (response >= 0 && response < 9)
		{
			if (!changeValue(response, arr, 'x'))
			{
				std::cout << "This number has been taken. Try again.\n";
				continue;  
			}
			print(arr);
			std::cout << "\n______________________________________\n";

			if (hasWin(arr))
			{
				break;
			}
			std::cout << "computer turn \n";
			changeValue(computerTurn(arr), arr, 'o');
			std::cout << "______________________________________\n";
			print(arr);

			if (hasWin(arr))
			{
				break;
			}
		}
		else
		{
			std::cout << "incorrect Number try again" << std::endl;
		}

	} while (true);
	return 0; 
}