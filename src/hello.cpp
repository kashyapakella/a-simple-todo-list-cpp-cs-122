#include <string>
#include <iostream>

#include "hello.hpp"

TodoList::TodoList()
{
}

void TodoList::add(Task t)
{
   if (t.name.empty())
   {
      std::cout << "Task name can't be empty." << std::endl;
      return;
   }
   tasks.push_back(t);
   std::cout << "Task added: " << t.name << std::endl;
}

void TodoList::complete(Task t)
{

   for (int i = 0; i < tasks.size(); i++)
   {
      if (tasks[i].name == t.name)
      {

         tasks[i].isComplete = true;
         std::cout << "Task completed: " << t.name << std::endl;
         return;
      }
   }
   std::cout << "Task not found." << std::endl;
}

std::string TodoList::all()
{
   std::string output = "";
   if (tasks.empty())
   {
      output = "There are no tasks in the list.\n";
   }
   else
   {

      for (int i = 0; i < tasks.size(); i++)
      {

         output += tasks[i].name + "\n";
      }
      std::cout << "\n";
   }

   return output;
}

std::string TodoList::complete()
{
   std::string output = "";
   if (tasks.size() > 0)
   {

      for (int i = 0; i < tasks.size(); i++)
      {

         if (tasks[i].isComplete)
         {
            output += tasks[i].name + "\n";
         }
      }
      std::cout << "\n";
   }
   else
   {

      output = "There are no tasks in the list.\n";
   }

   return output;
}

std::string TodoList::incomplete()
{

   std::string output = "";
   if (tasks.size() > 0)
   {
      for (int i = 0; i < tasks.size(); i++)
      {

         if (!tasks[i].isComplete)
         {
            output += tasks[i].name + "\n";
         }
      }
      std::cout << "\n";
   }
   else
   {
      output = "There are no tasks in the list.\n";
   }

   return output;
}

void TodoList::clear()
{
   tasks.clear();
   std::cout << "List has been cleared." << std::endl;
}
