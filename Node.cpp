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
void Node::remove(Node* node){
  if (this->previous != nullptr){
    this->previous->next = nullptr;
  }
  if (this->next != nullptr){
    this->next->previous = nullptr;
  }
  delete this;
}

Student* Node::getStudent(){
  return this->value;
}

Node* Node::search(int id, int* index){
  Node* returnValue = this;
  
  if (index != nullptr){
    if (&index != 0){
      // goes through while loop, adds 1 if index is positive, subtracts 1 if index is negative.
      //(index being zero should not happen) but if it did it would add 1) 
      for (i = 0; i != &index; i += (&index >= 0) ? 1: -1){
	if (returnValue->next != nullptr){
	  returnValue = returnValue->next;
	} else {
	  i = &index;
	  returnValue = nullptr;
	}
      }
    }else if (&index < 0){
      
    }
    
  } else {
    if (this->value->id == id){
      returnValue = this;
    } else if (next != nullptr){
      
    }
  }
}
