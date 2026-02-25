#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
  int i, num, max;

  // Check if numbers are given
  if (argc < 2)
  {
    printf("Please enter numbers as command line arguments.\n");
    return 1;
  }

  // Convert first argument to integer and assume it is maximum
  max = atoi(argv[1]);

  // Loop through remaining arguments
  for (i = 2; i < argc; i++)
  {
    num = atoi(argv[i]); // Convert string to integer

    if (num > max)
    {
      max = num; // Update maximum
    }
  }

  printf("Maximum number is: %d\n", max);

  return 0;
}
