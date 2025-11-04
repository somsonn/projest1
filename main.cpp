/* 
 * File     : main.cpp
 * Author   : Sabri Mevis
 * ID       : 101044009
 * Platform : NetBeans IDE 7.3.1
 * 
 * Designed by Sabri Mevis on November 30, 2013, 10:26 AM
 */

#include <iostream>
#include "Software.h"
#include "SystemSoftware.h"
#include "ApplicationSoftware.h"
#include "Compiler.h"
#include "Malware.h"
#include "BusinessSoftware.h"
#include "FileManager.h"
#include "ScienceSoftware.h"

//Namespaces
using MevisSoftware::ApplicationSoftware;
using MevisSoftware::BusinessSoftware;
using MevisSoftware::Compiler;
using MevisSoftware::FileManager;
using MevisSoftware::Malware;
using MevisSoftware::ScienceSoftware;
using MevisSoftware::Software;
using MevisSoftware::SystemSoftware;
using std::cout;
using std::endl;

int main(int argc, char** argv) {
    
    SystemSoftware a("system","embedded","C type");
    ApplicationSoftware b("cpp","Object O purpose","O.o.");
    
    cout <<a.GetSoftwareName()<<" "<<a.GetSoftwarePurpose()<<endl;
    cout <<b.GetSoftwareName()<<" "<<b.GetSoftwarePurpose()<<endl ;
    Compiler d; Malware m ;
    BusinessSoftware bs ;
    
    //BusinessSoftware(const string &softName,const string &softPurpose,
                 //    string appTyp,string businessTyp); //Base class initialize
    
    {
        BusinessSoftware c("Application Software","Application Purpose"
                           ,"Business","Office software") ;
        
        cout <<"******************************************"<<endl;
        cout <<"Software Name           : " <<c.GetSoftwareName()<<endl;
        cout <<"Application Type        : " <<c.GetAppType()<<endl;
        cout <<"Software Purpose        : " <<c.GetSoftwarePurpose()<<endl;
        cout <<"Business Type           : " <<c.GetBusinessType()<<endl;
        cout <<"Number of business Type : " <<c.GetNumOfBusinessType()<<endl;
        cout <<"Count : "<<c.GetNumOfSoftware()<<endl;
        cout <<"******************************************"<<endl;
    }
    cout <<"Count : "<<a.GetNumOfSoftware()<<endl;

    return 0;
}

