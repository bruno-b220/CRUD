#include "../headers/lib.hpp"
#include <cstdint>
#include <fstream>
#include <iostream>

using namespace nlohmann;

namespace Lib {
    TaskVec load() {
        json j = json::array();

        try {       
            std::ifstream f(DATA_FILE);        
            j = json::parse(f);

        } catch (const json::exception&){
            std::ofstream out(DATA_FILE);
            out << j.dump(2);
        }
        TaskVec tasks = j.get<TaskVec>();
    
        return tasks;
    }

    void add(Task task) {
        TaskVec tasks = load();

        if (!tasks.empty()) {
            auto last_task = tasks.back();
            task.set_id(last_task.get_id() + 1);
        }

        tasks.emplace_back(task);

        json j = tasks;

        std::ofstream out(DATA_FILE);
        out << j.dump(4);
    }

    void done(uint32_t id) {
        TaskVec tasks = load();

        for (auto& task : tasks) {
            if (id == task.get_id()) {
                task.set_done(true);

                json j = tasks;

                std::ofstream out(DATA_FILE);
                out << j.dump(4);
                return;
            }
        }
        std::cout << "Theres no task with its ID: " << id << '\n';
    }
}