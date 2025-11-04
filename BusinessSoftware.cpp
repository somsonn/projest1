/* 
 * File:   BusinessSoftware.cpp
 * Author: Sabri Mevis
 * ID    : 101044009
 * Platform : NetBeans IDE 7.3.1
 * 
 * Designed by Sabri on December 1, 2013, 12:01 PM
 */

#include "BusinessSoftware.h"
namespace MevisSoftware
{
    int BusinessSoftware::numOfBusinessType = 0; //set the first value to static counter

    BusinessSoftware::BusinessSoftware() //Constructor , first initialize
                  //Software Name|Software Purpose|System Type
    : ApplicationSoftware("Application Software","Application","Business"), businessType("No Type")
    {
        SetNumOfBusinessType(GetNumOfBusinessType()+1); //Increase num of object created
    }

    BusinessSoftware::BusinessSoftware(string bussniessTyp)
                  //Software Name|Software Purpose|System Type
    : ApplicationSoftware("Application Software","Application","Business"), businessType(bussniessTyp)
    {
        SetNumOfBusinessType(GetNumOfBusinessType()+1); //Increase num of object created
    }

    //If you get all information about your classes, softwares, you implement them all here by your hand
    BusinessSoftware::BusinessSoftware(const string &softName,const string &softPurpose,string appTyp,string bussniessTyp)
    : ApplicationSoftware(softName,softPurpose,appTyp), businessType(bussniessTyp) //initialize
    {
        SetNumOfBusinessType(GetNumOfBusinessType()+1); //Increase num of object created
    }

    //when object died, decrease number of software alive
    BusinessSoftware::~BusinessSoftware() {
        SetNumOfBusinessType(GetNumOfBusinessType()-1); //Remove a software
    }

    /*Setters and getters for all private variables*/
    /***********************************************/
    void BusinessSoftware::SetNumOfBusinessType(int numOfBusinessTyp) {
        numOfBusinessType = numOfBusinessTyp;
    }

    int BusinessSoftware::GetNumOfBusinessType() {
        return numOfBusinessType;
    }

    void BusinessSoftware::SetBusinessType(string businessType) {
        this->businessType = businessType;
    }

    string BusinessSoftware::GetBusinessType() const {
        return businessType;
    }
    /*End Setters and getters for all private variables*/
} //MevisSoftware