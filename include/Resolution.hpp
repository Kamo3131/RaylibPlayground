#ifndef RESOLUTIONS_HPP
#define RESOLUTIONS_HPP
#include <string>
#include <vector>

struct Resolution 
{
    unsigned int id;
    std::string name;
    std::string ratio;
    int width;
    int height;

    inline bool operator<(const Resolution& other) const 
    {
        return width < other.width && height < other.height || width * height < other.width * other.height;
    }
};

static const std::vector<Resolution> resolutions = {
    {0,"3840 x 2160", "16:9", 3840, 2160},
    {1, "2560 x 1440", "16:9", 2560, 1440},
    {2, "1920 x 1080", "16:9", 1920, 1080},
    {3, "1600 x 900",  "16:9", 1600, 900},
    {4, "1366 x 768",  "16:9", 1366, 768},
    {5, "1280 x 720",  "16:9", 1280, 720},
    {6, "2560 x 1600", "16:10", 2560, 1600},
    {7, "1920 x 1200", "16:10", 1920, 1200},
    {8, "1680 x 1050", "16:10", 1680, 1050},
    {9, "1440 x 900",  "16:10", 1440, 900},
    {10, "1280 x 800",  "16:10", 1280, 800},
    {11, "5120 x 2160", "21:9", 5120, 2160},
    {12, "3840 x 1600", "21:9", 3840, 1600},
    {13, "3440 x 1440", "21:9", 3440, 1440},
    {14, "2560 x 1080", "21:9", 2560, 1080},
};

#endif /* RESOLUTIONS_HPP */
