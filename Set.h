#pragma once
#include "BitString.h"

class Set {
private:
  BitString bits;

public:
  void insert(int x) { bits.setBit(x); }
  void remove(int x) { bits.clearBit(x); }
  bool contains(int x) const { return bits.testBit(x); }

  Set unionSet(const Set &other) const;
  Set intersect(const Set &other) const;
  Set difference(const Set &other) const;

  int count() const;
  void Display() const;
};
