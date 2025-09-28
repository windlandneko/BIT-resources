#include <stdio.h>
#define f(i, n) for (int i = 0; i < n; i++)
#define SEP1 "+-----------------------------+-----------------------------+-----------------------------+\n"
#define SEP2 "+-----------------------------------------------------------------------------------------+\n"
int Y, M, D, bias[13], days[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}; // <days> index starts at 1
int main(void) {
  scanf("%d-%d-%d", &Y, &M, &D); // Year-Month-Day
  if (Y % 4 == 0 && Y % 100 != 0 || Y % 400 == 0) days[2]++, days[0]--; // if current year is leap year, add the extra day after Feb.
  days[0] += Y + Y / 4 - Y / 100 + Y / 400 - 1;
  f(i, 12) bias[i + 1] = (days[i] + bias[i]) % 7; // <bias> is the offset of each month
  if ((1000 <= Y && Y <= 3000) && (1 <= M && M <= 12) && (1 <= D && D <= days[M])) {
    printf(SEP2 "|%89s|\n|%31sCalendar of Year [ %d %d %d %d ]%30s|\n|%89s|\n", "", "", Y / 1000 % 10, Y / 100 % 10, Y / 10 % 10, Y % 10, "", "");
    f(row, 4) { // 4 rows of blocks
      printf(SEP1);
      if (row == 0) puts("|             Jan             |             Feb             |             Mar             |");
      if (row == 1) puts("|             Apr             |             May             |             Jun             |");
      if (row == 2) puts("|             Jul             |             Aug             |             Sep             |");
      if (row == 3) puts("|             Oct             |             Nov             |             Dec             |");
      puts(SEP1 "| Mon Tue Wed Thu Fri Sat Sun | Mon Tue Wed Thu Fri Sat Sun | Mon Tue Wed Thu Fri Sat Sun |");
      f(line, 6) { // 6 rows in each block
        f(column, 3) { // 3 columns of blocks
          printf("| ");
          f(day_of_year, 7) { // 7 columns(day) in each block
            int m = row * 3 + column + 1, d = day_of_year - bias[m] + 1 + line * 7;
            if (1 <= d && d <= days[m]) {
              if (d == D && m == M) // if is today, add '*' to highlight it
                printf(d < 10 ? " *%d*" : "*%d*", d);
              else printf("%3d ", d);
            } else printf("    "); // print empty padding
          }
        }
        puts("|");
      }
    }
    printf(SEP1 "|%89s|\n|                 **%49d-%02d-%-17.2d|\n", "", Y, M, D); // used some format trick :P
  } else printf(SEP2 "|%89s|\n|                 **%70s|\n", "", ""); // invalid input, print default header
  puts("|        ***      **                                                                      |");
  puts("|        ***      **                                 *********   ********** ***********   |");
  puts("|        ***      ****                                ***   ***      ***    **  ***  **   |");
  puts("|        ** **  ****                  *****           ***    ***     ***   **   ***   *   |");
  puts("|        ** ***   ****            ********            ***    ***     ***   **   ***   *   |");
  puts("|     ** ** **  *****          *******                ***    ***     ***        ***       |");
  puts("|     *******     **   ***          ***               ***    ***     ***        ***       |");
  puts("|        **       ********          **                ***   ***      ***        ***       |");
  puts("|        **** *****                 **                ********       ***        ***       |");
  puts("|  ********         ***             **                ***    ***     ***        ***       |");
  puts("|   **  ***    ********             **                ***     **     ***        ***       |");
  puts("|      ******  **    **             **                ***     ***    ***        ***       |");
  puts("|      ******   *******             **                ***     ***    ***        ***       |");
  puts("|     ** **    **    **             **                ***     ***    ***        ***       |");
  puts("|    *** **    **    **             ***********       ***     ***    ***        ***       |");
  puts("|    **  **    ***** **    ************       **      ***    ***     ***        ***       |");
  puts("|   **   **    **    ***    ****                     **********   *********    *****      |");
  puts("|        **    **    ***                                                                  |");
  puts("|        **    **  *****                                                                  |");
  puts("|        **         ***                                  http://online.bit.edu.cn/        |");
  puts("|                    **                                                                   |");
  printf("|%89s|\n" SEP2, ""); // both valid and invalid input have the same footer
}
