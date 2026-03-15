#include "lem.h"
#include <gtest/gtest.h>

TEST(CircularListTest, EmptyList) {
  Elem *L = nullptr;
  EXPECT_EQ(CountNegatives(L), 0);
}

TEST(CircularListTest, MixedValues) {
  Elem *L = nullptr;
  Insert(L, 5);
  Insert(L, -3);
  Insert(L, 7);
  Insert(L, -1);
  EXPECT_EQ(CountNegatives(L), 2);
}

TEST(CircularListTest, AllNegatives) {
  Elem *L = nullptr;
  Insert(L, -1);
  Insert(L, -2);
  Insert(L, -3);
  EXPECT_EQ(CountNegatives(L), 3);
}
