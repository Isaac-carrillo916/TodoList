
#include "todo_list.h"
TodoList::TodoList() {
size_ = 0;
max_capacity_ = 25;
pTodoItem = new TodoItem*[25];
for (unsigned int i = 0; i < 25; i++) {
  pTodoItem[i] = NULL;
  }
}


TodoList::~TodoList() {
for (size_t i = 0; i < size_; i++) {
  delete pTodoItem[i];
}
delete[] pTodoItem;
pTodoItem = NULL;
}

void TodoList::AddItem(TodoItem* instance) {
if (size_ == max_capacity_) {
AddCapacity();
}
pTodoItem[size_] = instance;
size_++;
}

void TodoList::DeleteItem(int location) {
if(location <= 0) {
  location = 1;
}
delete pTodoItem[location - 1];
Compact(location - 1);
size_--;
}

TodoItem* TodoList::GetItem(unsigned int location) const {
if (location < 1 || location > size_) {
  return NULL;
}
return pTodoItem[location - 1];
}

unsigned int TodoList::GetSize() const {
return size_;
}

unsigned int TodoList::GetCapacity() const {
return max_capacity_;
}

void TodoList::Sort() {
bool swapped;
for (int i = size_ - 1; i >= 1; i--) {
swapped = false;
for (int j = 0; j <= i - 1; j++) {
  if (pTodoItem[j]->priority() > pTodoItem[j + 1]->priority()) {
    SwapValues(pTodoItem[j] , pTodoItem[j+1]);
    swapped = true;
  }
}
if (swapped == false) {
return;
}
} return;
}

string TodoList::ToFile() const {
stringstream ss;
for(size_t i = 0; i < size_; i++) {
if(pTodoItem[i] != NULL) {
ss << pTodoItem[i]->ToFile() << std::endl;
}
}
return ss.str();
}
