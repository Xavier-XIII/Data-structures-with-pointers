#include "linkedList.h"
#include <iostream>
#include <vector>

using namespace std;

int main() {
    cout << endl;

    vector<double> items{0.0, 1.1, 2.2, 3.3};

    LinkedList dsll(items);

    cout << *(dsll.get(0)->getItem()) << endl;
    cout << *(dsll.get(1)->getItem()) << endl;
    cout << *(dsll.get(2)->getItem()) << endl;
    cout << dsll.getLength() << endl;


    cout << endl;
    return 0;
}