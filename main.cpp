#include <cmath>
#include <iostream>

using namespace std;

int charsToInt(const string &s) {
    int result = 0;
    for (int i = static_cast<int>(s.length()) - 1; i >= 0; i--) {
        const int c = s[s.length() - i - 1] - '0';
        result += static_cast<int>(::pow(10, i)) * c;
    }
    return result;
}

int main() {
    string input; cin >> input;
    const string hours = input.substr(0, 2);
    const string minutes = input.substr(3, 2);
    const string seconds = input.substr(6, 2);

    const int i_hours = charsToInt(hours);
    const int i_minutes = charsToInt(minutes);
    const int i_seconds = charsToInt(seconds);

    cout << i_hours * 3600 + i_minutes * 60 + i_seconds << endl;
}