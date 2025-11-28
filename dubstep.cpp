#include <stdio.h>
#include <string.h>

int main() {
    char wub[201];
    scanf("%s", wub);

    int len = strlen(wub);
    int i = 0;
    int print_space = 0;

    while (i < len) {
      if (i + 2 < len && wub[i] == 'W' && wub[i+1] == 'U' && wub[i+2] == 'B') {
         i += 3;
    if (print_space == 1) {
      printf(" ");
          print_space = 0;
            }
     } else {
        printf("%c", wub[i]);
       print_space = 1;
            i++;
        }
    }

    return 0;
}

