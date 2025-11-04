/* 
 * File:   Compiler.h
 * Author: sabri
 *
 * Created on December 1, 2013, 10:09 AM
 */

#ifndef COMPILER_H
#define	COMPILER_H
#include "SystemSoftware.h" //Derived Class
namespace MevisSoftware
{
    class Compiler : public SystemSoftware {
    public:
        Compiler();
        Compiler(string compType);
        Compiler(const string &softName,const string &softPurpose,
                 string systemTyp,string compilerTyp);
        /*Setters and getters for all private variables*/
        static void SetNumOfCompiler(int numOfCompiler);
        static int GetNumOfCompiler();
        void SetCompilerType(string compilerType);
        string GetCompilerType() const;
        /*End Setters and getters for all private variables*/
        ~Compiler();

    private:
        string compilerType;      //what kind of compiler it is?
        static int numOfCompiler; //Number of compiler created so far

    };
}//MevisSoftware
#endif	/* COMPILER_H */

