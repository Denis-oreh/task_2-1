#include "Employee.h"
#include <sstream>
#include <iomanip>

/**
 * @brief Конструктор по умолчанию
 */
Employee::Employee() : Person(), rate(1.0), pensioner(false), disabled(false), onVacation(false), onMaternityLeave(false) {}

/**
 * @brief Конструктор
 * @param fullName - ФИО сотрудника
 * @param birthDate - дата рождения
 * @param position - должность
 * @param department - отдел
 * @param rate - ставка
 * @param id - ID сотрудника (0 для автогенерации)
 */
Employee::Employee(const std::string& fullName, const std::string& birthDate, const Position& position, const Department& department, const double rate, const int id)
	: Person(fullName, birthDate, id), position(position), department(department), rate(rate), pensioner(false), disabled(false), onVacation(false), onMaternityLeave(false) {}

/**
 * @brief Получить должность сотрудника
 * @return ссылку на должность
 */
const Position& Employee::getPosition() const noexcept {return position;}

/**
 * @brief Получить отдел сотрудника
 * @return ссылку на отдел
 */
const Department& Employee::getDepartment() const noexcept {return department;}

/**
 * @brief Получить ставку сотрудника
 * @return ставку сотрудника
 */
double Employee::getRate() const noexcept {return rate;}

/**
 * @brief Получить предыдущие места работы
 * @return Массив мест работы сотрудника
 */
const std::vector<PreviousWorkplace>& Employee::getPreviousWorkplaces() const noexcept
{
	return previousWorkplace;
}

/**
 * @brief Получить ID детей сотрудника
 * @return Массив ID детей
 */
const std::vector<int>& Employee::getChildrenIds() const noexcept
{
	return childrenIds;
}

/**
 * @brief Функция добавления предыдущего места работы
 * @param wp - ссылка на предыдущее место работы
 */
void Employee::addPreviousWorkplace(const PreviousWorkplace& wp)
{
	previousWorkplace.push_back(wp);
}

/**
 * @brief Функция добавления ребёнка по ID
 * @param childId - ID ребёнка
 */
void Employee::addChildId(const int childId)
{
	childrenIds.push_back(childId);
}

/**
 * @brief Функция присвоения флагов сотруднику
 * @param pensioner - флаг "Пенсионер"
 * @param disabled - флаг "Инвалид"
 * @param onVacation - флаг "В отпуске"
 * @param onMaternityLeave - флаг "В декрете"
 */
void Employee::setFlags(const bool pensioner, const bool disabled, const bool onVacation, const bool onMaternityLeave)
{
	this -> pensioner = pensioner;
	this -> disabled = disabled;
	this -> onVacation = onVacation;
	this -> onMaternityLeave = onMaternityLeave;
}

/**
 * @brief функция проверки наличия детей у сотрудника
 * @return true - если есть дети, иначе false
 */
bool Employee::hasChildren() const noexcept {return !childrenIds.empty();}

/**
 * @brief функция проверки, является ли сотрудник пенсионером
 * @return true - если пенсионер, иначе false
 */
bool Employee::isPensioner() const noexcept {return pensioner;}

/**
 * @brief Функция проверки, инвалид ли сотрудник
 * @return true - если инвалид, иначе false
 */
bool Employee::isDisabled() const noexcept {return disabled;}

/**
 * @brief Функция проверки, в отпуске ли сотрудник
 * @return true - если в отпуске, иначе false
 */
bool Employee::isOnVacation() const noexcept {return onVacation;}

/**
 * @brief Функция проверки, в декрете ли сотрудник
 * @return true - если в декрете, иначе false
 */
bool Employee::isOnMaternityLeave() const noexcept {return onMaternityLeave;}

namespace
{
	/**
	 * @brief Форматирование ставки с одним знаком после запятой
	 * @param rate - значение ставки
	 * @return отформатированная строка
	 */
	std::string formatRate(const double rate)
	{
		std::ostringstream oss;
		oss << std::fixed << std::setprecision(1) << rate;
		return oss.str();
	}
}

/**
 * @brief Получение информации о сотруднике
 * @return Информацию о сотруднике
 */
std::string Employee::getInfo() const
{
	std::string result = Person::getInfo();
	result += " | Должность: " + position.getTitle();
	result += " | Отдел: " + department.getName();
	result += " | Ставка: " + formatRate(rate);
	result += " | Дети: ";
	result += hasChildren() ? std::to_string(childrenIds.size()) : "Нет";
	if (pensioner) result += " | Пенсионер";
	if (disabled) result += " | Инвалид";
	if (onVacation) result += " | В отпуске";
	if (onMaternityLeave) result += " | В декретном отпуске";
	return result;
}
