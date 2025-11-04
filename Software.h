/* 
 * File:   Sofware.h
 * Author: sabri
 *
 * Created on November 30, 2013, 11:01 PM
 */

#ifndef SOFWARE_H
#define	SOFWARE_H
#include <string> //To keep names

using std::string; //Define the space which is gonna be used

namespace MevisSoftware
{    
    class Software {
    public:
        Software();
        Software(string sftName);
        Software(string sotfName,string purpose);
        /*Setters and getters for all private variables*/
        void SetSoftwarePurpose(string softwarePurpose);
        string GetSoftwarePurpose() const;
        void SetSoftwareName(string softwareName);
        string GetSoftwareName() const;
        static void SetNumOfSoftware(int numOfSoftware);
        static int GetNumOfSoftware();
        /*End_Setters and getters for all private variables*/
        ~Software();
    private:
        static int numOfSoftware;
        string softwareName;
        string softwarePurpose;

    };
}//MevisSoftware
#endif	/* SOFWARE_H */

