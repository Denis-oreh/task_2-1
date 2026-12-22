#include "Department.h"

/**
 * @brief Конструктор
 * @param name - название департамента
 */
Department::Department(const std::string& name) : name(name) {}

/**
 * @brief Получить название департамента
 * @return название департамента
 */
const std::string& Department::getName() const noexcept {return name;}
