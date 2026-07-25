#include <cstdio>
#include <iostream>

using namespace std;

int main()
{
    int k;
    printf("Please enter the key: ");
    scanf("%d", &k);

    string s = "I love cryptography";
    for(auto &c : s)
    {
        if(c == ' ') continue;
        if(c < 'Z') c = (c + k - 65) % 26 + 65;
        else 
            c = (c + k - 97) % 26 + 97;
    }

    printf("%s\n", s.c_str());
    return 0;
} 