#include <iostream>
#include <cmath>

// 定义用于颜色输出的控制台转义序列
#define RED_TEXT "\033[31m"
#define RESET_TEXT "\033[0m"
int main() {
    double scale = 10.0; // 调节爱心的大小

    for (double y = 1.5; y >= -1.5; y -= 0.1) {
        for (double x = -2.5; x <= 2.5; x += 0.05) {
            double a = x * x + y * y - 1;
            if (a * a * a - x * x * y * y * y <= 0.0) {
                std::cout << "*";
            }
            else {
                std::cout << " ";
            }
        }
        std::cout << std::endl;
    }
    // 输出带红色的文本
    std::cout << RED_TEXT << "军训快乐吧" << RESET_TEXT << std::endl;
    return 0;
}
