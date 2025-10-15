
#ifndef TODO_LIST_H
#define TODO_LIST_H
#include "todo_item.h"
#include <iostream>
#include <string>
#include <iomanip>
using std::stringstream;
using std::ostream;
class TodoList {
 public:
TodoItem **pTodoItem;
unsigned int max_capacity_;
unsigned int size_;
TodoList();
~TodoList();

void AddItem(TodoItem* instance);

void DeleteItem(int location);

TodoItem* GetItem(unsigned int location) const;

unsigned int GetCapacity() const;

unsigned int GetSize() const;

void Sort();

void SwapValues(TodoItem* &value_1, TodoItem* &value_2) {
  TodoItem* temp_value = value_1;
  value_1 = value_2;
  value_2 = temp_value;
}

string ToFile() const;

 private:
void AddCapacity() {
max_capacity_ += 10;
TodoItem** npTodoItem;
npTodoItem = new TodoItem*[max_capacity_];
for (unsigned int i = 0; i < size_; i++) {
npTodoItem[i] = pTodoItem[i];
}
delete[] pTodoItem;
pTodoItem = npTodoItem;
npTodoItem = nullptr;

for (unsigned int i = size_; i < max_capacity_; i++) {
  pTodoItem[i] = nullptr;
  }
}

friend ostream& operator <<(ostream &out, const TodoList &tl) {
stringstream ss;
for (unsigned int i = 0; i < tl.size_; i++) {
ss << tl.pTodoItem[i]->ToFile() << std::endl;
}
out << ss.str();
return out;
}
void Compact(int location) {
int newsize = size_;
for (int i = location; i < newsize - 1; i++) {
  pTodoItem[i] = pTodoItem[i + 1];
  }
  pTodoItem[size_- 1] = nullptr;
}
};
#endif
