#include <string>
#include <vector>

class Task
{

public:
    std::string name;
    bool isComplete;
    Task(std::string n)
    {

        name = n;
        isComplete = false;
    };
    std::string getName()
    {
        return name;
    }
};

class TodoList
{

private:
    std::vector<Task> tasks;

public:
    TodoList();
    void add(Task t);
    void complete(Task t);
    std::string all();
    std::string complete();
    std::string incomplete();
    void clear();
};
