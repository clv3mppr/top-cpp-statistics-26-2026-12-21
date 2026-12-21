#include <iostream>
#include <limits>
int main(int argc,char** argv){
bool test2=argc>1&&argv[1][0]=='2';
int first[]={320,410,270,380,300,350,280};int second[]={310,260,330,250,290,310,280};
int* load=test2?second:first;const int NORM=300;int total=0,below=0;
// < означает строго ниже: день с 300 исключается; <= ошибочно увеличил бы счётчик.
for(int i=0;i<7;++i){total+=load[i];if(load[i]<NORM)++below;}
double average=static_cast<double>(total)/7;
std::cout<<"Средняя загрузка: "<<average<<"\nДней ниже нормы: "<<below<<'\n';
// Второй проход нужен, чтобы список шёл после уже рассчитанной средней. Номер = индекс+1.
for(int i=0;i<7;++i)if(load[i]<NORM)std::cout<<"  День "<<i+1<<": "<<load[i]<<'\n';
}
