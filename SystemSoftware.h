/* 
 * File:   SystemSoftware.h
 * Author: sabri
 *
 * Created on November 30, 2013, 11:05 AM
 */

#ifndef SYSTEMSOFTWARE_H
#define	SYSTEMSOFTWARE_H

#include "Software.h"

namespace MevisSoftware
{
    class SystemSoftware : public Software{
    public:
        SystemSoftware();
        SystemSoftware(string systyp);
        SystemSoftware(const string &softName,const string &softPurpose,string systemTyp);
        /*Setters and getters for all private variables*/
        static void SetNumOfSystemSoftware(int numOfSystemSoftware);
        static int GetNumOfSystemSoftware();
        void SetSystemType(string systemType);
        string GetSystemType() const; 
        /*End Setters and getters for all private variables*/
        ~SystemSoftware();

    private:
        string systemType;              //what kind of system it is?
        static int numOfSystemSoftware; //Number of system software created so far

    };
} //MevisSoftware
#endif	/* SYSTEMSOFTWARE_H */

