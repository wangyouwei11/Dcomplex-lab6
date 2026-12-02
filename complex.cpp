/*!
 * @file complex.cpp
 * @brief Файл с реализацией методов класса Complex и дружественных операторов.
 */

#include <iostream>
#include <cmath>
#include <string>
#include "complex.h"

using namespace std;

/*!
 * @brief Создаёт комплексное число по действительной и мнимой частям; по умолчанию создаёт нулевое число.
 * @param a_re Действительная часть; значение по умолчанию равно 0.
 * @param a_im Мнимая часть; значение по умолчанию равно 0.
 */
Complex::Complex(double a_re, double a_im)
    : re_(a_re), im_(a_im) {
}

/*!
 * @brief Создаёт копию комплексного числа.
 * @param a_rval Копируемое комплексное число.
 */
Complex::Complex(const Complex& a_rval)
    : re_(a_rval.re_), im_(a_rval.im_) {
}

/*!
 * @brief Уничтожает объект комплексного числа.
 */
Complex::~Complex() {
    re_ = 0.0;
    im_ = 0.0;
}

/*!
 * @brief Устанавливает действительную и мнимую части.
 * @param a_re Новое значение действительной части.
 * @param a_im Новое значение мнимой части; значение по умолчанию равно 0.
 */
void Complex::set(double a_re, double a_im) {
    re_ = a_re;
    im_ = a_im;
}

/*!
 * @brief Явно преобразует комплексное число в его модуль.
 * @return Модуль текущего комплексного числа.
 */
Complex::operator double() const {
    return abs();
}

/*!
 * @brief Вычисляет модуль комплексного числа.
 * @return Значение sqrt(re_ * re_ + im_ * im_).
 */
double Complex::abs() const {
    return sqrt(re_ * re_ + im_ * im_);
}

/*!
 * @brief Складывает два комплексных числа.
 * @param a_rval Правый операнд — комплексное число.
 * @return Новое комплексное число, равное сумме операндов.
 */
Complex Complex::operator+(const Complex& a_rval) const {
    Complex result;
    result.re_ = re_ + a_rval.re_;
    result.im_ = im_ + a_rval.im_;
    return result;
}

/*!
 * @brief Вычитает комплексное число из текущего числа.
 * @param a_rval Правый операнд — комплексное число.
 * @return Новое комплексное число, равное разности операндов.
 */
Complex Complex::operator-(const Complex& a_rval) const {
    Complex result;
    result.re_ = re_ - a_rval.re_;
    result.im_ = im_ - a_rval.im_;
    return result;
}

/*!
 * @brief Прибавляет действительное число к комплексному числу.
 * @param a_rval Правый операнд — действительное число.
 * @return Новое число с действительной частью, увеличенной на a_rval, и неизменной мнимой частью.
 */
Complex Complex::operator+(const double& a_rval) const {
    Complex result;
    result.re_ = re_ + a_rval;
    result.im_ = im_;
    return result;
}

/*!
 * @brief Вычитает действительное число из комплексного числа.
 * @param a_rval Правый операнд — действительное число.
 * @return Новое число с действительной частью, уменьшенной на a_rval, и неизменной мнимой частью.
 */
Complex Complex::operator-(const double& a_rval) const {
    Complex result(*this);
    result.re_ = re_ - a_rval;
    return result;
}

/*!
 * @brief Умножает два комплексных числа.
 * @param a_rval Правый операнд — комплексное число.
 * @return Произведение двух комплексных чисел.
 */
Complex Complex::operator*(const Complex& a_rval) const {
    Complex result;
    result.re_ = re_ * a_rval.re_ - im_ * a_rval.im_;
    result.im_ = re_ * a_rval.im_ + im_ * a_rval.re_;
    return result;
}

/*!
 * @brief Умножает комплексное число на действительное число.
 * @param a_rval Правый операнд — действительное число.
 * @return Новое число, обе части которого умножены на a_rval.
 */
Complex Complex::operator*(const double& a_rval) const {
    Complex result;
    result.re_ = re_ * a_rval;
    result.im_ = im_ * a_rval;
    return result;
}

/*!
 * @brief Делит комплексное число на действительное число.
 * @param a_rval Действительное число, используемое в качестве делителя.
 * @pre a_rval не должен быть равен 0.
 * @return Новое число, обе части которого разделены на a_rval.
 * @note Текущая реализация не проверяет деление на ноль.
 */
Complex Complex::operator/(const double& a_rval) const {
    Complex result;
    result.re_ = re_ / a_rval;
    result.im_ = im_ / a_rval;
    return result;
}

/*!
 * @brief Прибавляет комплексное число к текущему объекту.
 * @param a_rval Прибавляемое комплексное число.
 * @return Ссылка на текущий объект (*this).
 */
Complex& Complex::operator+=(const Complex& a_rval) {
    re_ += a_rval.re_;
    im_ += a_rval.im_;
    return *this;
}

/*!
 * @brief Вычитает комплексное число из текущего объекта.
 * @param a_rval Вычитаемое комплексное число.
 * @return Ссылка на текущий объект (*this).
 */
