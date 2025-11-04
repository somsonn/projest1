/* 
 * File:   ApplicationSoftware.cpp
 * Author: Sabri Mevis
 * ID    : 101044009
 * Platform : NetBeans IDE 7.3.1
 * 
 * Designed by Sabri on November 30, 2013, 11:04 AM
 */

#include "ApplicationSoftware.h"

namespace MevisSoftware
{

    //Set first static value to zero, we have no system soft yet
    int ApplicationSoftware::numOfAppSoftware = 0 ;

    //Constructor for first initialize
    //when object created, increase number of software alive
    ApplicationSoftware::ApplicationSoftware() 
    : Software("Application Software","Application"), appType("No Type") {
        SetNumOfAppSoftware(GetNumOfAppSoftware()+1); //Add a software
    }

    ApplicationSoftware::ApplicationSoftware(string apptyp)
    : Software("Application Software","Application"), appType(apptyp) {
        SetNumOfAppSoftware(GetNumOfAppSoftware()+1); //Add a software
    }

    //Constructor for first initialize
    //when object created, increase number of software alive
    ApplicationSoftware::ApplicationSoftware(const string &softName,const string &softPurpose,
                                   string appTyp)
    : Software(softName,softPurpose), appType(appTyp) //initialize
    {
        SetNumOfAppSoftware(GetNumOfAppSoftware()+1); //Add a software
    }

    //when object died, decrease number of software alive
    ApplicationSoftware::~ApplicationSoftware() {
        SetNumOfAppSoftware(GetNumOfAppSoftware()-1); //Remove a software
    }

    /*Setters and Getters for all variables*/
    /***************************************/
    void ApplicationSoftware::SetNumOfAppSoftware(int numOfAppSoft) {
        numOfAppSoftware = numOfAppSoft;
    }

    int ApplicationSoftware::GetNumOfAppSoftware() {
        return numOfAppSoftware;
    }

    void ApplicationSoftware::SetAppType(string systemType) {
        this->appType = appType;
    }

    string ApplicationSoftware::GetAppType() const {
        return appType;
    }
    /*End Setters and Getters for all variables*/
    /***************************************/
}//MevisSoftware