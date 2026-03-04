#pragma once
#include <iostream>
using namespace std;

class BitString {
private:
  unsigned long high; // старші 32 біти
  unsigned long low;  // молодші 32 біти

public:
  BitString() : high(0), low(0) {}

  void setBit(int pos);
  void clearBit(int pos);
  bool testBit(int pos) const;

  BitString And(const BitString &other) const;
  BitString Or(const BitString &other) const;
  BitString Xor(const BitString &other) const;
  BitString Not() const;

  BitString shiftLeft(int n) const;
  BitString shiftRight(int n) const;

  void Display() const;
};
