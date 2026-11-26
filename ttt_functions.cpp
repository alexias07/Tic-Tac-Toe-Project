#include <iostream>
#include <vector>

void board(std::vector<char>& available) {
  std::cout << "\n---------------------\n";
  std::cout << "|    " << available[0] << "    " << available[1] << "    " << available[2] << "    |\n";
  std::cout << "|    " << available[3] << "    " << available[4] << "    " << available[5] << "    |\n";
  std::cout << "|    " << available[6] << "    " << available[7] << "    " << available[8] << "    |\n";
  std::cout << "---------------------\n\n";
}

void greeting(std::vector<char>& available) {
  std::cout << "=================================\n";
  std::cout << "Hello! Welcome to Tic Tac Toe.\n";
  std::cout << "Here is your board:\n";
  board(available);
}//function

bool win(std::vector<char>& available, std::vector<char>& unavailable) {
  //player 1
  if (available[0] == 'O' && available[1] == 'O' && available[2] == 'O') {
    std::cout << "Player 1 wins!\n";
    return true;
  }
  if (available[0] == 'O' && available[4] == 'O' && available[8] == 'O') {
    std::cout << "Player 1 wins!\n";
    return true;
  }
  if (available[0] == 'O' && available[3] == 'O' && available[6] == 'O') {
    std::cout << "Player 1 wins!\n";
    return true;
  }
  if (available[1] == 'O' && available[4] == 'O' && available[7] == 'O') {
    std::cout << "Player 1 wins!\n";
    return true;
  }
  if (available[2] == 'O' && available[4] == 'O' && available[6] == 'O') {
    std::cout << "Player 1 wins!\n";
    return true;
  }
  if (available[2] == 'O' && available[5] == 'O' && available[8] == 'O') {
    std::cout << "Player 1 wins!\n";
    return true;
  }
  if (available[3] == 'O' && available[4] == 'O' && available[5] == 'O') {
    std::cout << "Player 1 wins!\n";
    return true;
  }
  if (available[6] == 'O' && available[7] == 'O' && available[8] == 'O') {
    std::cout << "Player 1 wins!\n";
    return true;
  }

  //player 2
  if (available[0] == 'X' && available[1] == 'X' && available[2] == 'X') {
    std::cout << "Player 2 wins!\n";
    return true;
  }
  if (available[0] == 'X' && available[4] == 'X' && available[8] == 'X') {
    std::cout << "Player 2 wins!\n";
    return true;
  }
  if (available[0] == 'X' && available[3] == 'X' && available[6] == 'X') {
    std::cout << "Player 2 wins!\n";
    return true;
  }
  if (available[1] == 'X' && available[4] == 'X' && available[7] == 'X') {
    std::cout << "Player 2 wins!\n";
    return true;
  }
  if (available[2] == 'X' && available[4] == 'X' && available[6] == 'X') {
    std::cout << "Player 2 wins!\n";
    return true;
  }
  if (available[2] == 'X' && available[5] == 'X' && available[8] == 'X') {
    std::cout << "Player 2 wins!\n";
    return true;
  }
  if (available[3] == 'X' && available[4] == 'X' && available[5] == 'X') {
    std::cout << "Player 2 wins!\n";
    return true;
  }
  if (available[6] == 'X' && available[7] == 'X' && available[8] == 'X') {
    std::cout << "Player 2 wins!\n";
    return true;
  }

  //draw
 if (unavailable.size() == 9) {
    std::cout << "It's a draw!\n";
    return true;
  }
  return false;

}//function


void turn(std::vector<char>& available, std::vector<char>& unavailable, char choice, int player) {
  for (int i = 0; i < unavailable.size(); i++) {
    if (choice == unavailable[i]) {
      std::cout << "Sorry, that spot has been taken.\n";
      return;
    }//if
  }//for
  
  for (int i = 0; i < available.size(); i++) {
    if (choice == available[i]) {
      available[i] = (player == 1) ? 'O' : 'X';
      unavailable.push_back(choice);
      return;
    }//if
  }//for
}//function 

bool valid_spot(std::vector<char>& available, char choice) {
  for(int i = 0; i < available.size(); i++) {
    if (choice == available[i]) {
      return true;
    }//if
  }//for
  std::cout << "Sorry, that spot does not exist.\n";
  return false;
}//function
