/* 
 * File:   ScienceSoftware.h
 * Author: sabri
 *
 * Created on December 1, 2013, 1:02 PM
 */

#ifndef SCIENCESOFTWARE_H
#define	SCIENCESOFTWARE_H

#include "ApplicationSoftware.h" //Derived from application software class

namespace MevisSoftware
{
    class ScienceSoftware : public ApplicationSoftware {
    public:
        ScienceSoftware(); //Constructor , first initialize
        ScienceSoftware(string businessTyp); //Get business type
        ScienceSoftware(const string &softName,const string &softPurpose,
                         string appTyp,string scienceTyp); //Base class initialize
        /*Setters and getters for all private variables*/
        static void SetNumOfScienceType(int numOfScienceType);
        static int GetNumOfScienceType();
        void SetScienceType(string scienceType);
        string GetScienceType() const;
        /*End Setters and getters for all private variables*/
        ~ScienceSoftware();

    private:
        string scienceType;
        static int numOfScienceType;

    };
}//MevisSoftware
#endif	/* SCIENCESOFTWARE_H */

