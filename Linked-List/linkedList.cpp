User variables#include "linkedList.h"
#include "node.h"
#include <cstddef>
#include <vector>
using namespace std;

    LinkedList::LinkedList(const vector<double> &items) {
        int size = items.size();
        length = 1;

        if (size == 0) {
            throw "segfault";
        }
        head = new Node(items[0]);
        tail = head;

        for (size_t i = 1; i < size; ++i) {
            this->append(items[i]);
        }
    }

    LinkedList::~LinkedList() {

        Node* scrubber = head;
        while (scrubber->getLink() != nullptr) {
            Node* deadManWalking = scrubber;
            scrubber = scrubber->getLink();
            delete deadManWalking;
        }
    }

//lookups
    Node* LinkedList::get(int index){
        if (index > length-1 || index < 0) {
            throw "Out of bounds exception";

        } else if (index == 0) {
            return head;

        } else if (index == length-1) {
            return tail;
        }

        Node* scrubber = head;
        for (size_t i = 0; i < index; ++i) {
            scrubber = scrubber->getLink();
        }
        return scrubber;
    }

    Node* LinkedList::find(double value) {
        int index = 0;
        Node* scrubber = head;

        while (true) {
            if (*(scrubber->getItem()) == value) {
                return scrubber;
            }
            scrubber = scrubber->getLink();
            ++index;

            if (index > length-1) {
                break;
            }
        }
        return nullptr;
    }

    void LinkedList::append(double val) {
        Node* node = new Node(val);
        tail->setLink(node);
        tail = node;
        ++length;
    }

    int LinkedList::getLength() {
        return length;
    }