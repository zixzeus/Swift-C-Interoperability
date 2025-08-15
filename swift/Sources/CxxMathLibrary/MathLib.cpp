#include "MathLib.h"
#include <cmath>
#include <algorithm>
#include <numeric>
#include <sstream>

namespace MathLib {

double Calculator::add(double a, double b) const {
    return a + b;
}

double Calculator::subtract(double a, double b) const {
    return a - b;
}

double Calculator::multiply(double a, double b) const {
    return a * b;
}

double Calculator::divide(double a, double b) const {
    if (b == 0) {
        throw std::runtime_error("Division by zero");
    }
    return a / b;
}

double Calculator::power(double base, double exponent) const {
    return std::pow(base, exponent);
}

double Calculator::sqrt(double value) const {
    if (value < 0) {
        throw std::runtime_error("Cannot calculate square root of negative number");
    }
    return std::sqrt(value);
}

double Calculator::factorial(int n) const {
    if (n < 0) {
        throw std::runtime_error("Cannot calculate factorial of negative number");
    }
    if (n == 0 || n == 1) {
        return 1;
    }
    double result = 1;
    for (int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}

std::vector<double> Calculator::vectorAdd(const std::vector<double>& a, const std::vector<double>& b) const {
    if (a.size() != b.size()) {
        throw std::runtime_error("Vector sizes do not match");
    }
    std::vector<double> result(a.size());
    for (size_t i = 0; i < a.size(); ++i) {
        result[i] = a[i] + b[i];
    }
    return result;
}

double Calculator::vectorDotProduct(const std::vector<double>& a, const std::vector<double>& b) const {
    if (a.size() != b.size()) {
        throw std::runtime_error("Vector sizes do not match");
    }
    return std::inner_product(a.begin(), a.end(), b.begin(), 0.0);
}

double Calculator::vectorMagnitude(const std::vector<double>& vec) const {
    return std::sqrt(vectorDotProduct(vec, vec));
}

double Calculator::mean(const std::vector<double>& data) const {
    if (data.empty()) {
        throw std::runtime_error("Cannot calculate mean of empty vector");
    }
    return std::accumulate(data.begin(), data.end(), 0.0) / data.size();
}

double Calculator::standardDeviation(const std::vector<double>& data) const {
    if (data.size() < 2) {
        throw std::runtime_error("Need at least 2 data points for standard deviation");
    }
    double m = mean(data);
    double sum = 0.0;
    for (double x : data) {
        sum += (x - m) * (x - m);
    }
    return std::sqrt(sum / (data.size() - 1));
}

double Calculator::median(const std::vector<double>& data) const {
    if (data.empty()) {
        throw std::runtime_error("Cannot calculate median of empty vector");
    }
    std::vector<double> sorted = data;
    std::sort(sorted.begin(), sorted.end());
    size_t n = sorted.size();
    if (n % 2 == 0) {
        return (sorted[n/2 - 1] + sorted[n/2]) / 2.0;
    } else {
        return sorted[n/2];
    }
}

void Calculator::addToHistory(const std::string& operation, double result) {
    std::stringstream ss;
    ss << operation << " = " << result;
    operationHistory.push_back(ss.str());
}

std::vector<std::string> Calculator::getHistory() const {
    return operationHistory;
}

void Calculator::clearHistory() {
    operationHistory.clear();
}

} // namespace MathLib