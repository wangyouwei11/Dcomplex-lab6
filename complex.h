/**
 * @file complex.h
 * @brief Заголовочный файл класса Complex.
 * @details Содержит объявление класса комплексного числа
 * и перегруженных операций для работы с ним.
 */

#ifndef MY_COMPLEX_H
#define MY_COMPLEX_H

#include <iostream>

/**
 * @class Complex
 * @brief Класс для представления комплексного числа.
 * @details Комплексное число состоит из действительной
 * и мнимой частей.
 */
class Complex {
    /**
     * @brief Действительная часть комплексного числа.
     */
    double re_;

    /**
     * @brief Мнимая часть комплексного числа.
     */
    double im_;

public:
    /**
     * @brief Конструктор комплексного числа.
     * @param a_re Действительная часть.
     * @param a_im Мнимая часть.
     */
    explicit Complex(double a_re = 0, double a_im = 0);

    /**
     * @brief Конструктор копирования.
     * @param other Копируемое комплексное число.
     */
    Complex(const Complex& other);

    /**
     * @brief Деструктор класса.
     */
    ~Complex();

    /**
     * @brief Изменяет компоненты комплексного числа.
     * @param a_re Новая действительная часть.
     * @param a_im Новая мнимая часть.
     */
    void set(double a_re, double a_im = 0);

    /**
     * @brief Преобразует комплексное число в тип double.
     * @return Модуль комплексного числа.
     */
    explicit operator double() const;

    /**
     * @brief Вычисляет модуль комплексного числа.
     * @return Модуль комплексного числа.
     */
    double abs() const;

    /**
     * @brief Считывает комплексное число из потока.
     * @param input Поток ввода.
     * @param value Объект для сохранения результата.
     * @return Ссылка на поток ввода.
     */
    friend std::istream& operator>>(
        std::istream& input, Complex& value);

    /**
     * @brief Выводит комплексное число в поток.
     * @param output Поток вывода.
     * @param value Выводимое комплексное число.
     * @return Ссылка на поток вывода.
     */
    friend std::ostream& operator<<(
        std::ostream& output, const Complex& value);

    /**
     * @brief Складывает два комплексных числа.
     * @param other Второе комплексное число.
     * @return Результат сложения.
     */
    Complex operator+(const Complex& other) const;

    /**
     * @brief Вычитает комплексное число.
     * @param other Вычитаемое число.
     * @return Результат вычитания.
     */
    Complex operator-(const Complex& other) const;

    /**
     * @brief Прибавляет действительное число.
     * @param value Действительное число.
     * @return Результат сложения.
     */
    Complex operator+(const double& value) const;

    /**
     * @brief Складывает действительное и комплексное числа.
     * @param left_value Действительное число.
     * @param right_value Комплексное число.
     * @return Результат сложения.
     */
    friend Complex operator+(
        const double& left_value, const Complex& right_value);

    /**
     * @brief Вычитает действительное число.
     * @param value Вычитаемое число.
     * @return Результат вычитания.
     */
    Complex operator-(const double& value) const;

    /**
     * @brief Вычитает комплексное число из действительного.
     * @param left_value Действительное число.
     * @param right_value Комплексное число.
     * @return Результат вычитания.
     */
    friend Complex operator-(
        const double& left_value, const Complex& right_value);

    /**
     * @brief Умножает два комплексных числа.
     * @param other Второе комплексное число.
     * @return Результат умножения.
     */
    Complex operator*(const Complex& other) const;

    /**
     * @brief Умножает комплексное число на действительное.
     * @param value Действительное число.
     * @return Результат умножения.
     */
    Complex operator*(const double& value) const;

    /**
     * @brief Умножает действительное число на комплексное.
     * @param left_value Действительное число.
     * @param right_value Комплексное число.
     * @return Результат умножения.
     */
    friend Complex operator*(
        const double& left_value, const Complex& right_value);

    /**
     * @brief Делит комплексное число на действительное.
     * @param value Делитель.
     * @return Результат деления.
     */
    Complex operator/(const double& value) const;

    /**
     * @brief Выполняет сложение с присваиванием.
     * @param other Комплексное число.
     * @return Ссылка на текущий объект.
     */
    Complex& operator+=(const Complex& other);

    /**
     * @brief Выполняет вычитание с присваиванием.
     * @param other Комплексное число.
     * @return Ссылка на текущий объект.
     */
    Complex& operator-=(const Complex& other);

    /**
     * @brief Выполняет умножение с присваиванием.
     * @param other Комплексное число.
     * @return Ссылка на текущий объект.
     */
    Complex& operator*=(const Complex& other);

    /**
     * @brief Прибавляет действительное число с присваиванием.
     * @param value Действительное число.
     * @return Ссылка на текущий объект.
     */
    Complex& operator+=(const double& value);

    /**
     * @brief Вычитает действительное число с присваиванием.
     * @param value Действительное число.
     * @return Ссылка на текущий объект.
     */
    Complex& operator-=(const double& value);

    /**
     * @brief Умножает на действительное число с присваиванием.
     * @param value Действительное число.
     * @return Ссылка на текущий объект.
     */
    Complex& operator*=(const double& value);

    /**
     * @brief Делит на действительное число с присваиванием.
     * @param value Делитель.
     * @return Ссылка на текущий объект.
     */
    Complex& operator/=(const double& value);

    /**
     * @brief Присваивает значение другого комплексного числа.
     * @param other Копируемое комплексное число.
     * @return Ссылка на текущий объект.
     */
    Complex& operator=(const Complex& other);

    /**
     * @brief Присваивает действительное число.
     * @param value Действительное число.
     * @return Ссылка на текущий объект.
     */
    Complex& operator=(const double& value);
};

#endif
