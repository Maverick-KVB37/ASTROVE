#include "../src/uci/uci.h"
#include <cstdio>
#include <iostream>

int main() {
  std::setvbuf(stdout, NULL, _IONBF, 0);
  std::cout.setf(std::ios::unitbuf);
  std::cin.setf(std::ios::unitbuf);

  UCI uci;
  uci.uciLoop();

  return 0;
}
