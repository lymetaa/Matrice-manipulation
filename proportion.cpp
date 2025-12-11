#include <iostream>
#include <array>
#include <random>

const int MAX=10;
using tab=std::array<float, MAX>;
using matrix=std::array<tab,MAX>;
using namespace std;

void saisirmatrix(matrix &matricecreuse, int columns,int lines){
    for(int i=0;i<lines;++i){
        for(int j=0;j<columns;++j){
           cin>> matricecreuse[i][j];
        }
    }
}
void displaymatrix(matrix matricecreuse,int columns,int lines){
     for(int i=0;i<lines;++i){
        for(int j=0;j<columns;++j){
            cout<<matricecreuse[i][j]<<" ";
        }
             cout<<endl;
    }
}
float proportion(matrix matricecreuse, int columns, int lines){
    float prop=0;
     for(int i=0;i<lines;++i){
        for(int j=0;j<columns;++j){
           if (matricecreuse[i][j]==0)  prop+=(1.0/(lines*columns));
        }
   }  
      return prop;
}
void matricegenerator(matrix &matricecreuse, int columns, int lines){
    float proportion;int p=0;
    std::cout<<"C'est quoi la proportion que vous souhaitez ?\n";
    std::cin>>proportion; 
    float nombrezero=proportion*(lines*columns);
    for(int i=0;i<lines;++i){
        for(int j=0;j<columns;++j){
           if(p<nombrezero){ matricecreuse[i][j]=0; p++;}
           else {matricecreuse[i][j]= rand() % 10 + 1; }
        }
    }

}
int main(){
    int lines,columns;
    matrix matricecreuse;
    cout<<"Give number of lines and columns : ";
    cin>>lines>>columns;
    cout<<"type your values : "; 
    saisirmatrix(matricecreuse, columns,lines); 
    cout<< "votre matrice est :"<<endl; 
    displaymatrix(matricecreuse,columns,lines);
    cout<<"la proportion des zeros dans cette matrice est : "<<proportion(matricecreuse,columns,lines);
    matricegenerator(matricecreuse,columns,lines); 
    std::cout<<"Votre matrice avec la proportion que vous avez demandé est \n";
    displaymatrix(matricecreuse,columns,lines); 
    std::cout<<endl;
    return 2;
}