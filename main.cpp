#include "JsonService.h"
#include <iostream>

int main()
{
 try{
    jsonService js;
    Weather w=js.getweather("weather.json");
    w.print();
 }
 catch(const std::exception& e){
    ctd::cerr<<"Ошибка "<< e.what() << std::endl;
 }
}
