#include "BitString.h"
#include "Set.h"
#include <gtest/gtest.h>

// --- Тести для BitString ---
TEST(BitStringTest, SetAndTestBit) {
  BitString b;
  b.setBit(5);
  EXPECT_TRUE(b.testBit(5));
  EXPECT_FALSE(b.testBit(6));
}

TEST(BitStringTest, ClearBit) {
  BitString b;
  b.setBit(10);
  EXPECT_TRUE(b.testBit(10));
  b.clearBit(10);
  EXPECT_FALSE(b.testBit(10));
}

TEST(BitStringTest, AndOperation) {
  BitString b1, b2;
  b1.setBit(1);
  b2.setBit(1);
  BitString res = b1.And(b2);
  EXPECT_TRUE(res.testBit(1));
}

TEST(BitStringTest, OrOperation) {
  BitString b1, b2;
  b1.setBit(2);
  b2.setBit(3);
  BitString res = b1.Or(b2);
  EXPECT_TRUE(res.testBit(2));
  EXPECT_TRUE(res.testBit(3));
}

TEST(BitStringTest, XorOperation) {
  BitString b1, b2;
  b1.setBit(4);
  b2.setBit(4);
  BitString res = b1.Xor(b2);
  EXPECT_FALSE(res.testBit(4)); // однакові біти обнуляються
}

// --- Тести для Set ---
TEST(SetTest, InsertAndContains) {
  Set s;
  s.insert(5);
  EXPECT_TRUE(s.contains(5));
}

TEST(SetTest, RemoveElement) {
  Set s;
  s.insert(10);
  EXPECT_TRUE(s.contains(10));
  s.remove(10);
  EXPECT_FALSE(s.contains(10));
}

TEST(SetTest, UnionSet) {
  Set s1, s2;
  s1.insert(1);
  s2.insert(2);
  Set u = s1.unionSet(s2);
  EXPECT_TRUE(u.contains(1));
  EXPECT_TRUE(u.contains(2));
}

TEST(SetTest, IntersectSet) {
  Set s1, s2;
  s1.insert(3);
  s2.insert(3);
  Set i = s1.intersect(s2);
  EXPECT_TRUE(i.contains(3));
}

TEST(SetTest, DifferenceSet) {
  Set s1, s2;
  s1.insert(4);
  s1.insert(5);
  s2.insert(5);
  Set d = s1.difference(s2);
  EXPECT_TRUE(d.contains(4));
  EXPECT_FALSE(d.contains(5));
}

TEST(SetTest, CountElements) {
  Set s;
  s.insert(1);
  s.insert(2);
  s.insert(3);
  EXPECT_EQ(s.count(), 3);
}
