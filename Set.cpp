#include "Set.h"
#include <iostream>
using namespace std;

Set Set::unionSet(const Set &other) const {
  Set res;
  res.bits = bits.Or(other.bits);
  return res;
}

Set Set::intersect(const Set &other) const {
  Set res;
  res.bits = bits.And(other.bits);
  return res;
}

Set Set::difference(const Set &other) const {
  Set res;
  res.bits = bits.Xor(other.bits).And(bits);
  return res;
}

int Set::count() const {
  int cnt = 0;
  for (int i = 0; i < 64; i++) {
    if (bits.testBit(i))
      cnt++;
  }
  return cnt;
}

void Set::Display() const {
  cout << "{ ";
  for (int i = 0; i < 64; i++) {
    if (bits.testBit(i))
      cout << i << " ";
  }
  cout << "}" << endl;
}
