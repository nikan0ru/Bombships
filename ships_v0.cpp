#include <iostream>

int main(int argc, char const *argv[])
{
	bool map[3][3] = {
		{1,0,0},
		{0,1,0},
		{0,0,1},
	};

	std::cout << "Welcome to BombShips!"<< std::endl;
	int shipCount{3};
	int bombCount{3};
	int bombX{};
	int bombY{};
	while (1)
	{
		std::cout << shipCount << " ships remaining!" << std::endl;
		std::cout << "Select bomb location"<< std::endl;
		std::cin >> bombX >> bombY;
		if(bombX > 2 || bombY >2)
		{
			std::cout << "Out of Bounds number try again" << std::endl;
			continue;
		}
		if(map[bombX][bombY] == 1)
		{
			std::cout << "Kaboom! You landed on a ship!"<< std::endl;
			shipCount--;
		}
		else
		{
			std::cout << "Boop! You missed" << std::endl;
		}
		bombCount--;
		if(bombCount == 0)
			break;
	}
	if(shipCount == 0)
		std::cout << "0 Ships remain! You Win!";
	else
		std::cout << shipCount << " Ships remain! You lose!";
	return 0;
}
