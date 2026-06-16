#include <iostream>
#include <string>
using namespace std;
void ask(int arr[5][3])
{
   cout << "Is your number in this card? (Y/N)" << endl;
   for (int i = 0; i < 5; i++)
   {
      for (int j = 0; j < 3; j++)
      {
         cout << arr[i][j] << " ";
      }
      cout << endl;
   }
}
void ask1(string s, int arr[5][3], int &count)
{
   if (s == "Y")
   {
      count += arr[0][0];
   }
}
void to_upper(string &answer)
{
   answer[0] = toupper(answer[0]);
}
void to_lower(string &s)
{
   for (int i = 0; i < size(s); i++)
   {
      s[i] = tolower(s[i]);
   }
}

int main()
{
   int i = 1;
   while (i--)
   {
      string name;
      cout << "what is your name ? " << endl;
      cin >> name;
      cout << "Hi , " << name << " Think of a number between 1 and 30 " << endl
           << endl;
      cout << "I will show you 5 cards, and you just tell me whether your number is in the card or not " << endl
           << endl;
      int arr1[5][3] = {{1, 3, 5}, {7, 9, 11}, {13, 15, 17}, {19, 21, 23}, {25, 27, 29}};
      ask(arr1);
      string answer;
      cin >> answer;
      to_upper(answer);
      int count = 0;
      ask1(answer, arr1, count);
      int arr2[5][3] = {{2, 3, 6}, {7, 10, 11}, {14, 15, 18}, {19, 22, 23}, {26, 27, 30}};
      ask(arr2);
      cin >> answer;
      to_upper(answer);
      ask1(answer, arr2, count);
      int arr3[5][3] = {{4, 5, 6}, {7, 12, 13}, {14, 15, 20}, {21, 22, 23}, {28, 29, 30}};
      ask(arr3);
      cin >> answer;
      to_upper(answer);
      ask1(answer, arr3, count);
      int arr4[5][3] = {{8, 9, 10}, {11, 12, 13}, {14, 15, 24}, {25, 26, 27}, {28, 29, 30}};
      ask(arr4);
      cin >> answer;
      to_upper(answer);
      ask1(answer, arr4, count);
      int arr5[5][3] = {{16, 17, 18}, {19, 20, 21}, {22, 23, 24}, {25, 26, 27}, {28, 29, 30}};
      ask(arr5);
      cin >> answer;
      to_upper(answer);
      ask1(answer, arr5, count);
      cout << "your number is " << count << endl;
      string s;
      cout << "Are you play again or exit ?(again/exit) " << endl;
      cin >> s;
      to_lower(s);
      if (s == "again")
      {
         i++;
      }
   }
}