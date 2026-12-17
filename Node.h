#ifndef NODE_HEADER
#define NODE_HEADER

/*
  Header for a Node class for a linked list

  Created by: Matthew Graham

  Last worked on: 12/17/28
*/

// predefinition of student class
class Student;

// main class definition
class Node{
public:
   //constructor
  Node(Student* student);

  //destructor
  ~Node();

  //get next Node pointer
  Node* getNext();

  //get previous Node pointer
  Node* getPrevious();

  //set the next pointer to the passed in node pointer
  void setNext(Node* node);

  //set the previous pointer to the passed in node pointer
  void setPrevious(Node* node);

  //add the passed in node to the end of the list
  void add(Node* node);
  
  // removes the node from the list
  void remove();
  
  //Student list specific methods
  
  //get student pointer
  Student* getStudent();

  //look through the linked list to find node with a student with id number id, returns nullptr if nothing found
  // may have to make a friend function of student if student.id is not public
  Node* search(int id);

  
private:
  // class variables
  Node* next = nullptr;
  Student* value = nullptr;
  Node* previous = nullptr;
};
  
#endif
