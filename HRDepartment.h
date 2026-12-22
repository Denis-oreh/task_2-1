#pragma once
#include <string>
#include <vector>

#include "Person.h"
#include "Employee.h"
#include "Department.h"
#include "Position.h"
#include "PreviousWorkplace.h"

/**
 * @brief Класс HRDepartment — хранилище людей/сотрудников и отчёты
 */
class HRDepartment
{
private:
    std::vector<Person> people;             // Люди
    std::vector<Employee> employees;        // Сотрудники
    std::vector<Department> departments;    // Отделы
    std::vector<Position> positions;        // Должности

    /**
     * @brief Проверить наличие человека с данным ID
     * @param id - ID человека
     * @return true, если человек с таким ID уже есть
     */
    bool containsId(const int id) const;

public:
    /**
     * @brief Конструктор по умолчанию
     */
    HRDepartment() = default;

    /**
     * @brief Деструктор по умолчанию
     */
    ~HRDepartment() = default;

    /**
     * @brief Добавить человека
     * @param person - ссылка на человека
     */
    void addPerson(const Person& person);

    /**
     * @brief Добавить человека (перегрузка для сотрудника)
     * @param employee - ссылка на сотрудника
     */
    void addPerson(const Employee& employee);

    /**
     * @brief Добавить сотрудника
     * @param employee - ссылка на сотрудника
     */
    void addEmployee(const Employee& employee);

    /**
     * @brief Добавить департамент
     * @param department - ссылка на департамент
     */
    void addDepartment(const Department& department);

    /**
     * @brief Добавить должность
     * @param position - ссылка на должность
     */
    void addPosition(const Position& position);

    /**
     * @brief Получить список людей
     * @return константную ссылку на вектор людей
     */
    const std::vector<Person>& getPeople() const noexcept;

    /**
     * @brief Получить список сотрудников
     * @return константную ссылку на вектор сотрудников
     */
    const std::vector<Employee>& getEmployees() const noexcept;

    /**
     * @brief Получить список департаментов
     * @return константную ссылку на вектор департаментов
     */
    const std::vector<Department>& getDepartments() const noexcept;

    /**
     * @brief Получить список должностей
     * @return константную ссылку на вектор должностей
     */
    const std::vector<Position>& getPositions() const noexcept;

    /**
     * @brief Получить информацию обо всех людях и сотрудниках
     * @return вектор строк с информацией
     */
    std::vector<std::string> getAllInfo() const;

    /**
     * @brief Найти сотрудников по должности
     * @param positionTitle - название должности
     * @return вектор строк с информацией о найденных сотрудниках
     */
    std::vector<std::string> getByPosition(const std::string& positionTitle) const;

    /**
     * @brief Найти сотрудников по ставке
     * @param rate - значение ставки
     * @return вектор строк с информацией о найденных сотрудниках
     */
    std::vector<std::string> getByRate(const double rate) const;

    /**
     * @brief Получить сотрудников с детьми
     * @return вектор строк с информацией
     */
    std::vector<std::string> getWithChildren() const;

    /**
     * @brief Получить сотрудников-пенсионеров
     * @return вектор строк с информацией
     */
    std::vector<std::string> getPensioners() const;

    /**
     * @brief Получить сотрудников с инвалидностью
     * @return вектор строк с информацией
     */
    std::vector<std::string> getDisabled() const;

    /**
     * @brief Получить сотрудников в отпуске
     * @return вектор строк с информацией
     */
    std::vector<std::string> getOnVacation() const;

    /**
     * @brief Получить сотрудников в декретном отпуске
     * @return вектор строк с информацией
     */
    std::vector<std::string> getOnMaternityLeave() const;

    /**
     * @brief Получить сводку по должностям (количество сотрудников на каждой)
     * @return вектор строк вида "Должность: количество"
     */
    std::vector<std::string> getPositionInfo() const;

    /**
     * @brief Получить информацию о предыдущих местах работы всех сотрудников
     * @return вектор строк с информацией
     */
    std::vector<std::string> getPreviousWorkplacesInfo() const;

    /**
     * @brief Найти человека или сотрудника по ФИО
     * @param fullName - ФИО для поиска
     * @return вектор строк с информацией
     */
    std::vector<std::string> getByFullName(const std::string& fullName) const;

    /**
     * @brief Получить детей сотрудника по его ID
     * @param parentId - ID родителя
     * @return вектор строк с информацией о детях
     */
    std::vector<std::string> getChildrenOf(const int parentId) const;
};
