#ifnded NODE_HEADER
#define NODE_HEADER

/*
  
*/

// predefinition of student class
class Student;

// main class definition
class Node{
public:
   //constructor
  Node(Student*);

  //destructor
  ~Node();

  //get next Node pointer
  Node* getNext();

  //get student pointer
  Student* getStudent();

  //set the next pointer to the corresponding node pointer
  void setNext(Node*);
private:
  // class variables
  Node* next = nullptr;
  Student* value = nullptr;
  Node* previous = nullptr;
}
  
#endif
