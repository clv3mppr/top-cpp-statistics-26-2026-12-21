#include <iostream>
#include <limits>
int main(int argc,char** argv){
bool test2=argc>1&&argv[1][0]=='2';
int first[]={320,410,270,380,300,350,280};int second[]={300,350,290,363};
int n=test2?4:7;int* load=test2?second:first;int total=0;for(int i=0;i<n;++i)total+=load[i];
// Приведение до деления сохраняет .75. Приведение total/n снаружи уже не вернёт потерянную дробь.
double average=static_cast<double>(total)/n;
std::cout<<"Средняя загрузка: "<<average<<'\n';
}
