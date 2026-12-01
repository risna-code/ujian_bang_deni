
#include <iostream>
#include <cassert>
using namespace std;

int calculateDiscount(int totalPrice)
{

  if (totalPrice < 0)
  {
    return 0;
  }

  if (totalPrice >= 100000)
  {
    return totalPrice * 10 / 100;
  }

  return 0;
}

void testCalculateDiscount()
{

  assert(calculateDiscount(50000) == 0);

  assert(calculateDiscount(100000) == 10000);

  assert(calculateDiscount(200000) == 20000);

  assert(calculateDiscount(0) == 0);

  assert(calculateDiscount(-50000) == 0);

  cout << "Semua pengujian berhasil!\n";
}

int main()
{

  cout << "Program Unit Testing\n";

  testCalculateDiscount();

  return 0;
}
