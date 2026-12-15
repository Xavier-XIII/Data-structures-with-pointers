#ifndef NODE_H
#define NODE_H

class Node {

    private:
    double item;
    Node* link;

    public:
    Node(double item = 0.0, Node* link = nullptr);
    double* getItem();
    Node* getLink();
    void setItem(double item);
    void setLink(Node* link);
};
#endif