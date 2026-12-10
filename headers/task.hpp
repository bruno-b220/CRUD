#ifndef TASK_HPP
#define TASK_HPP

#include <cstdint>
#include <string>

#include "json.hpp"

class Task {
private:
    std::string title;
    std::string tag;
    uint32_t id;
    uint32_t priority;
    bool done;

public:
    
    Task() = default;

    Task(std::string title, std::string tag, uint32_t priority) : 
        title(title), tag(tag), id(1), priority(priority), done(false) {}

    const uint32_t get_id() const {
        return id; 
    }
    const std::string get_title() const { 
        return title; 
    }
    const bool get_done() const { 
        return done; 
    }

    const std::string get_tag() const {
        return tag;
    }
    const uint32_t get_priority() const {
        return priority;
    }

    void set_id(uint32_t id) {
        this->id = id;
    }
    void set_done(bool done) {
        this->done = done;
    }

    NLOHMANN_DEFINE_TYPE_INTRUSIVE(Task, title, tag, id, priority, done)
};

#endif