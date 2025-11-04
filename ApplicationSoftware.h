/* 
 * File:   ApplicationSoftware.h
 * Author: sabri
 *
 * Created on November 30, 2013, 11:04 AM
 */

#ifndef APPLICATIONSOFTWARE_H
#define	APPLICATIONSOFTWARE_H
#include "Software.h" //Derived from software class

namespace MevisSoftware
{
    class ApplicationSoftware : public Software {
    public:
        ApplicationSoftware();
        ApplicationSoftware(string apptyp);
        ApplicationSoftware(const string &softName,const string &softPurpose,string appTyp);    
        /*Setters and getters for all private variables*/
        static void SetNumOfAppSoftware(int numOfAppSoftware);
        static int GetNumOfAppSoftware();
        void SetAppType(string appType);
        string GetAppType() const;
        /*End Setters and getters for all private variables*/
        ~ApplicationSoftware();
    private:
        string appType;              //What kind of application it is
        static int numOfAppSoftware; //Number of App software created so far
    };
}//MevisSoftware
#endif	/* APPLICATIONSOFTWARE_H */

