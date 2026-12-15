#include "node.h"

Node::Node(double item, Node* link) : item(item), link(link) {}

double* Node::getItem(){return &item;}

Node* Node::getLink() {return link;}

void Node::setItem(double item) {
    this->item = item;
}

void Node::setLink(Node* link){
    this->link = link;
}