/* 
 * File:   SystemSoftware.cpp
 * Author: Sabri Mevis
 * ID    : 101044009
 * Platform : NetBeans IDE 7.3.1
 * 
 * Designed by Sabri on November 30, 2013, 11:05 AM
 */

#include "SystemSoftware.h"

namespace MevisSoftware
{
    //Set first static value to zero, we have no system soft yet
    int SystemSoftware::numOfSystemSoftware = 0 ;

    //Constructor for first initialize
    //when object created, increase number of software alive
    SystemSoftware::SystemSoftware() 
    : Software("System Software","System"), systemType("No Type") {
        SetNumOfSystemSoftware(GetNumOfSystemSoftware()+1); //Add a software
    }

    SystemSoftware::SystemSoftware(string systyp) 
    : Software("System Software","System"), systemType(systyp) {
        SetNumOfSystemSoftware(GetNumOfSystemSoftware()+1); //Add a software
    }

    //Constructor for first initialize
    //when object created, increase number of software alive
    SystemSoftware::SystemSoftware(const string &softName,const string &softPurpose,
                                   string systemTyp)
    : Software(softName,softPurpose), systemType(systemTyp) //initialize
    {
        SetNumOfSystemSoftware(GetNumOfSystemSoftware()+1); //Add a software
    }

    //when object died, decrease number of software alive
    SystemSoftware::~SystemSoftware() {
        SetNumOfSystemSoftware(GetNumOfSystemSoftware()-1); //Remove a software
    }
    /*Setters and Getters for all variables*/
    /***************************************/
    void SystemSoftware::SetNumOfSystemSoftware(int numOfSystSoft) {
        numOfSystemSoftware = numOfSystSoft ;
    }

    int SystemSoftware::GetNumOfSystemSoftware() {
        return numOfSystemSoftware;
    }

    void SystemSoftware::SetSystemType(string systemType) {
        this->systemType = systemType;
    }

    string SystemSoftware::GetSystemType() const {
        return systemType;
    }
    /*End Setters and Getters for all variables*/
    /***************************************/
}//MevisSoftware