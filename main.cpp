#include <iostream>
#include "ttt_functions.hpp"
#include <vector>

int main() {
  
  std::vector<char> available = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
  std::vector<char> unavailable;

  char choice;

  int player;
  
  bool victory = false;
  
  greeting(available);

  while (!victory) {
    player = 1;

    bool valid_move = false;
    while (!valid_move) {

        std::cout << "Player " << player << ": Which number would you like to choose? ";
        std::cin >> choice;

        int before = unavailable.size();
        turn(available, unavailable, choice, 1);
        if (unavailable.size() > before) {
          valid_move = true;
        }//if

      board(available);

      if (victory = win(available, unavailable)) {
        break;
      }//if
    }//while

    player = 2;
    valid_move = false;
    while (!valid_move) {

      std::cout << "Player " << player << ": Which number would you like to choose? ";
      std::cin >> choice;

      int before = unavailable.size();
        turn(available, unavailable, choice, 2);
        if (unavailable.size() > before) {
          valid_move = true;
        }

      board(available);

      if (victory = win(available, unavailable)) {
        break;
      }//if
    }//while
  }//while

}//main