#include "Weather.h"
#include <iostream>

Weather::Weather(std::string city,double lon,
double lat,double temperature,
std::string weather,double windSpeed,int clouds): city(city),lon(lon),
lat(lat),temperature(temperature),weather(weather),windSpeed(windSpeed),clouds(clouds) {}

void Weather:: print()const{
    std::cout <<"Город: " << city << std::endl;
    std::cout <<"Температура: " << temperature << std::endl;
    std::cout << "Погода: " << weather << std::endl;
}