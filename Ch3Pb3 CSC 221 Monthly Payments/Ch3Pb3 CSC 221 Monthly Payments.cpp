// Ch3Pb3 CSC 221 Monthly Payments.cpp : This file contains the 'main' function. Program execution begins and ends there.
/*
Program File Name: "Ch3Pb3 CSC 221 Monthly Payments"
Programmer: Brendan Livingstone
Date: March 2026
Requirements: Write a program that asks for loan amount, number of payments, and amount of the loan and then display the information for the loan.
*/

#include <iostream>
#include <cmath>

int main()
{
    float L, Rate, Rate1, N, MP, PB, IP;

    std::cout << "What is your Loan Amount? Please do not enter the $ or any commas.";
    std::cin >> L;

    std::cout << "What is your Monthly Interest Rate? Please enter as percent without the percentage sign." << "\n";
    std::cin >> Rate1;
    std::cin.clear();
    std::cin.ignore(1000, '\n');
    Rate = Rate1 / 100;

    std::cout << "How many payments are you paying in?";
    std::cin >> N;
    std::cin.clear();
    std::cin.ignore(1000, '\n');

    MP = ((Rate * pow(1 + Rate, N))/(pow(1+Rate, N)-1))*L;
    PB = MP * N;
    IP = PB - L;

    std::cout << "Your loan report is:" << "\n" << "Loan Amount: $" << L << "\n" << "Monthly Interest Rate: " << Rate1 << "%" << "\n" << "Number of Payments: " << N << "\n" << "Monthly Payment: $" << MP << "\n" << "Amount Paid Back: $" << PB << "\n" << "Interest Paid: $" << IP << "\n";

}


