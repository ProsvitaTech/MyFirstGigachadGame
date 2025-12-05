#include <iostream>
using namespace std;
  // >8
  // ## 
  // ( )

int gameLogic(int PlayerNumber, int PCNumber) {
	if (PlayerNumber == PCNumber) {
		cout << "Draw" << endl;
	}
	if (PlayerNumber == 1 && PCNumber == 2) {
		cout << "Player win!" << endl;
	}
	if (PlayerNumber == 2 && PCNumber == 3) {
		cout << "Player win!" << endl;
	}
	if (PlayerNumber == 3 && PCNumber == 2) {
		cout << "PC win!" << endl;
	}
	if (PlayerNumber == 2 && PCNumber == 1) {
		cout << "PC win!" << endl;
	}
	if (PlayerNumber == 3 && PCNumber == 1) {
		cout << "Player win!" << endl;
	}
	if (PlayerNumber == 1 && PCNumber == 3) {
		cout << "PC win!" << endl;
	}
	return 0;
}

int main() {
	while (true) {
	int num;
	cout << "Choose your variant (1 - scissors, 2 - paper, 3 - rock)" << endl;
	cin >> num;

	cout << "Nice choise!" << endl;
	if (num == 1) {
		cout << "..... && &&........###....." << endl;
		cout << "....&.... && &....#...#...." << endl;
		cout << "..............&%%&&###....." << endl;
		cout << "..............&%%&&###....." << endl;
		cout << "....&.... && &....#...#...." << endl;
		cout << "..... && &&........###....." << endl;
	}
	if (num == 2) {
		cout << ".............########......" << endl;
		cout << "...........#########......." << endl;
		cout << "..........#########........" << endl;
		cout << ".........#########........." << endl;
		cout << "........#########.........." << endl;
		cout << ".......#########..........." << endl;
	}
	if (num == 3) {
		cout << "...........##............." << endl;
		cout << "..........####............." << endl;
		cout << ".........######............" << endl;
		cout << "........#######............" << endl;
		cout << ".........#####............." << endl;
		cout << "..........................." << endl;
	}
	int PCNumber = rand() / 10 % 3+1;
	cout << "PC choose: " << PCNumber << endl;
	if (PCNumber == 1) {
		cout << "..... && &&........###....." << endl;
		cout << "....&.... && &....#...#...." << endl;
		cout << "..............&%%&&###....." << endl;
		cout << "..............&%%&&###....." << endl;
		cout << "....&.... && &....#...#...." << endl;
		cout << "..... && &&........###....." << endl;
	}
	if (PCNumber == 2) {
		cout << ".............########......" << endl;
		cout << "...........#########......." << endl;
		cout << "..........#########........" << endl;
		cout << ".........#########........." << endl;
		cout << "........#########.........." << endl;
		cout << ".......#########..........." << endl;
	}
	if (PCNumber == 3) {
		cout << "...........##............." << endl;
		cout << "..........####............." << endl;
		cout << ".........######............" << endl;
		cout << "........#######............" << endl;
		cout << ".........#####............." << endl;
		cout << "..........................." << endl;
	}

	gameLogic(num, PCNumber);
	}
	return 0;
	}