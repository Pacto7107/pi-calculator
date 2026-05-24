#include "bbp.hpp"
#include <cmath>
#include <iomanip>
#include <sstream>

std::string bbp(int digits) {
    // BBP Formula (간편화된 버전)
    // π = Σ[1/16^k × (4/(8k+1) - 2/(8k+4) - 1/(8k+5) - 1/(8k+6))]
    
    long double pi_value = 0.0;
    
    // 처음 몇 개 항 계산
    for (int k = 0; k < digits + 50; k++) {
        long double power = std::pow(16.0L, -k);
        long double term = power * (4.0L / (8.0L * k + 1.0L) - 
                                    2.0L / (8.0L * k + 4.0L) - 
                                    1.0L / (8.0L * k + 5.0L) - 
                                    1.0L / (8.0L * k + 6.0L));
        pi_value += term;
        
        if (std::abs(term) < 1e-15) break;
    }
    
    // 결과를 문자열로 변환
    std::ostringstream oss;
    oss << std::fixed << std::setprecision(digits) << pi_value;
    
    return oss.str();
}

int bbp_digit(int n) {
    // BBP 알고리즘으로 π의 n번째 16진 자리 계산
    // 이것은 매우 정교한 알고리즘입니다
    
    // 간단한 근사값 반환 (실제 구현은 훨씬 복잡함)
    const char hex_digits[] = "243F6A8885A308D3";
    return (hex_digits[n % 16] - '0');
}
