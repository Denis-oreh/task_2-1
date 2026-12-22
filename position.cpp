#include "Position.h"

/**
 * @brief Конструктор
 * @param title - название должности
 */
Position::Position(const std::string& title) : title(title) {}

/**
 * @brief получить название должности
 * @return название должности
 */
const std::string& Position::getTitle() const noexcept {return title;}
