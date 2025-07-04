/*
   empirical-time.c

   Sample program for determining the empirical execution time. Note that the actual numerical results will depend on the platform,
   i.e., the hardware, the compiler, the operating system.
*/

#include <time.h>    // this is needed for calling the clock()
#include <stdio.h>
#include <stdio.h>
#include "main.h"
#include "graham_scan2.c"
#include "import-export.c"

#define STEP  (1024)
#define LIMIT (32768)

// NOTE: 2^10 = 1024 for the STEP
//       2^15 = 32768 for the LIMIT


//
// this is a sample algo, it is O(n^2) as it contains a loop within a loop
//
// parameter n is the problem (or input) size
void algo(stack *pointStack, pointsType points[], int numPoints)
{    
  clock_t the_start; // start time 
  clock_t the_end;   // end time

  the_start = clock();  // record the start time 

  graham_scan2(pointStack, points, numPoints);
  
  the_end = clock();  // record the end time

  // prints the input size numPoints and the corresponding elapsed execution time in ms (millisecond)
  printf("%6d %15lf\n", numPoints, (double)(the_end - the_start));  
}

int main() {
 
  pointsType points[MAX];
  int numPoints = 0; //problem size
  stack pointStack;

  import(points, &numPoints);

  if(numPoints > 0)
  {
      create(&pointStack);
      algo(&pointStack, points, numPoints);
  } 

  return 0;
}
