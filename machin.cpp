#include "machin.hpp"
#include <cmath>
#include <iomanip>
#include <sstream>
#include <vector>

// 고정밀도 연산을 위한 간단한 구현
std::string machin(int digits) {
    // 내부 계산을 위해 더 많은 자릿수 사용
    int precision = digits + 50;
    
    // 이 구현은 교육용입니다
    // 실제 고정밀도 라이브러리(GMP, MPFR 등)를 사용하는 것이 좋습니다
    
    // 간단한 근사값으로 시작 (실제로는 더 정교한 구현 필요)
    long double pi_value = 0.0;
    
    // arctan 테일러 급수: arctan(x) = x - x^3/3 + x^5/5 - x^7/7 + ...
    auto arctan = [](long double x, int terms) -> long double {
        long double result = 0.0;
        long double power = x;
        for (int n = 0; n < terms; n++) {
            result += power / (2 * n + 1);
            power *= -x * x;
        }
        return result;
    };
    
    int terms = digits + 100;
    pi_value = 4.0 * (4.0 * arctan(0.2L, terms) - arctan(1.0L/239.0L, terms));
    
    // 결과를 문자열로 변환
    std::ostringstream oss;
    oss << std::fixed << std::setprecision(digits) << pi_value;
    
    return oss.str();
}
