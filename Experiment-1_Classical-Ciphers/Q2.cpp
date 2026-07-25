#include <iostream>

using namespace std;

int main()
{
    string s = "Iwt tnth pgt addzxcv pi bt!";
    for(int i = 0; i < 26; i ++)
    {
        string res;
        for(auto c : s)
        {
            if(c == ' ' || c == '!') 
            {
                res += c; 
                continue;
            }
            else if (c < 'Z') res += (c - 65 + i) % 26 + 65;
            else res += (c - 97 + i) % 26 + 97;
        }
        cout << res << endl;
        cout << "IS THAT SENTENCE MAKE SENSE? Y OR N" << endl;
        char flag;
        cin >> flag;
        if(flag == 'Y') 
        {
            cout << "GOT YA!!!" <<endl;
            return 0;
        }
    }

    cout << "NAHHHHHHHHH" << endl;
    return 0;
}