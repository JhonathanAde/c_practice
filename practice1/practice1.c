#include <stdio.h>

char printChar();
void charNum (void);
void termString(void);
int strLength();

int main (){
  char x[10];
  int i;

  int size = sizeof(x) / sizeof(x[0]);

  for(i = 0; i < size; i++) x[i] = '*';
  printf("%s\n", x);

  printChar();
  charNum();
  termString();
  strLength();
};

char printChar() {

  char x[3] = "Hi";
  char y[3] = { 'H', 'i'};
  printf("x %s\n", x);
  printf("y %s\n", y);
  printf("%s\n", "Hi");
  printf("%c%c\n", 'H', 'i');
};

void charNum() {
  printf("%c %d\n", 'A', 'A');
};

void termString(){
  char x[6];
  x[0] = 'H';
  x[1] = 'e';
  x[2] = 'l';
  x[3] = 'l';
  x[4] = 'o';
  x[5] = '\0';
  printf("%s\n", x);
  
  x[2] = 'L';
  printf("%s\n", x);

  x[3] = '\0';
  printf("%s\n", x);
}

int strLength(){

  char x[] = "Hello";
  int py_len();
  printf("%s %d\n", x, py_len(x));
  
};

int py_len(self)

    char self[];
  {
     { int i;
      for( i = 0; self[i]; i++);
      return i;
     }
  }
