#include <iostream>
#include <iomanip>
#include <chrono>
#include <functional>
#include "machin.hpp"
#include "chudnovsky.hpp"
#include "bbp.hpp"
#include "monte_carlo.hpp"

void print_header(const std::string& title) {
    std::cout << "\n" << std::string(60, '=') << "\n";
    std::cout << "  " << title << "\n";
    std::cout << std::string(60, '=') << "\n\n";
}

void measure_time(const std::string& algorithm, 
                 std::function<std::string()> func) {
    auto start = std::chrono::high_resolution_clock::now();
    std::string result = func();
    auto end = std::chrono::high_resolution_clock::now();
    
    auto duration = std::chrono::duration_cast<std::chrono::milliseconds>(end - start);
    
    std::cout << algorithm << ":\n";
    std::cout << result << "\n";
    std::cout << "계산 시간: " << duration.count() << "ms\n\n";
}

int main() {
    std::cout << "\n";
    std::cout << "╔════════════════════════════════════════════════════════╗\n";
    std::cout << "║          π Calculator - 여러 알고리즘으로 π 계산        ║\n";
    std::cout << "║                    🥧 π ≈ 3.14159...                  ║\n";
    std::cout << "╚════════════════════════════════════════════════════════╝\n";
    
    int digits = 50;  // 계산할 자릿수
    
    print_header("1️⃣  Machin's Formula");
    measure_time("Machin의 공식", [digits]() { return machin(digits); });
    
    print_header("2️⃣  Chudnovsky Algorithm");
    measure_time("Chudnovsky 알고리즘", [digits]() { return chudnovsky(digits); });
    
    print_header("3️⃣  Bailey–Borwein–Plouffe");
    measure_time("BBP 공식", [digits]() { return bbp(digits); });
    
    print_header("4️⃣  Monte Carlo Method");
    long long samples = 10000000;  // 1천만 샘플
    std::cout << "샘플 개수: " << samples << "\n";
    measure_time("Monte Carlo 방법", [samples]() { return monte_carlo(samples); });
    
    print_header("🎓 알고리즘 비교");
    std::cout << "┌─────────────────┬─────────────┬──────────┬────────────┐\n";
    std::cout << "│   알고리즘      │  수렴 속도  │  정확도  │ 구현 복잡도│\n";
    std::cout << "├─────────────────┼─────────────┼──────────┼────────────┤\n";
    std::cout << "│ Machin          │ ⭐⭐⭐⭐   │ 높음    │ 낮음       │\n";
    std::cout << "│ Chudnovsky      │ ⭐⭐⭐⭐⭐ │ 매우높음│ 높음       │\n";
    std::cout << "│ BBP             │ ⭐⭐⭐     │ 중간    │ 중간       │\n";
    std::cout << "│ Monte Carlo     │ ⭐⭐       │ 낮음    │ 낮음       │\n";
    std::cout << "└─────────────────┴─────────────┴──────────┴────────────┘\n\n";
    
    print_header("💡 흥미로운 사실");
    std::cout << "✓ π는 무리수이며 그 자릿수는 무한합니다\n";
    std::cout << "✓ Chudnovsky 알고리즘은 자리당 약 14개의 올바른 자릿수를 생성합니다\n";
    std::cout << "✓ BBP 공식은 다른 자릿수를 계산하지 않고도 특정 자릿수를 계산할 수 있습니다\n";
    std::cout << "✓ Monte Carlo 방법은 확률론에 기반한 재미있는 접근법입니다\n\n";
    
    return 0;
}
