#include <stdio.h> //see this is somewhat different therefore think while solving
void delete(int arr[], int size, int new_arr[], int *new_size, int element);
void print_arr(int new_arr[], int *new_size); /////VERRY IMPORTANT that int new_arr is wrong else int new_arr[] is right
int main()
{
   // i will copy paste this
   int size;
   printf("Enter a size of your array :");
   scanf("%d", &size);
   int element;
   int arr[size];
   for (int i = 0; i < size; i++)
   {
      printf("Enter %dth element of array : ", i + 1);
      scanf("%d", &arr[i]);
   } // this is decleartion of new array parameters
   printf("Tell which element you want to remove : ");
   scanf("%d", &element);
   int new_arr[size];
   int new_size;
   delete(arr, size, new_arr, &new_size, element);
   printf("The array after deleting %d is :", element);
   print_arr(new_arr, &new_size); // this is important as printing arr is further a long process
   return 0;
}

// this is very new to me see properly
void delete(int arr[], int size, int new_arr[], int *new_size, int element)
{
   int j = 0;
   for (int i = 0; i < size; i++)
   {
      if (arr[i] != element)
      {
         new_arr[j++] = arr[i];
         // this can be written is this form also
         // new_arr[j] = arr[i];
         // j++;
         // but J++ in [] is done because its post increment therefore its ok
      }
   } //  here we directly want to change value therefore * is used
   *new_size = j; // in this remenber there were errors coming hence use proper * and &
}
void print_arr(int new_arr[], int *new_size)
{
   for (int i = 0; i < *new_size; i++)
   {
      printf("%d ", new_arr[i]);
   }
}