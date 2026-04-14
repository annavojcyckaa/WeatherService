#include "XmlService.h"
#include <iostream>

int main()
{
 try{
    XmlService xs;
    Weather w=xs.getweather("weather.xml");
    w.print();
 }
 catch(const std::exception& e){
    ctd::cerr<<"Ошибка "<< e.what() << std::endl;
 }
}
