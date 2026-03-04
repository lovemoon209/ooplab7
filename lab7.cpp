#include "Set.h"
#include <iostream>
using namespace std;

int main() {
  Set A, B;
  A.insert(1);
  A.insert(5);
  A.insert(10);

  B.insert(5);
  B.insert(20);

  cout << "Set A: ";
  A.Display();
  cout << "Set B: ";
  B.Display();

  Set U = A.unionSet(B);
  cout << "Union: ";
  U.Display();

  Set I = A.intersect(B);
  cout << "Intersection: ";
  I.Display();

  Set D = A.difference(B);
  cout << "Difference: ";
  D.Display();

  cout << "Count in A: " << A.count() << endl;

  return 0;
}