Complex& Complex::operator-=(const Complex& a_rval) {
    re_ -= a_rval.re_;
    im_ -= a_rval.im_;
    return *this;
}

/*!
 * @brief Умножает текущий объект на комплексное число.
 * @param a_rval Комплексный множитель.
 * @return Ссылка на текущий объект (*this).
 */
Complex& Complex::operator*=(const Complex& a_rval) {
    double tmp_re = re_;
    re_ = re_ * a_rval.re_ - im_ * a_rval.im_;
    im_ = im_ * a_rval.re_ + tmp_re * a_rval.im_;
    return *this;
}

/*!
 * @brief Прибавляет действительное число к действительной части; мнимая часть не изменяется.
 * @param a_rval Прибавляемое действительное число.
 * @return Ссылка на текущий объект (*this).
 */
Complex& Complex::operator+=(const double& a_rval) {
    re_ += a_rval;
    return *this;
}

/*!
 * @brief Вычитает действительное число из действительной части; мнимая часть не изменяется.
 * @param a_rval Вычитаемое действительное число.
 * @return Ссылка на текущий объект (*this).
 */
Complex& Complex::operator-=(const double& a_rval) {
    re_ -= a_rval;
    return *this;
}

/*!
 * @brief Умножает действительную и мнимую части текущего объекта на действительное число.
 * @param a_rval Действительный множитель.
 * @return Ссылка на текущий объект (*this).
 */
Complex& Complex::operator*=(const double& a_rval) {
    re_ *= a_rval;
    im_ *= a_rval;
    return *this;
}

/*!
 * @brief Делит действительную и мнимую части текущего объекта на действительное число.
 * @param a_rval Действительное число, используемое в качестве делителя.
 * @pre a_rval не должен быть равен 0.
 * @return Ссылка на текущий объект (*this).
 * @note Текущая реализация не проверяет деление на ноль.
 */
Complex& Complex::operator/=(const double& a_rval) {
    re_ /= a_rval;
    im_ /= a_rval;
    return *this;
}

/*!
 * @brief Копирует действительную и мнимую части другого комплексного числа в текущий объект.
 * @param a_rval Комплексное число, значение которого присваивается.
 * @return Ссылка на текущий объект (*this).
 */
Complex& Complex::operator=(const Complex& a_rval) {
    re_ = a_rval.re_;
    im_ = a_rval.im_;
    return *this;
}

/*!
 * @brief Присваивает действительное число действительной части и обнуляет мнимую часть.
 * @param a_rval Присваиваемое действительное число.
 * @return Ссылка на текущий объект (*this).
 */
Complex& Complex::operator=(const double& a_rval) {
    re_ = a_rval;
    im_ = 0.0;
    return *this;
}

/*!
 * @brief Считывает комплексное число из входного потока.
 * @param[in,out] stream Входной поток.
 * @param[out] a Комплексное число, в которое записывается результат ввода.
 * @return Ссылка на входной поток для последовательного ввода.
 * @details Последовательно считывает действительную часть, мнимую часть и строку, например: 3 4 i.
 * Строка отбрасывается; текущая реализация не проверяет, равна ли она i.
 */
std::istream& operator>>(std::istream& stream, Complex& a) {
    std::string tmp;
    stream >> a.re_ >> a.im_ >> tmp;
    return stream;
}

/*!
 * @brief Выводит комплексное число в формате a+bi или a-bi.
 * @param[in,out] stream Выходной поток.
 * @param a Выводимое комплексное число.
 * @return Ссылка на выходной поток для последовательного вывода.
 */
std::ostream& operator<<(std::ostream& stream, const Complex& a) {
    stream << a.re_;
    if (!(a.im_ < 0)) {
        stream << '+';
    }
    stream << a.im_ << 'i';
    return stream;
}

/*!
 * @brief Складывает действительное число с комплексным числом.
 * @param a_lval Левый операнд — действительное число.
 * @param a_rval Правый операнд — комплексное число.
 * @return Новое комплексное число, равное сумме операндов.
 */
Complex operator+(const double& a_lval, const Complex& a_rval) {
    Complex result;
    result.re_ = a_lval + a_rval.re_;
    result.im_ = a_rval.im_;
    return result;
}

/*!
 * @brief Вычитает комплексное число из действительного числа.
 * @param a_lval Левый операнд — действительное число.
 * @param a_rval Правый операнд — комплексное число.
 * @return Число с действительной частью a_lval - a_rval.re_ и мнимой частью -a_rval.im_.
 */
Complex operator-(const double& a_lval, const Complex& a_rval) {
    Complex result;
    result.re_ = a_lval - a_rval.re_;
    result.im_ = -a_rval.im_;
    return result;
}

/*!
 * @brief Умножает действительное число на комплексное число.
 * @param a_lval Левый операнд — действительное число.
 * @param a Правый операнд — комплексное число.
 * @return Новое число, обе части которого умножены на a_lval.
 */
Complex operator*(const double& a_lval, const Complex& a) {
    Complex r;
    r.re_ = a_lval * a.re_;
    r.im_ = a_lval * a.im_;
    return r;
}
