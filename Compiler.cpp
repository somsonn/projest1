/* 
 * File:   Compiler.cpp
 * Author: Sabri Mevis
 * ID    : 101044009
 * Platform : NetBeans IDE 7.3.1
 * 
 * Designed by Sabri on December 1, 2013, 10:09 AM
 */

#include "Compiler.h"
namespace MevisSoftware
{
    int Compiler::numOfCompiler = 0 ; //set the first value to static counter

    Compiler::Compiler() //Constructer , first initialize
                  //Software Name|Software Purpose|System Type
    : SystemSoftware("System Software","System","Compiler"), compilerType("No Type")
    {
        SetNumOfCompiler(GetNumOfCompiler()+1); //Increase num of object created
    }

    Compiler::Compiler(string compType)
                  //Software Name|Software Purpose|System Type
    : SystemSoftware("System Software","System","Compiler"), compilerType(compType)
    {
        SetNumOfCompiler(GetNumOfCompiler()+1); //Increase num of object created
    }

    //If you get all information about your classes, softwares, you implement them all here by your hand
    Compiler::Compiler(const string &softName,const string &softPurpose,string systemTyp,string compilerTyp)
    : SystemSoftware(softName,softPurpose,systemTyp), compilerType(compilerTyp) //initialize
    {
        SetNumOfCompiler(GetNumOfCompiler()+1); //Increase num of object created
    }

    Compiler::~Compiler() {
        SetNumOfCompiler(GetNumOfCompiler()-1); //Decrease num of object created
    }

    /*Setters and getters for all private variables*/
    /***********************************************/
    void Compiler::SetNumOfCompiler(int numOfComp) {
        numOfCompiler = numOfComp;
    }

    int Compiler::GetNumOfCompiler() {
        return numOfCompiler;
    }

    void Compiler::SetCompilerType(string compilerType) {
        this->compilerType = compilerType;
    }

    string Compiler::GetCompilerType() const {
        return compilerType;
    }
    /*End Setters and getters for all private variables*/
}//MevisSoftware
