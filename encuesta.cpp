/*no chatgpt*/
#include <iostream>
#include <string>
#include <limits>
using namespace std;


//----------------------------------------------
//funciones xd

string SaveName(string fnames,int fi){ 
    string names[5]={" "," "," "," " ," "};
    names[fi]=fnames;

    return names[fi];
}

int SaveYearsOld(int fedad,int fi){
    int edades[5]={};
    edades[fi]=fedad;

    return edades[fi];
}

bool ValidateGender(char fsexo){
    char ValidGenders[4]={'M','F','f','m'};
    for(int k=0;k<4;k++){
        if(fsexo==ValidGenders[k]){

         return true;

        }
    }
    return false;   
           
}


char SaveGender(char fsexo, int fi,bool facceso){
     char generos[5]={' ',' ',' ',' ',' '};
    
     generos[fi]=fsexo; 

     return generos[fi];
    
    
}

bool ValidateAccepTerms(char faceptar){
char Validconfirmations[6]={'S','s','Y','y','N','n'};
    for(int r=0;r<4;r++){
        if(faceptar==Validconfirmations[r]){

         return true;

        }
    }
    return false;   
}

char SaveAccepTerms(char fconfirmacion,int fi){
    char ConfirmacionesDeUsuarios[5]={' ',' ',' ',' ',' '};
    ConfirmacionesDeUsuarios[fi]= fconfirmacion;
    
    return  ConfirmacionesDeUsuarios[fi];
}

bool CheckAnswers(string frespuesta,string frespuesta1,string frespuesta2,string frespuesta3,string frespuesta4,int fa){
string Answers[]={frespuesta,frespuesta1,frespuesta2,frespuesta3,frespuesta4};
string ValidconAnswers[8]={"moscow","2009","2","secret of the mimic","si","SI","no pero si","yes"};

    //for(int z=1;z<6;z++){
 
        for(int h=0;h<8;h++){
            if(Answers[fa]==ValidconAnswers[h]){

            return true;

            }
        }
        return false;  
         
    //}
   
}

int Points(int frespuestascorrectas,int fi){
    int usetsPoints[5]={};
    usetsPoints[fi]=frespuestascorrectas;
    
    return frespuestascorrectas;
}

string SaveAnswers(string frespuesta,string frespuesta1,string frespuesta2,string frespuesta3,string frespuesta4,int fA, int fi){
string answers[]={frespuesta,frespuesta1,frespuesta2,frespuesta3,frespuesta4};
 string RespuestasDeUsuarios[]/*[]*/=
 //{
    {" "," "," "," "," "};
  //{" "," "," "," "," "},
  //{" "," "," "," "," "}

 //};

    RespuestasDeUsuarios/*[fi]*/[fA]= answers[fA];
    
    return  RespuestasDeUsuarios/*[fi]*/[fA];
}



//string ShowData(){

//}


