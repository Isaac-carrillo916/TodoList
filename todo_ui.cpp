
#include "todo_ui.h"
#include <string>
TodoUI::TodoUI() {

}
TodoUI::~TodoUI() {

}
bool TodoUI::Menu() {
bool running = true;
cout << "********[MENU]*********\n";
cout << "1. Create New Item\n";
cout << "2. Edit An Item\n";
cout << "3. Delete An Item\n";
cout << "4. View All Items\n";
cout << "5. View Specific Item\n";
cout << "6. Delete All Items\n";
cout << "7. End Program\n";
int choice = reader.readInt(1,7);
if(choice == 1) {
string description;
int priority;
bool completed;
cout << "Enter a Description\n";
description = reader.readString();
cout << "Enter Priority 1 - 5\n";
priority = reader.readInt(1, 5);
TodoItem* newItem = new TodoItem(description, priority, completed = false);
myTodoList->AddItem(newItem);
} else if (choice == 2) {
int editchoice = 0;
cout << "Enter what number item you would like to edit\n";
unsigned int location = reader.readInt(1, myTodoList->size_);
TodoItem* EditItem = myTodoList->GetItem(location);
EditItem->ToFile();
cout << "1. Edit Description\n";
cout << "2. Edit priority\n";
cout << "3. Edit completion status (T/F)\n";
editchoice = reader.readInt(1,3);
if(editchoice == 1) {
string newdesc = reader.readString(false);
EditItem->set_description(newdesc);
} else if (editchoice == 2) {
int newpriority = reader.readInt(1,5);
EditItem->set_priority(newpriority);
} else if (editchoice == 3) {
bool newbool = reader.readBool();
EditItem->set_completed(newbool);
}
} else if (choice == 3) {
cout << "Enter what number item you would like to delete\n";
unsigned int location = reader.readInt(1, myTodoList->size_);
myTodoList->DeleteItem(location);
} else if (choice == 4) {
cout << myTodoList->ToFile();
} else if (choice == 5) {
cout << "What Item would you Like to view\n";
unsigned int location = reader.readInt(1, myTodoList->size_);
TodoItem* EditItem = myTodoList->GetItem(location);
cout << EditItem->ToFile() << endl;
} else if (choice == 6) {
for (int i = myTodoList->size_ - 1; i >= 0; i--) {
  myTodoList->DeleteItem(i);
  }
} else if (choice == 7) {
running = false;
}

return running;
}
