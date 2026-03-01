// // void print_diagonal_sum(int arr[][SIZE]) {
//     int left_ds = 0;
//     int right_ds = 0;

//     for (int i = 0; i < SIZE; i++) {
//         left_ds += arr[i][i];
//         right_ds += arr[i][SIZE - 1 - i];
//     }

//     printf("\nThe sum of left diagonal is %d", left_ds);
//     printf("\nThe sum of right diagonal is %d", right_ds);

//     int total_ds = left_ds + right_ds;

//     // avoid double-counting center element if SIZE is odd
//     if (SIZE % 2 == 1) {
//         int index = SIZE / 2;
//         total_ds -= arr[index][index];
//     }

//     printf("\nThe sum of total diagonal is %d", total_ds);
// }