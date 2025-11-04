/* 
 * File:   FileManager.cpp
 * Author: Sabri Mevis
 * ID    : 101044009
 * Platform : NetBeans IDE 7.3.1
 * 
 * Designed by Sabri on December 1, 2013, 11:06 AM
 */

#include "FileManager.h"
namespace MevisSoftware
{
    int FileManager::numOfFile = 0; //set the first value to static counter

    FileManager::FileManager() //Constructor , first initialize
                  //Software Name|Software Purpose|System Type
    : SystemSoftware("System Software","System","File Manager"), fileType("No Type")
    {
        SetNumOfFile(GetNumOfFile()+1); //Increase num of object created
    }

    FileManager::FileManager(string fileType)
                  //Software Name|Software Purpose|System Type
    : SystemSoftware("System Software","System","File Manager"), fileType(fileType)
    {
        SetNumOfFile(GetNumOfFile()+1); //Increase num of object created
    }

    //If you get all information about your classes, softwares, you implement them all here by your hand
    FileManager::FileManager(const string &softName,const string &softPurpose,string systemTyp,string fileTyp)
    : SystemSoftware(softName,softPurpose,systemTyp), fileType(fileTyp) //initialize
    {
        SetNumOfFile(GetNumOfFile()+1); //Increase num of object created
    }

    //Decrease num of object created
    FileManager::~FileManager() {
        SetNumOfFile(GetNumOfFile()-1);
    }

    /*Setters and getters for all private variables*/
    /***********************************************/
    void FileManager::SetNumOfFile(int numOfFle) {
        numOfFile = numOfFle;
    }

    int FileManager::GetNumOfFile() {
        return numOfFile;
    }

    void FileManager::SetFileType(string fileType) {
        this->fileType = fileType;
    }

    string FileManager::GetFileType() const {
        return fileType;
    }
    /*End Setters and getters for all private variables*/
}//MevisSoftware