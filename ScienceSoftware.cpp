/* 
 * File:   ScienceSoftware.cpp
 * Author: Sabri Mevis
 * ID    : 101044009
 * Platform : NetBeans IDE 7.3.1
 * 
 * Designed by Sabri on December 1, 2013, 1:02 PM
 */

#include "ScienceSoftware.h"

namespace MevisSoftware
{
    int ScienceSoftware::numOfScienceType = 0; //set the first value to static counter

    ScienceSoftware::ScienceSoftware() //Constructor , first initialize
                  //Software Name|Software Purpose|System Type
    : ApplicationSoftware("Application Software","Application","Science"), scienceType("No Type")
    {
        SetNumOfScienceType(GetNumOfScienceType()+1); //Increase num of object created
    }

    ScienceSoftware::ScienceSoftware(string scienceTyp)
                  //Software Name|Software Purpose|System Type
    : ApplicationSoftware("Application Software","Application","Science"), scienceType(scienceTyp)
    {
        SetNumOfScienceType(GetNumOfScienceType()+1); //Increase num of object created
    }

    //If you get all information about your classes, softwares, you implement them all here by your hand
    ScienceSoftware::ScienceSoftware(const string &softName,const string &softPurpose,string appTyp,string scienceTyp)
    : ApplicationSoftware(softName,softPurpose,appTyp), scienceType(scienceTyp) //initialize
    {
        SetNumOfScienceType(GetNumOfScienceType()+1); //Increase num of object created
    }

    //when object died, decrease number of software alive
    ScienceSoftware::~ScienceSoftware() {
        SetNumOfScienceType(GetNumOfScienceType()-1); //Remove a science software
    }


    /*Setters and getters for all private variables*/
    /***********************************************/
    void ScienceSoftware::SetNumOfScienceType(int numOfScienceTyp) {
        numOfScienceType = numOfScienceTyp;
    }

    int ScienceSoftware::GetNumOfScienceType() {
        return numOfScienceType;
    }

    void ScienceSoftware::SetScienceType(string scienceType) {
        this->scienceType = scienceType;
    }

    string ScienceSoftware::GetScienceType() const {
        return scienceType;
    }
    /*End Setters and getters for all private variables*/
}//MevisSoftware