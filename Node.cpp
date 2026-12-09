/*

 */

// include required libraries
#include "Node.h"
#include "Student.h"

// set up namespace
using namespace std;

Node::Node(Student* student){
  this->value = student;
}
  
Node::~Node(){
  delete &value;
  next = nullptr;
  previous = nullptr;
}

Node* Node::getNext(){
  return this->next;
}

void Node::setNext(Node* node){
  if (this->next != nullptr){
    this->next = node;
  } else {
    this->next->previous = node;
    this->next = node;
  }
}
void remove(Node* node){
  if (this->previous != nullptr){
    this->previous->next = nullptr;
  }
  if (this->next != nullptr){
    this->next->previous = nullptr;
  }
  delete this;
}
