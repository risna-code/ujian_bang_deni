
#include <iostream>
using namespace std;

float inputNilai()
{
  float nilai;

  cout << "Masukkan nilai: ";
  cin >> nilai;

  return nilai;
}

float hitungRataRata(float n1, float n2, float n3)
{
  float rataRata;

  rataRata = (n1 + n2 + n3) / 3;

  return rataRata;
}

char tentukanGrade(float rataRata)
{

  if (rataRata >= 85)
  {
    return 'A';
  }
  else if (rataRata >= 75)
  {
    return 'B';
  }
  else if (rataRata >= 65)
  {
    return 'C';
  }
  else if (rataRata >= 50)
  {
    return 'D';
  }
  else
  {
    return 'E';
  }
}

void tampilkanHasil(float rataRata, char grade)
{

  cout << "\nHasil Nilai Mahasiswa\n";
  cout << "Rata-rata : " << rataRata << "\n";
  cout << "Grade     : " << grade << "\n";
}

int main()
{

  float nilai1, nilai2, nilai3;
  float rataRata;
  char grade;

  cout << "Program Pengelolaan Nilai\n";

  nilai1 = inputNilai();
  nilai2 = inputNilai();
  nilai3 = inputNilai();

  rataRata = hitungRataRata(nilai1, nilai2, nilai3);

  grade = tentukanGrade(rataRata);

  tampilkanHasil(rataRata, grade);

  return 0;
}
