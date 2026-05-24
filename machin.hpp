#ifndef MACHIN_HPP
#define MACHIN_HPP

#include <string>

/**
 * Machin's Formula를 사용하여 π를 계산합니다
 * π/4 = 4·arctan(1/5) - arctan(1/239)
 * 
 * @param digits 계산할 자릿수
 * @return π의 값 (문자열)
 */
std::string machin(int digits);

#endif // MACHIN_HPP
