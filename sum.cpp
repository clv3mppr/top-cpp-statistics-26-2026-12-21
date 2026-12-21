#include <iostream>
#include <limits>
int main(int argc,char** argv){
bool test2=argc>1&&argv[1][0]=='2';
int first[]={320,410,270,380,300,350,280};int second[]={320,410,270,380,300,350,980};int* load=test2?second:first;int total=0;
// Накопитель до цикла сохраняет предыдущие слагаемые; внутри остался бы только последний день.
for(int i=0;i<7;++i)total+=load[i];std::cout<<"Суммарная загрузка: "<<total<<'\n';
}
