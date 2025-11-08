#include <iostream>
#include <vector>
using namespace std;

//                                     Problem 1

// void inputMatrix(int matrix[][100], int N, int M) {
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }
//
// int main() {
//     int N, M;
//     cout << "Enter the number of rows: " << endl;
//     cin >> N;
//     cout << "Enter the number of columns: " << endl;
//     cin >> M;
//     int matrix[50][100];
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cout << "Enter row " << i << " column " << j << ": ";
//             cin >> matrix[i][j];
//         }
//     }
//     cout << "The matrix is: " << endl;
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
// }

//                                       Problem 2

// void displayMatrix(int matrix[][100], int N, int M) {
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
// }
//
// int main() {
//     int N, M;
//     cout << "Enter the number of rows: " << endl;
//     cin >> N;
//     cout << "Enter the number of columns: " << endl;
//     cin >> M;
//     int matrix[50][100];
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//     displayMatrix(matrix, N, M);
//     return 0;
// }

//                                        Problem 3

// double sumMatrix(double matrix[][100], int N, int M) {
//     double sum = 0;
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             sum += matrix[i][j];
//         }
//     }
//     return sum;
// }
//
// int main() {
//     int N, M;
//     cout << "Enter the number of rows: " << endl;
//     cin >> N;
//     cout << "Enter the number of columns: " << endl;
//     cin >> M;
//     double matrix[50][100];
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cout << "Enter row " << i << " column " << j << ": ";
//             cin >> matrix[i][j];
//         }
//     }
//     double sum = sumMatrix(matrix, N, M);
//     cout << "The sum is: " << sum << endl;
// }

//                               Problem 4

// void maxValue(int matrix[][100], int N, int M) {
//     for (int i = 0; i < N; i++) {
//         int mv = matrix[i][0];
//         for (int j = 0; j < M; j++) {
//             if (matrix[i][j] > mv) {
//                 mv = matrix[i][j];
//             }
//         }
//         cout << "The max value of row "<< i << " " << "is " << mv << endl;
//     }
// }
//
// int main() {
//     int N, M;
//     cout << "Enter the number of rows: " << endl;
//     cin >> N;
//     cout << "Enter the number of columns: " << endl;
//     cin >> M;
//     int matrix[50][100];
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//     maxValue(matrix, N, M);
// }

//                                     Problem 5


// void columnSum(int matrix[][100], int N, int M) {
//     for (int j = 0; j < M; j++) {
//         int sum = 0;
//         for (int i = 0; i < N; i++) {
//             sum += matrix[i][j];
//         }
//         cout << sum << " ";
//     }
// }
//
// int main() {
//     int N, M;
//     cout << "Enter the number of rows: " << endl;
//     cin >> N;
//     cout << "Enter the number of columns: " << endl;
//     cin >> M;
//     int matrix[50][100];
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cout << "Enter row " << i << " column " << j << ": ";
//             cin >> matrix[i][j];
//         }
//     }
//     columnSum(matrix, N, M);
// }

//                                     Problem 6

// int diagonalSum(int matrix[][100], int N) {
//     int sum = 0;
//     for (int i = 0; i < N; i++) {
//         sum += matrix[i][i];
//     }
//     return sum;
// }
//
// int main() {
//     int N;
//     cin >> N;
//     int matrix[50][100];
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < N; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//     cout << diagonalSum(matrix, N);
//     return 0;
// }

//                                 Problem 7

// int main() {
//     int N, M;
//     cout << "Enter number of rows: ";
//     cin >> N;
//     cout << "Enter number of columns: ";
//     cin >> M;
//     int matrix[50][100], transpose[100][50];
//
//     for (int i = 0; i < N; i++)
//         for (int j = 0; j < M; j++)
//             cin >> matrix[i][j];
//
//     for (int i = 0; i < N; i++)
//         for (int j = 0; j < M; j++)
//             transpose[j][i] = matrix[i][j];
//
//     for (int i = 0; i < M; i++) {
//         for (int j = 0; j < N; j++)
//             cout << transpose[i][j] << " ";
//         cout << endl;
//     }
//
//     return 0;
// }

//                            Problem 8



//                                 Problem 9



//                         Problem 10



//                                    Problem 11

// int main() {
//     int N;
//     cin >> N;
//     vector<int> numbers(N);
//     for (int i = 0; i < N; i++) {
//         cin >> numbers[i];
//     }
//     for (int i = 0; i < N; i++) {
//         cout << numbers[i] << " ";
//     }
// }

//                                    Problem 12

// int main() {
//     int N;
//     cin >> N;
//     vector<int> numbers(N);
//     int sum = 0;
//
//     for (int i = 0; i < N; i++) {
//         cin >> numbers[i];
//     }
//
//     for (int i = 0; i < N; i++) {
//         sum += numbers[i];
//     }
//
//     cout << sum;
//     return 0;
// }

//                                   Problem 13

// int main() {
//     int N;
//     int maxValue = 0;
//     cin >> N;
//     vector<int> numbers(N);
//     for (int i = 0; i < N; i++) {
//         cin >> numbers[i];
//     }
//     for (int i = 0; i < N; i++) {
//         if (numbers[i] > maxValue) {
//             maxValue = numbers[i];
//         }
//     }
//     cout << maxValue;
// }

//                             Problem 14

// int main() {
//     int N;
//     cin >> N;
//     vector<int> numbers(N);
//     int repeatedCount = 0;
//
//     for (int i = 0; i < N; i++) {
//         cin >> numbers[i];
//     }
//
//     for (int i = 0; i < N; i++) {
//         for (int j = i + 1; j < N; j++) {
//             if (numbers[i] == numbers[j]) {
//                 repeatedCount++;
//                 break;
//             }
//         }
//     }
//
//     cout << repeatedCount;
//     return 0;
// }


//                                 Problem 15

// int main() {
//     int N, x;
//     cin >> N;
//     vector<int> numbers(N);
//
//     for (int i = 0; i < N; i++) {
//         cin >> numbers[i];
//     }
//
//     cin >> x;
//
//     for (int i = 0; i < N; i++) {
//         if (numbers[i] != x) {
//             cout << numbers[i] << " ";
//         }
//     }
//
//     return 0;
// }

//                            Problem 16

// int main() {
//     int N;
//     cin >> N;
//     vector<int> numbers(N);
//     for (int i = 0; i < N; i++) {
//         cin >> numbers[i];
//     }
//     for (int i = N - 1; i >= 0; i--) {
//         cout << numbers[i] << " ";
//     }
//     return 0;
// }

//                         Problem 17

// int main() {
//     int N;
//     cin >> N;
//     vector<int> numbers(N);
//     for (int i = 0; i < N; i++) {
//         cin >> numbers[i];
//     }
//     int x, k;
//     cin >> x >> k;
//     vector<int> newVector(N + 1);
//     for (int i = 0; i < k; i++) {
//         newVector[i] = numbers[i];
//     }
//     newVector[k] = x;
//     for (int i = k; i < N; i++) {
//         newVector[i + 1] = numbers[i];
//     }
//     for (int i = 0; i < N + 1; i++) {
//         cout << newVector[i] << " ";
//     }
// }

//                            Problem 18

// int main() {
//     int N;
//     cin >> N;
//     vector<int> numbers(N);
//     for (int i = 0; i < N; i++) {
//         cin >> numbers[i];
//     }
//     cout << numbers[0] << " ";
//     for (int i = 1; i < N; i++) {
//         if (numbers[i] != numbers[i - 1]) {
//             cout << numbers[i] << " ";
//         }
//     }
// }