int main(){
 int i =0;
 int A=0;
 string names;
 string nombres[5]={" "," "," "," "," "};
 int edad;
 int anos[5];
 char sexo;
 char se[5];
 char aceptar;
 string respuesta;
 string respuesta1;
 string respuesta2;
 string respuesta3;
 string respuesta4;
 string mostrarRespuestas[5]={" "," "," "," "," "};\
 string respuestasCorrec[8]={"moscow","2009","2","secret of the mimic","cualquiera de las opciones"};
 int RespuestasCorrectas=0;
    //for(int j = 0;j<5;j++){
        cout<<"==========================="<<endl;

        cout <<"ingrese su nombre completo:"<<endl;
         getline(cin , names);

         nombres[i]=SaveName(names,i);
          
         cout<<"==========================="<<endl;
          cout <<"ingrese su edad:"<<endl;
        cin>> edad; 
         anos[i]=SaveYearsOld(edad, i);

        cout<<"==========================="<<endl;
       
        cout <<"ingrese su sexo [M/F]:"<<endl;
        cin >> sexo; 
       
        bool acceso=ValidateGender(sexo);
           
        if(!acceso){
            cout<<"incorrect please enter one of the two valid opcions [M/F]"<<endl;
            do{
         cout <<"ingrese su sexo [M/F]:"<<endl;
          cin >> sexo;
          acceso=ValidateGender(sexo); 
            }while(!acceso); 
        }

        se[i]=SaveGender(sexo,i,acceso);
        cout << sexo <<endl; 

        cout<<"informacion , data , permisos, etc... \n Acepta los terminos?[y/n]:"<<endl;
        cin >> aceptar;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        char confirmacion=ValidateAccepTerms(aceptar);
        char terms=SaveAccepTerms(confirmacion, i);
        
        cout<<"==============encuesta=============="<<endl;
        cout<<"capital de rusia es?"<<endl;
        cout<<"(1).viena  (2).berlin  (3).moscow  (4).praga"<<endl;
        getline(cin,respuesta);

        CheckAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A);
            if(CheckAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A)){
                RespuestasCorrectas++;
            }
            else{
                cout<<"respuesta incorrecta!!"<<endl;
            }
            
            string mostrar=SaveAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A, i);
            mostrarRespuestas[A]=mostrar;
            A++;
            cout<<endl;
            cout<<"en q ano salio minecraft?"<<endl;
        cout<<"(1).2005  (2).2008  (3).2011  (4).2009"<<endl;
        getline(cin,respuesta1);

        CheckAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A);
            if(CheckAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A)){
                RespuestasCorrectas++;
            }
            else{
                cout<<"respuesta incorrecta!!"<<endl;
            }
            
            mostrar=SaveAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A, i);
            mostrarRespuestas[A]=mostrar;
            A++;
            cout<<endl;
            cout<<"cuantos mundiales tiene uruguay?"<<endl;
        cout<<"(1).2 (2).4  (3).3  (4).ninguna de las anteriores"<<endl;
        getline(cin,respuesta2);

        CheckAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A);
            if(CheckAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A)){
                RespuestasCorrectas++;
            }
            else{
                cout<<"respuesta incorrecta!!"<<endl;
            }
            
            mostrar=SaveAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A, i);
            mostrarRespuestas[A]=mostrar;
            A++;
            cout<<endl;
            cout<<"cual es el juego mas recientemente lansado de la franquisia fnaf?"<<endl;
        cout<<"(1).help wanted2 (2).secret of the mimic  (3).fazbears pizz ent  (4).security breach"<<endl;
        getline(cin,respuesta3);
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        CheckAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A);
            if(CheckAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A)){
                RespuestasCorrectas++;
            }
            else{
                cout<<"respuesta incorrecta!!"<<endl;
            }
            
            mostrar=SaveAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A, i);
            mostrarRespuestas[A]=mostrar;
            A++;
            cout<<endl;
            cout<<"eres un skibidi?"<<endl;
        cout<<"(1).si (2).no pero si  (3).SI  (4).yes"<<endl;
        getline(cin,respuesta4);

        CheckAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A);
            if(CheckAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A)){
                RespuestasCorrectas++;
            }
            else{
                cout<<"respuesta incorrecta!!"<<endl;
            }
            
            mostrar=SaveAnswers(respuesta,respuesta1, respuesta2,respuesta3,respuesta4, A , i);
            mostrarRespuestas[A]=mostrar;
           A++;

        cout<<"================ DATOS ================"<<endl;
            cout<<nombres[0]<<endl;
            cout<<anos[0]<<endl;
            cout<< se[0]<<endl;
                for(int fn=0;fn<5;fn++){

                 cout<<"tu respuesta:"<<mostrarRespuestas[fn]<<"--------->"<<"la correcta:"<<"   "<<respuestasCorrec[fn]<<endl;

                }
                if(ValidateAccepTerms(aceptar)){

                    cout<<"aceptaste los terminos"<<">>" <<terms<< "<<"<<endl;

                }
                else {

                 
                 cout<<"NO aceptaste los terminos"<<">>" <<terms<< "<<"<<endl;
              
                }
            //i++;



    //}

return 0;

}




















/*if(!acceso){
            
            do{ 
                cout<<"ERROR PLEASE ENTER ONE OF THE TWO VALID OPCIONS[M/F]"<<endl;
        cout <<"ingrese su sexo [M/F]:"<<endl;
        cin >> sexo; 
                bool acceso=ValidateGender(sexo);}
                while(!acceso);
            }*/