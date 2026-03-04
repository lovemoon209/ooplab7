#include "BitString.h"

void BitString::setBit(int pos) {
  if (pos < 32)
    low |= (1UL << pos);
  else
    high |= (1UL << (pos - 32));
}

void BitString::clearBit(int pos) {
  if (pos < 32)
    low &= ~(1UL << pos);
  else
    high &= ~(1UL << (pos - 32));
}

bool BitString::testBit(int pos) const {
  if (pos < 32)
    return (low >> pos) & 1UL;
  else
    return (high >> (pos - 32)) & 1UL;
}

BitString BitString::And(const BitString &other) const {
  BitString res;
  res.low = low & other.low;
  res.high = high & other.high;
  return res;
}

BitString BitString::Or(const BitString &other) const {
  BitString res;
  res.low = low | other.low;
  res.high = high | other.high;
  return res;
}

BitString BitString::Xor(const BitString &other) const {
  BitString res;
  res.low = low ^ other.low;
  res.high = high ^ other.high;
  return res;
}

BitString BitString::Not() const {
  BitString res;
  res.low = ~low;
  res.high = ~high;
  return res;
}

BitString BitString::shiftLeft(int n) const {
  BitString res;
  unsigned long long full = ((unsigned long long)high << 32) | low;
  full <<= n;
  res.low = (unsigned long)(full & 0xFFFFFFFF);
  res.high = (unsigned long)(full >> 32);
  return res;
}

BitString BitString::shiftRight(int n) const {
  BitString res;
  unsigned long long full = ((unsigned long long)high << 32) | low;
  full >>= n;
  res.low = (unsigned long)(full & 0xFFFFFFFF);
  res.high = (unsigned long)(full >> 32);
  return res;
}

void BitString::Display() const {
  cout << "High: " << high << " Low: " << low << endl;
}
