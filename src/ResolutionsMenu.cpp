#include "ResolutionsMenu.hpp"
#include "raylib-cpp.hpp"
#include <algorithm>
ResolutionsMenu::ResolutionsMenu(const int screenWidth, const int screenHeight) : m_screenWidth{screenWidth}, m_screenHeight{screenHeight}
{
    // std::cout << GetMonitorWidth(GetCurrentMonitor()) << " " << GetMonitorHeight(GetCurrentMonitor()) << std::endl;
    for (const auto & r : resolutions)
    {
        if(r.width < GetMonitorWidth(GetCurrentMonitor()) && r.height < GetMonitorHeight(GetCurrentMonitor()))
        {
            m_availableRes.push_back(r);
        }
        if(r.width == m_screenWidth && r.height == m_screenHeight)
        {
            m_selectedRes = r.id;
        }
    }
    std::sort(m_availableRes.begin(), m_availableRes.end());
}

void ResolutionsMenu::DrawMenu() const {
    DrawRectangle(GetScreenWidth() - 380, 0, GetScreenWidth(), GetScreenHeight(), raylib::Color::Gray());
    int posY = 40;
    const int rsize = 20;
    const int panelWidth = 250;
    const int xPadding = 20;
    const int yPadding05 = 2;
    for(auto & r : m_availableRes) 
    {
        if (m_selectedRes == r.id) {
            const int selectSize = 200;
            DrawRectangle(GetScreenWidth() - panelWidth - xPadding, posY-yPadding05, selectSize+rsize, rsize+yPadding05, raylib::Color::White());
        }
        raylib::DrawText(TextFormat("%s (%s)", r.name.c_str(), r.ratio.c_str()), GetScreenWidth() - panelWidth, posY, rsize, raylib::Color::Black());
        posY += rsize + yPadding05+yPadding05;
    }
}