/*
Код	Что возвращает	Пример использования
SM_CXSCREEN	Ширина экрана в пикселях	Определение разрешения
SM_CYSCREEN	Высота экрана в пикселях	Адаптация интерфейса
SM_CXFULLSCREEN	Ширина клиентской области	Для полноэкранных окон
SM_CYFULLSCREEN	Высота клиентской области	Без панели задач
SM_CMONITORS	Кол - во подключенных мониторов	Мультиэкранная поддержка
SM_REMOTESESSION	Работает ли сеанс через RDP	Проверка удалённого подключения
SM_MOUSEPRESENT	Есть ли мышь	Для UI - навигации
SM_DIGITIZER	Есть ли сенсорный экран	Адаптация под touch - интерфейс
SM_TABLETPC	Это планшетный ПК	Для специфических сценариев
SM_SWAPBUTTON	Кнопки мыши поменяны местами	Учитывать в управлении
SM_CLEANBOOT	Тип загрузки ОС	Диагностика : обычная, безопасная
SM_SLOWMACHINE	Слабая машина(устаревшее)	Оптимизация графики
*/
#include <windows.h>
#include <iostream>
#include <string>
#include <iomanip>

void PrintMetric(const std::string& name, int value, const std::string& purpose) {
    std::cout << std::left << std::setw(35) << name
        << std::setw(10) << value
        << "→ " << purpose << "\n";
}

void PrintFlag(const std::string& name, bool flag, const std::string& purpose) {
    std::cout << std::left << std::setw(35) << name
        << std::setw(10) << (flag ? "Да" : "Нет")
        << "→ " << purpose << "\n";
}

int main() {
    setlocale(LC_ALL, "ru");
    std::cout << "=== Системные параметры Windows ===\n\n";

    PrintMetric("SM_CXSCREEN", GetSystemMetrics(SM_CXSCREEN), "Ширина экрана в пикселях");
    PrintMetric("SM_CYSCREEN", GetSystemMetrics(SM_CYSCREEN), "Высота экрана в пикселях");
    PrintMetric("SM_CXFULLSCREEN", GetSystemMetrics(SM_CXFULLSCREEN), "Ширина клиентской области");
    PrintMetric("SM_CYFULLSCREEN", GetSystemMetrics(SM_CYFULLSCREEN), "Высота клиентской области");
    PrintMetric("SM_CMONITORS", GetSystemMetrics(SM_CMONITORS), "Количество подключенных мониторов");
    PrintFlag("SM_REMOTESESSION", GetSystemMetrics(SM_REMOTESESSION), "Удалённый сеанс (RDP)");
    PrintFlag("SM_MOUSEPRESENT", GetSystemMetrics(SM_MOUSEPRESENT), "Мышь подключена");
    PrintFlag("SM_MOUSEWHEELPRESENT", GetSystemMetrics(SM_MOUSEWHEELPRESENT), "Колёсико мыши");
    PrintFlag("SM_SWAPBUTTON", GetSystemMetrics(SM_SWAPBUTTON), "Кнопки мыши поменяны местами");
    PrintFlag("SM_TABLETPC", GetSystemMetrics(SM_TABLETPC), "Планшетный ПК");
    PrintFlag("SM_CONVERTIBLESLATEMODE", GetSystemMetrics(SM_CONVERTIBLESLATEMODE), "Режим планшета");
    PrintFlag("SM_SYSTEMDOCKED", GetSystemMetrics(SM_SYSTEMDOCKED), "Док-станция подключена");
    PrintFlag("SM_DIGITIZER", (GetSystemMetrics(SM_DIGITIZER) & NID_READY), "Сенсорный экран доступен");
    PrintMetric("SM_MAXIMUMTOUCHES", GetSystemMetrics(SM_MAXIMUMTOUCHES), "Макс. количество касаний");
    PrintFlag("SM_NETWORK", GetSystemMetrics(SM_NETWORK), "Сеть доступна");
    PrintFlag("SM_DBCSENABLED", GetSystemMetrics(SM_DBCSENABLED), "Поддержка двойных байтов (DBCS)");
    PrintFlag("SM_SECURE", GetSystemMetrics(SM_SECURE), "Защищённый режим");
    PrintFlag("SM_SERVERR2", GetSystemMetrics(SM_SERVERR2), "Windows Server R2");
    PrintFlag("SM_MEDIACENTER", GetSystemMetrics(SM_MEDIACENTER), "Media Center Edition");
    PrintFlag("SM_STARTER", GetSystemMetrics(SM_STARTER), "Starter Edition");
    PrintFlag("SM_SLOWMACHINE", GetSystemMetrics(SM_SLOWMACHINE), "Слабая машина (устаревшее)");

    std::cout << std::left << std::setw(35) << "SM_CLEANBOOT";
    switch (GetSystemMetrics(SM_CLEANBOOT)) {
    case 0: std::cout << std::setw(10) << "Обычная" << "→ Тип загрузки ОС\n"; break;
    case 1: std::cout << std::setw(10) << "Безопасная" << "→ Тип загрузки ОС\n"; break;
    case 2: std::cout << std::setw(10) << "С сетью" << "→ Тип загрузки ОС\n"; break;
    default: std::cout << std::setw(10) << "Неизвестно" << "→ Тип загрузки ОС\n"; break;
    }

    return 0;
}

