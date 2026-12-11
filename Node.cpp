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

Node* Node::search(int id, int index, bool searchAll){
  Node* returnValue = this;

  if (!searchAll){
    if (index > 0){
      for (i = 0; i != index; i += 1){
	if (returnValue->next != nullptr){
	  returnValue = returnValue->next;
	} else {
	  i = index;
	  returnValue = nullptr;
	}
      }
    } else if (index < 0){
      for (i = 0; i != index; i -= 1){
	if (returnValue->previous != nullptr){
	  returnValue = returnValue->previous;
	} else {
	  i = index;
	  returnValue = nullptr;
	}
      }
    }
    if (returnValue != nullptr){
      if (returnValue->id != id){
	returnValue = nullptr;
      }
    }
  }
}
