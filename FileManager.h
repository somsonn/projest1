/* 
 * File:   FileManager.h
 * Author: sabri
 *
 * Created on December 1, 2013, 11:06 AM
 */

#ifndef FILEMANAGER_H
#define	FILEMANAGER_H

#include "SystemSoftware.h" //Derived Class

namespace MevisSoftware
{
    class FileManager : public SystemSoftware {
    public:
        FileManager();
        FileManager(string fileType);
        FileManager(const string &softName,const string &softPurpose,
                 string systemTyp,string fileTyp);
        /*Setters and getters for all private variables*/
        static void SetNumOfFile(int numOfFile);
        static int GetNumOfFile();
        void SetFileType(string fileType);
        string GetFileType() const;
        /*End Setters and getters for all private variables*/
        ~FileManager();

    private:
        string fileType;      //what kind of file manager it is?
        static int numOfFile; //Number of file manager created so far
    };
}//MevisSoftware
#endif	/* FILEMANAGER_H */

