#ifndef MONTE_CARLO_HPP
#define MONTE_CARLO_HPP

#include <string>

/**
 * Monte Carlo Method를 사용하여 π를 계산합니다
 * 확률 기반의 근사값을 생성합니다
 * 
 * @param samples 시뮬레이션에 사용할 샘플 개수
 * @return π의 근사값 (문자열)
 */
std::string monte_carlo(long long samples);

#endif // MONTE_CARLO_HPP
