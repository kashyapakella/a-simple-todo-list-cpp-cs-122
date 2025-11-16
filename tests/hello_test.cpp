#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/hello.hpp"

TEST_CASE("Task Addition")
{
    TodoList list;

    Task task1 = Task("Task 1");
    list.add(task1);
    REQUIRE(list.all() == "Task 1\n");

    Task invalidTask = Task("");
    list.add(invalidTask);
    REQUIRE(list.all() == "Task 1\n");
}

TEST_CASE("Complete task")
{
    TodoList list;

    Task task1 = Task("Task 1");
    list.add(task1);

    list.complete(task1);
    REQUIRE(list.complete() == "Task 1\n");
}

TEST_CASE("Incomplete task")
{
    TodoList list;

    Task task1 = Task("Task 1");
    list.add(task1);

    Task task2 = Task("Task 2");
    list.add(task2);

    list.complete(task1);

    list.incomplete();
    REQUIRE(list.incomplete() == "Task 2\n");
}

TEST_CASE("Clear list")
{
    TodoList list;

    Task task1 = Task("Task 1");
    list.add(task1);

    Task task2 = Task("Task 2");
    list.add(task2);

    list.clear();
    REQUIRE(list.all() == "There are no tasks in the list.\n");
}
