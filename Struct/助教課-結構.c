#include <stdio.h>

struct MyStruct {
  int a;//4bytes
  char b;//1bytes
  double c;//8bytes
};

union MyUnion {//只會宣告一個，所以取最大的空間就好了
  int x;//4bytes
  char y;//1bytes
  float z;//4bytes
};

enum Myweek {//編碼，只需要一個int的大小
  Monday = 1,
  Tuesday,
  Wednesday,
  Thursday,
  Friday,
  Saturday,
  Sunday
};

struct BitField {
  unsigned int bit1 : 1;
  unsigned int bit2 : 1;
  int byt;//4bytes
};

int main() {
  printf("Size of struct MyStruct: %lu bytes\n", sizeof(struct MyStruct));
  printf("Size of union MyUnion: %lu bytes\n", sizeof(union MyUnion));
  printf("Size of enum MyEnum: %lu bytes\n", sizeof(enum Myweek));
  printf("Size of struct BitFieldStruct: %lu bytes\n", sizeof(struct BitField));

  return 0;
}