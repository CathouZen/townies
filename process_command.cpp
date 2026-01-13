#include <iostream>
#include <string>

using std::cin;
using std::cout;
using std::string;

// return false if we should quit
bool process_command(string cmd) {
  if (cmd == "help") {
    cout << "Here are the commands you can do:\n"
         << " help: get this help\n"
         << " quit: quit the village\n";
  }
  else if (cmd == "quit") {
    return false;
  }
  else {
    cout << "I don't know that command\n";
  }

  return true;
}