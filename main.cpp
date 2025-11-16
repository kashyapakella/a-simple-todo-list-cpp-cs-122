#include <iostream>

#include "src/hello.hpp"

int main()
{
  TodoList list;

  while (true)
  {

    std::string command;
    std::cout << "Enter a command(list, complete, add, clear, quit): ";
    std::getline(std::cin, command);

    if (command == "add")
    {
      std::string taskname;
      std::cout << "\nEnter task name: ";
      std::getline(std::cin, taskname);
      Task task = Task(taskname);
      list.add(task);
    }
    else if (command == "complete")
    {
      std::string taskname;
      std::cout << "\nEnter task name to complete: ";
      std::getline(std::cin, taskname);
      Task task = Task(taskname);
      list.complete(task);
    }
    else if (command == "list")
    {
      std::string input;
      std::cout << "Which task list would you like to see (complete, incomplete, all): ";
      std::getline(std::cin, input);
      if (input == "all")
      {
        std::cout << list.all() << std::endl;
      }
      else if (input == "complete")
      {
        std::cout << list.complete() << std::endl;
      }
      else if (input == "incomplete")
      {
        std::cout << list.incomplete() << std::endl;
      }
      else
      {
        std::cout << "Enter a valid command." << std::endl;
      }
    }
    else if (command == "clear")
    {
      list.clear();
    }
    else if (command == "quit")
    {
      std::cout << "Exiting the program." << std::endl;
      break;
    }
    else
    {
      std::cout << "Enter a valid command." << std::endl;
    }
  }

  return 0;
}
