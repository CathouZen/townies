#include <iostream>
#include <string>

#include "process_command.h"

using std::cin;
using std::cout;
using std::string;

void greet_user() {
  cout << "Hi there\n";
  cout << "Welcome to the town!\n";
}

int main() {
  greet_user();
  bool keep_running = true;

  while (keep_running) {
    cout << "What do you want to do? (say help if you need help)\n";
    string command;
    cin >> command;
    keep_running = process_command(command);
  }

  return 0;
}