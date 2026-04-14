#include "JsonService.h"
#include "Weather.h"
#include <fstream>
#include <stdexcept>
#include "json.hpp"

using nlohmann::json;
using namespace std;

Weather JsonService::getWeather(string s) {
    ifstream fin(s);
    if(!fin){
        throw exception("Файл не найден");
    }
    json j;
    fin>>j;

    string city=j["name"];
    double lon=j["coord"]["lon"];
    double lat=j["coord"]["lat"];
    double temperature=j["main"]["temp"];
    string weather=j["weather"][0]["description"];
    double windSpeed=j["wind"]["speed"];
    int clouds=j["clouds"]["all"];

    return Weather(city,lon,lat,temperature,weather,windSpeed,clouds);
}