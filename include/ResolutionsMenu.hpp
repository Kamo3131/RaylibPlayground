#ifndef AVAILABLERESOLUTIONS_HPP
#define AVAILABLERESOLUTIONS_HPP
#include <vector>
#include "Resolution.hpp"
class ResolutionsMenu {
    public:
    ResolutionsMenu(const int screenWidth, const int screenHeight);
    const std::vector<Resolution> & getResolutions() const;
    void DrawMenu() const;
    private:
    std::vector<Resolution> m_availableRes = {};
    int m_screenWidth = 1920;
    int m_screenHeight = 1080;
    unsigned int m_selectedRes;
};
#endif /* AVAILABLERESOLUTIONS_HPP */
