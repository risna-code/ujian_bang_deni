#include <iostream>
using namespace std;

int main()
{
  int nilai;
  cout << "Masukkan nilai: ";
  cin >> nilai;

  if (nilai < 0 || nilai > 100)
  {
    cout << "Program error\n";
  }
  else if (nilai >= 85)
  {
    cout << "Nilai A\n";
  }
  else if (nilai >= 75)
  {
    cout << "Nilai B\n";
  }
  else if (nilai >= 65)
  {
    cout << "Nilai C\n";
  }
  else if (nilai >= 50)
  {
    cout << "Nilai D\n";
  }
  else
  {
    cout << "Nilai E\n";
  }

  return 0;
}
