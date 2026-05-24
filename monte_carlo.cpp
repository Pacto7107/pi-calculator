#include "monte_carlo.hpp"
#include <random>
#include <cmath>
#include <iomanip>
#include <sstream>

std::string monte_carlo(long long samples) {
    // Monte Carlo Method로 π 계산
    // 원 넓이 / 정사각형 넓이 = π/4
    
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<double> dis(0.0, 1.0);
    
    long long inside_circle = 0;
    
    // 단위 정사각형 내에서 랜덤한 점 생성
    for (long long i = 0; i < samples; i++) {
        double x = dis(gen);
        double y = dis(gen);
        double distance = std::sqrt(x * x + y * y);
        
        // 원 내부의 점 개수 세기
        if (distance <= 1.0) {
            inside_circle++;
        }
    }
    
    // π ≈ 4 × (원 내부의 점 개수) / (전체 점 개수)
    double pi_estimate = 4.0 * inside_circle / samples;
    
    // 결과를 문자열로 변환
    std::ostringstream oss;
    oss << std::fixed << std::setprecision(6) << pi_estimate;
    
    return oss.str();
}
