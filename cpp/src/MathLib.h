#ifndef MATH_LIB_H
#define MATH_LIB_H

#include <vector>
#include <string>

namespace MathLib {

class Calculator {
public:
    // 基础运算
    double add(double a, double b) const;
    double subtract(double a, double b) const;
    double multiply(double a, double b) const;
    double divide(double a, double b) const;
    double power(double base, double exponent) const;
    double sqrt(double value) const;
    double factorial(int n) const;

    // 向量运算
    std::vector<double> vectorAdd(const std::vector<double>& a, const std::vector<double>& b) const;
    double vectorDotProduct(const std::vector<double>& a, const std::vector<double>& b) const;
    double vectorMagnitude(const std::vector<double>& vec) const;

    // 统计函数
    double mean(const std::vector<double>& data) const;
    double standardDeviation(const std::vector<double>& data) const;
    double median(const std::vector<double>& data) const;

    // 操作历史
    void addToHistory(const std::string& operation, double result);
    std::vector<std::string> getHistory() const;
    void clearHistory();

private:
    std::vector<std::string> operationHistory;
    };

} // namespace MathLib

#endif // MATH_LIBRARY_H 