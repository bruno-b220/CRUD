#ifndef LIB_HPP
#define LIB_HPP

#include <cstdint>
#include <string>
#include <vector>

#include "task.hpp"

namespace Lib {

using TaskVec = std::vector<Task>;

static std::string DATA_FILE = "data.json";

    void add(Task task);
    void list(std::string option);
    void done(uint32_t id);
    void remove(uint32_t id);

    TaskVec load();

};

#endif