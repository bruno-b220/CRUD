#include "../headers/task.hpp"
#include "../headers/CLI11.hpp"
#include "../headers/lib.hpp"

#include <cstdint>
#include <string>

using namespace nlohmann;

int main(int argc, char **argv) {
    CLI::App app("Simple tasks manager CLI");
    app.require_subcommand(1);

    auto add = app.add_subcommand("add", "Add a new task");
    std::string title = "default";
    std::string tag = "normal";
    uint32_t priority = 1;

    add->add_option("-t, --title", title, "Title for the task")->required();
    add->add_option("--tag", tag,"A Tag for the task");
    add->add_option("-p, --priority", priority, "A priority level for task");
    add->callback([&]() { 
        Task task(title, tag, priority);
        Lib::add(task); 
    }); 

    auto done = app.add_subcommand("done","Mark a task with done using the ID");
    uint32_t id = 1;
    done->add_option("-i, --id", id, "Mark a task to done with the ID");
    done->callback([&]() {
        Lib::done(id);
    });

    CLI11_PARSE(app, argc, argv);

    return 0;
}