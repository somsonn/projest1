/* 
 * File:   Sofware.cpp
 * Author: Sabri Mevis
 * ID    : 101044009
 * Platform : NetBeans IDE 7.3.1
 * 
 * Designed by Sabri on November 30, 2013, 11:01 PM
 */

#include "Software.h"

namespace MevisSoftware
{
    int Software::numOfSoftware = 0 ;//set first value to the static member

    //when object created, increase number of software alive
    Software::Software() 
    : softwareName("Unnamed"),softwarePurpose("No Purpose")  
    {
        SetNumOfSoftware(GetNumOfSoftware()+1);//Add a software
    }

    //Set software name
    Software::Software(string softName) 
    : softwareName(softName), softwarePurpose("No Purpose")
    {
        SetNumOfSoftware(GetNumOfSoftware()+1);//Add a software
    }

    //Set software name and software purpose
    Software::Software(string softName,string purpose) 
    : softwareName(softName),softwarePurpose(purpose)
    {
        SetNumOfSoftware(GetNumOfSoftware()+1);//Add a software
    }

    //After object removed, decrease number of software alive
    Software::~Software() {
        SetNumOfSoftware(GetNumOfSoftware()-1);//Remove a software
    }

    /*Setters and Getters for all variables*/
    /***************************************/
    void Software::SetSoftwarePurpose(string softwarePurpose) {
        this->softwarePurpose = softwarePurpose;
    }

    string Software::GetSoftwarePurpose() const {
        return softwarePurpose;
    }

    void Software::SetSoftwareName(string softwareName) {
        this->softwareName = softwareName;
    }

    string Software::GetSoftwareName() const {
        return softwareName;
    }

    void Software::SetNumOfSoftware(int numOfSoft) {
        numOfSoftware = numOfSoft;
    }

    int Software::GetNumOfSoftware() {
        return numOfSoftware;
    }
    /*End Setters and Getters for all variables*/
    /***************************************/
}//MevisSoftware