#pragma once
#include <iomanip>
#include <iostream>
using namespace std;

typedef int Info;

struct Elem {
  Elem *link;
  Info info;
};

// Оголошення функцій
void Insert(Elem *&L, Info value);
void Print(Elem *L);
void InputList(Elem *&L);
int CountNegatives(Elem *L);
