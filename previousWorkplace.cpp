#include "PreviousWorkplace.h"

/**
 * @brief Конструктор
 * @param company - компания
 * @param position - должность
 * @param period - период работы
 */
PreviousWorkplace::PreviousWorkplace(const std::string& company, const std::string& position, const std::string& period) : company(company), position(position), period(period) {}

/**
 * @brief Получить имя компании
 * @return имя компании
 */
const std::string& PreviousWorkplace::getCompany() const noexcept {return company;}

/**
 * @brief Получить должность
 * @return должность
 */
const std::string& PreviousWorkplace::getPosition() const noexcept {return position;}

/**
 * @brief получить период работы
 * @return период работы
 */
const std::string& PreviousWorkplace::getPeriod() const noexcept {return period;}

/**
 * @brief получить строку с предыдущим местом работы
 * @return строка с предыдущим местом работы
 */
std::string PreviousWorkplace::toString() const
{
	return company + " -- " + position + " (" + period + ")";
}
