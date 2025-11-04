/* 
 * File:   BusinessSoftware.h
 * Author: sabri
 *
 * Created on December 1, 2013, 12:01 PM
 */

#ifndef BUSINESSSOFTWARE_H
#define	BUSINESSSOFTWARE_H

#include "ApplicationSoftware.h" //Derived from application software class

namespace MevisSoftware
{
    class BusinessSoftware : public ApplicationSoftware {
    public:
        BusinessSoftware(); //Constructor , first initialize
        BusinessSoftware(string businessTyp); //Get business type
        BusinessSoftware(const string &softName,const string &softPurpose,
                         string appTyp,string businessTyp); //Base class initialize
        /*Setters and getters for all private variables*/
        static void SetNumOfBusinessType(int numOfBusinessType);
        static int GetNumOfBusinessType();
        void SetBusinessType(string businessType);
        string GetBusinessType() const;
        /*End Setters and getters for all private variables*/
        ~BusinessSoftware();

    private:
        string businessType;          //What kind of business it is
        static int numOfBusinessType; //Number of business software created so far

    };
}//MevisSoftware
#endif	/* BUSINESSSOFTWARE_H */

