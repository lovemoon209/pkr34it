#include "lem.h"

int main() {
  Elem *L = NULL;
  InputList(L);

  cout << "Original list: ";
  Print(L);

  int negatives = CountNegatives(L);
  cout << "Number of negative elements: " << negatives << endl;

  return 0;
}
