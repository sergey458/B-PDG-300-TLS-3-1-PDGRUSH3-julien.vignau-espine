/*
** EPITECH PROJECT, 2023
** SystemInfo.cpp
** File description:
** none
*/

#include "SystemInfo.hpp"
#include <iostream>
#include <fstream>
#include <unistd.h>

struct sysinfo SystemInfo::get_sysinfo()
{
    struct sysinfo info;
    sysinfo(&info);
    return info;
}

void SystemInfo::get_host_username()
{
    char hostname[_SC_HOST_NAME_MAX];
    gethostname(hostname, _SC_HOST_NAME_MAX);
    std::cout << "Hostname: " << hostname << std::endl;
    char username[_SC_LOGIN_NAME_MAX];
    getlogin_r(username, _SC_LOGIN_NAME_MAX);
    std::cout << "Username: " << username << std::endl;
}

long SystemInfo::get_num_cores()
{
    return sysconf(_SC_NPROCESSORS_ONLN);
}

void SystemInfo::get_core_stats()
{
    int i = 0;
    std::ifstream statFile("/proc/stat");
    std::string line;
    long lengthCores = get_num_cores();

    while(std::getline(statFile, line)) {
        std::cout << "Core " << i << ": " << line << std::endl;
        i++;
        if (i >= lengthCores) {
            break;
        }
    }
}

void SystemInfo::get_os_info()
{
    struct utsname os_info;
    uname(&os_info);
    std::cout << "Operating system name: " << os_info.sysname << std::endl;
    std::cout << "Kernel version: " << os_info.release << std::endl;
}

void SystemInfo::get_memory_stats()
{
    struct rusage memory;
    getrusage(RUSAGE_SELF, &memory);
    std::cout << "Total memory used: " << (memory.ru_maxrss) << "KB" << std::endl;
}

void SystemInfo::get_date_time()
{
    time_t now = time(0);
    std::cout << "Date and time: " << ctime(&now) << std::endl;
}
