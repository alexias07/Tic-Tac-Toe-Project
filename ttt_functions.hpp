#include <vector>

void board(std::vector<char>& available);

void greeting(std::vector<char>& available);

bool valid_spot(std::vector<char>& available, char choice);

bool win(std::vector<char>& available, std::vector<char>& unavailable);

void turn(std::vector<char>& available, std::vector<char>& unavailable, char choice, int player);
