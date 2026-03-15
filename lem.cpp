#include "lem.h"

// Додавання елемента в кінець кільцевого списку
void Insert(Elem *&L, Info value) {
  Elem *tmp = new Elem;
  tmp->info = value;
  if (L != NULL) {
    Elem *T = L;
    while (T->link != L)
      T = T->link;
    T->link = tmp;
  } else {
    L = tmp;
  }
  tmp->link = L;
}

// Виведення списку
void Print(Elem *L) {
  if (L == NULL) {
    cout << "List is empty." << endl;
    return;
  }
  Elem *first = L;
  cout << setw(4) << L->info;
  while (L->link != first) {
    L = L->link;
    cout << setw(4) << L->info;
  }
  cout << endl;
}

// Формування списку
void InputList(Elem *&L) {
  Info value;
  cout << "Enter elements (enter -1 to stop): ";
  while (true) {
    cin >> value;
    if (value == -1)
      break;
    Insert(L, value);
  }
}

// Підрахунок кількості від’ємних елементів
int CountNegatives(Elem *L) {
  if (L == NULL)
    return 0;
  int count = 0;
  Elem *first = L;
  if (L->info < 0)
    count++;
  while (L->link != first) {
    L = L->link;
    if (L->info < 0)
      count++;
  }
  return count;
}
