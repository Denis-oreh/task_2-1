#include "Person.h"

/**
 * @brief Статический счётчик ID, инициализируется единицей
 */
int Person::nextId = 1;

/**
 * @brief Конструктор по умолчанию (автогенерация ID)
 */
Person::Person() : id(nextId++) {}

/**
 * @brief Конструктор
 * @param fullName - ФИО
 * @param birthDate - дата рождения
 * @param id - id человека (0 для автогенерации)
 */
Person::Person(const std::string& fullName, const std::string& birthDate, const int id)
	: id(id > 0 ? id : nextId++), fullName(fullName), birthDate(birthDate)
{
	if (this->id >= nextId)
	{
		nextId = this->id + 1;
	}
}

/**
 * @brief Получить id человека
 * @return id человека
 */
int Person::getId() const noexcept {return id;}

/**
 * @brief получить ФИО человека
 * @return ФИО человека
 */
const std::string& Person::getFullName() const noexcept {return fullName;}

/**
 * @brief получить дату рождения
 * @return Дата рождения
 */
const std::string& Person::getBirthDate() const noexcept {return birthDate;}

/**
 * @brief виртуальный метод получения информации
 * @return строка с информацией о человеке
 */
std::string Person::getInfo() const
{
	return "ID: " + std::to_string(id) + 
		" | ФИО: " + fullName + 
		" | Дата рождения: " + birthDate;
}
