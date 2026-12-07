#include <cstdio>
#include <string>
using std::string;
string dfs(int decimal, int base) {
    if (decimal == 0) return "";
    int nnum = decimal % base;
    char chr;
    if (nnum < 10) chr = '0' + nnum;
    else chr = 'A' + nnum - 10;
    string nstr{chr};
    return dfs(decimal / base, base) + nstr;
}
string decimalToBase(int decimal, int base) {
    if (decimal == 0) return "0"; 
    return dfs(decimal, base);
}
int main() {
    int num = 26;
    printf("十进制26转二进制：%s\n", decimalToBase(num, 2).c_str());
    printf("十进制26转八进制：%s\n", decimalToBase(num, 8).c_str());
    printf("十进制26转十六进制：%s\n", decimalToBase(num, 16).c_str());

    return 0;
}