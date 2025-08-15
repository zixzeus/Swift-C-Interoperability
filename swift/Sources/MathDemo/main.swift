import CxxMathLibrary

@main
struct MathDemo {
    static func main() {
        print("=== Swift直接调用C++源代码演示 ===")
        
        // 创建计算器实例
        let calculator = MathLib.Calculator()
        
        // 基础运算演示
        print("\n--- 基础运算 ---")
        let result1 = calculator.add(10, 5)
        print("10 + 5 = \(result1)")
        
        let result2 = calculator.subtract(10, 3)
        print("10 - 3 = \(result2)")
        
        let result3 = calculator.multiply(4, 6)
        print("4 × 6 = \(result3)")
        
        let result4 = calculator.divide(15, 3)
        print("15 ÷ 3 = \(result4)")
        
        let result5 = calculator.power(2, 3)
        print("2^3 = \(result5)")
        
        // 更复杂的计算
        print("\n--- 复杂计算 ---")
        let a = 25.5
        let b = 4.5
        print("\(a) + \(b) = \(calculator.add(a, b))")
        print("\(a) - \(b) = \(calculator.subtract(a, b))")
        print("\(a) × \(b) = \(calculator.multiply(a, b))")
        print("\(a) ÷ \(b) = \(calculator.divide(a, b))")
        
        print("\n✅ 成功！Swift直接调用C++类和方法完成！")
        print("📁 项目结构已重构，Swift Package直接包含C++源代码")
    }
}