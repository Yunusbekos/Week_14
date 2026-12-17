#include <iostream>
#include <climits>
#include <cmath>
#include <algorithm>
#include <vector>
using namespace std;

// Task 1
// struct Point {
//     int x;
//     int y;
// };
// int nearestValidPoint(int x, int y, const Point* p, int n) {
//     int bothSum=0;
//     int min=INT_MAX;
//     int index=0;
//     for (int i=0; i<n;i++) {
//         if (p[i].x==x || p[i].y==y) {
//             int mo=(p[i].x-x>0) ? p[i].x-x : x-p[i].x;
//             int mo2=(p[i].y-y>0) ? p[i].y-y : y-p[i].y;
//             bothSum=mo+mo2;
//             if (min>bothSum) {
//                 min=bothSum;
//                 index=i;
//             }
//         }
//     }
//     return index;
// }
//
// int main() {
//     int x;
//     int y;
//     cin>>x>>y;
//     int n;
//     cin>>n;
//     Point points[n];
// for (int i=0; i<n;i++) {
//     cin>>points[i].x;
//     cin>>points[i].y;
// }
//     cout<<nearestValidPoint(x,y,points,n);
// }


// Task 2

// void extremes(const int* a, int n,int* max1, int* max2, int* max3,int* min1, int* min2) {
//     for (int i = 0; i < n; i++) {
//         if (*max1 <= a[i]) {
//             *max3 = *max2;
//             *max2 = *max1;
//             *max1 = a[i];
//         }
//         else if (*max2 <= a[i]) {
//             *max3 = *max2;
//             *max2 = a[i];
//         }
//         else if (*max3 <= a[i]) {
//             *max3 = a[i];
//         }
//
//         if (*min1 >= a[i]) {
//             *min2 = *min1;
//             *min1 = a[i];
//         }
//         else if (*min2 >= a[i]) {
//             *min2 = a[i];
//         }
//     }
// }
//
// int main() {
//     int n;
//     cin >> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//     int max1 = INT_MIN;
//     int max2 = INT_MIN;
//     int max3 = INT_MIN;
//     int min1 = INT_MAX;
//     int min2 = INT_MAX;
//     extremes(a.data(), n, &max1, &max2, &max3, &min1, &min2);
//     long long p1 = 1LL * max1 * max2 * max3;
//     long long p2 = 1LL * min1 * min2 * max1;
//     cout << max(p1, p2);
//     return 0;
// }


//Task 3

// const int* majority(const int* a, int n) {
//     const int* candidate = nullptr;
//     int counter = 0;
//     for (int i = 0; i < n; i++) {
//         if (counter == 0) {
//             candidate = &a[i];
//             counter = 1;
//         }
//         else if (*candidate == a[i]) {
//             counter++;
//         }
//         else {
//             counter--;
//         }
//     }
//     return candidate;
// }
//
// int main() {
//     int n;
//     cin >> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//     const int* p = majority(a.data(), n);
//     cout << *p;
//     return 0;
// }

// Task 4

// void findExtremes(int* a, int n, int** lo, int** hi);
// int countBetween(int* a, int n);
// int main() {
//     int n;
//     cin >> n;
//     int a[100];
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//     cout << countBetween(a, n);
//     return 0;
// }
// void findExtremes(int* a, int n, int** lo, int** hi) {
//     *lo = a;
//     *hi = a;
//     for (int* p = a; p < a + n; p++) {
//         if (*p < **lo) {
//             *lo = p;
//         }
//         if (*p > **hi) {
//             *hi = p;
//         }
//     }
// }
// int countBetween(int* a, int n) {
//     int* lo;
//     int* hi;
//     findExtremes(a, n, &lo, &hi);
//     int counter = 0;
//
//     for (int i = 0; i < n; i++) {
//         if (a[i] > *lo && a[i] < *hi) {
//             counter++;
//         }
//     }
//     return counter;
// }


// Task 5

// int countCharacters(const char* words[], int n, const char* chars);
// int main() {
//     int n;
//     cin >> n;
//     char storage[1000][101];
//     const char* words[1000];
//     for (int i = 0; i < n; i++) {
//         cin >> storage[i];
//         words[i] = storage[i];
//     }
//     char chars[101];
//     cin >> chars;
//     cout << countCharacters(words, n, chars);
//     return 0;
// }
// int countCharacters(const char* words[], int n, const char* chars) {
//     int have[26] = {};
//     for (const char* p = chars; *p != '\0'; p++) {
//         have[*p - 'a']++;
//     }
//     int sum = 0;
//     for (int i = 0; i < n; i++) {
//         int need[26] = {};
//         bool good = true;
//         int len = 0;
//         for (const char* p = words[i]; *p != '\0'; p++) {
//             need[*p - 'a']++;
//             len++;
//
//             if (need[*p - 'a'] > have[*p - 'a']) {
//                 good = false;
//                 break;
//             }
//         }
//         if (good) {
//             sum += len;
//         }
//     }
//     return sum;
// }


// Task 6

// void sortPointers(int* ptr[], int n) {
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < n - i - 1; j++) {
//             if (*ptr[j] > *ptr[j + 1]) {
//                 swap(ptr[j], ptr[j + 1]);
//             }
//         }
//     }
// }
//
// int minimumCost(int* ptr[], int n) {
//     int sum = 0;
//     for (int i = 0; i < n; i++) {
//         int place = n - 1 - i;
//         if (i % 3 != 2) {
//             sum += *ptr[place];
//         }
//     }
//     return sum;
// }
//
// int main() {
//     int n;
//     cin >> n;
//     int cost[100];
//     int* ptr[100];
//     for (int i = 0; i < n; i++) {
//         cin >> cost[i];
//         ptr[i] = &cost[i];
//     }
//     sortPointers(ptr, n);
//     cout << minimumCost(ptr, n);
//     return 0;
// }
