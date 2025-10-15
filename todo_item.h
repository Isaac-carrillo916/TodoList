 
/*
 * Name        : Assignment_3
 * Author      : Isaac Carrillo
 * Description : Function Descriptions for Assignment 1
 * Sources     : Class
 */


 #include <sstream>
 #include <iostream>
 #include <string>
 using std::string;
 #ifndef TODO_ITEM_H
 #define TODO_ITEM_H
 class TodoItem {
  public:
 string Scrub(string message) {
 int length = message.size();
 for(int i = 0; i < length; i++) {
 if(message[i] == '@') {
 message[i] = '`';
     }
   }return message;
 }
 
 TodoItem(string description, int priority = 1, bool completed = false);
 
 string description() const;
 int priority() const;
 bool completed() const;
 
 void set_description(string description);
 void set_priority(int priority);
 void set_completed(bool completed);
 
 string ToFile();
 
  private:
 string description_;
 int priority_;
 bool completed_;
 };
 #endif
 
