#ifnded NODE_HEADER
#define NODE_HEADER

/*
  Node class for a linked list
  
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

  //set the next pointer to the corresponding node pointer
  void setNext(Node* node);

  // removes the node from the list
  void remove();
  
  //Student list specific methods
  
  //get student pointer
  Student* getStudent();

  //look through the linked list to find, next is # of indexes forward/back to search (used for recursion). returns nullptr if nothing found
  Node* search(int id,int index = 0, bool searchAll = true);

  
private:
  // class variables
  Node* next = nullptr;
  Student* value = nullptr;
  Node* previous = nullptr;
}
  
#endif
