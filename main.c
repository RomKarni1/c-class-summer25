#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int const STAR=5;


//upside down pyramid
int main(void) {
   // for (int i=0 ;i<STAR ;i++) {
   //    for (int j=0 ;j<STAR-i ;j++) {
   //       printf("*");
   //    }
   //    printf("\n");
   // }
   // return 0;

//pyramid
   // for (int i=0 ;i<STAR ;i++) {
   //    for (int j=0 ;j<i+1 ;j++) {
   //       printf("*");
   //    }
   //    printf("\n");
   // }
   // return 0;

//pyramid with spaces
   //  for (int i=0 ;i<STAR ;i++) {
   //     for (int j=0 ;j<STAR-i-1 ;j++) {
   //        printf(" ");
   //     }
   //     for (int j=0; j<2*i+1; j++) {
   //        printf("*");
   //     }
   //     for (int j=0; j<STAR-i-1 ;j++) {
   //        printf(" ");
   //     }
   //     printf("\n");
   //  }
   // return 0;

//upside down pyramid with spaces
//    for (int i=0 ;i<STAR ;i++) {
//       for (int j=0 ;j<i ;j++) {
//          printf(" ");
//       }
//       for (int j=0; j<2*STAR-(2*i+1); j++) {
//          printf("*");
//       }
// //same result without the third for loop
//       for (int j=0; j<i ;j++) {
//          printf(" ");
//       }
//       printf("\n");
//    }
//    return 0;



// shopping list
  // int amount;
  // double price;
  // char name;
  // double vat;
  //
  //   for (int i=0;i<amount;i++) {
  //       printf("Please enter product amount: ");
  //       scanf("%d",&amount);
  //       for (int i=0;i<amount;i++) {
  //           printf("Please enter product name: ");
  //           scanf("%s",&name);
  //       }
  //       for (int i=0;i<amount;i++) {
  //           printf("Please enter price of product: ");
  //           scanf("%d",&price);
  //       }
  //       for (int i=0;i<amount;i++) {
  //           vat = price * 0.17;
  //           price = price + vat;
  //       }
  //       for (int i=0;i<amount;i++) {
  //           printf("%s: vat - %lf, price with vat - %lf", name, vat, price);
  //       }
  //   }
  //   return 0;

    //while num divide 5 and 19
    // srand(time(NULL));
    //
    // int flag = 1;
    // while (flag) {
    //     int num = rand();
    //     if (num % 5 == 0 && num % 19 == 0) {
    //         printf("A number that divides with 5 and 19 with no remain: %d", num);
    //         break;
    //     }
    // }

    //double loop until i*j>300
    // int i=0;
    // int j=0;
    // int done = 0;
    //
    // while (i<=100 && !done) {
    //     j=0;
    //     while (j<=100 && !done) {
    //         int total = i*j;
    //         if (total>300) {
    //             printf("Stop: i=%d, j=%d, i*j=%d\n", i, j, total);
    //             done = 1;
    //         } else {
    //             j++;
    //         }
    //     }
    //     if (!done) {
    //         i++;
    //     }
    // }
}