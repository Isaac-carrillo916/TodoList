
#include "todo_item.h"

TodoItem::TodoItem(string description, int priority, bool completed) {
    description_ = description;
    priority_ = priority;
    completed_ = completed;
    }
    string TodoItem::description() const {
    return description_;
    }
    int TodoItem::priority() const {
    return priority_;
    }
    bool TodoItem::completed() const {
    return completed_;
    }
    void TodoItem::set_description(string description) {
    description_ = description;
    }
    void TodoItem::set_priority(int priority) {
    if (priority > 5 || priority < 1) {
    priority_ = 5;
    } else {
    priority_ = priority;
    }
    }
    void TodoItem::set_completed(bool completed) {
    completed_ = completed;
    }
    string TodoItem::ToFile() {
    std::stringstream ss;
    string description_2 = Scrub(description_);
    ss << description_2 << "@" << priority() << "@" << completed();
    return ss.str();
    }
