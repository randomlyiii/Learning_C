#include <iostream>
#include <cctype> // 用于字符分类函数
using namespace std;

int main() {
    int n;
    std::cin >> n;

    // 初始化计数变量
    int uppercase_count = 0;
    int lowercase_count = 0;
    int digit_count = 0;
    int other_count = 0;
    int digit_sum = 0;

    // 读取字符并统计
    for (int i = 0; i < n; ++i) {
        char ch;
        std::cin >> ch;

        if (std::isupper(ch)) {  //判断大写字母
            uppercase_count++;
        } else if (std::islower(ch)) {   //判断小写字母
            lowercase_count++;
        } else if (std::isdigit(ch)) {
            digit_count++;
            digit_sum += (ch - '0'); // 将字符转换为数字并累加到digit_sum
        } else {
            other_count++;
        }
    }

    // 输出统计结果
    std::cout << uppercase_count << " " << lowercase_count << " " << digit_count << " " << other_count << std::endl;
    if (digit_count > 0) {
        std::cout << digit_sum << std::endl;
    }

    return 0;
}
