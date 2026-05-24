#ifndef BBP_HPP
#define BBP_HPP

#include <string>

/**
 * Bailey–Borwein–Plouffe Formula를 사용하여 π를 계산합니다
 * 특정 자릿수만 계산 가능한 특성을 가집니다
 * 
 * @param digits 계산할 자릿수
 * @return π의 값 (문자열)
 */
std::string bbp(int digits);

/**
 * BBP 알고리즘으로 π의 특정 16진 자리를 계산합니다
 * 
 * @param n 계산할 자리 (0부터 시작)
 * @return π의 n번째 16진 자리 (0-15)
 */
int bbp_digit(int n);

#endif // BBP_HPP
