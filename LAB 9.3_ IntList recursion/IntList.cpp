#include "IntList.h"

#include <ostream>

using namespace std;

IntList::IntList() : head(nullptr) {}


void IntList::push_front(int val) {
   if (!head) {
      head = new IntNode(val);
   } else {
      IntNode *temp = new IntNode(val);
      temp->next = head;
      head = temp;
   }
}

bool IntList::exists(IntNode* currNode, int value) const {
   if (currNode == nullptr) {
      return false;
   }
   else {
      if (currNode->value == value) {
         return true;
      }
      else {
         return exists(currNode->next, value);
      }
   }
}

ostream& operator<<(ostream & out, IntNode* currNode) {
   if (currNode == nullptr) {
      return out;
   }
   else {
      out << currNode->value;
      if (currNode->next != nullptr) {
         out << ' ';
      } 
      out << currNode->next;
      return out;
   }
}

ostream& operator<<(ostream& out, const IntList& list) {
   out << list.head;
   return out;
}

bool IntList::exists(int num) const {
   return exists(head, num);
}
