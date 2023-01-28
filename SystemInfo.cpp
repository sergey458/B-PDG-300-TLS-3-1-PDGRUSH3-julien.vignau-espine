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

std::string SystemInfo::get_host_name()
{
    char hostname[_SC_HOST_NAME_MAX];
    gethostname(hostname, _SC_HOST_NAME_MAX);
    std::cout << "Hostname: " << hostname << std::endl;
    return hostname;
}

std::string SystemInfo::get_username()
{
    char username[_SC_LOGIN_NAME_MAX];
    getlogin_r(username, _SC_LOGIN_NAME_MAX);
    std::cout << "Username: " << username << std::endl;
    return username;
}

long SystemInfo::get_num_cores()
{
    return sysconf(_SC_NPROCESSORS_ONLN);
}

int SystemInfo::get_core_stats()
{
    int i = 0;
    std::ifstream statFile("/proc/stat");
    std::string line;
    long lengthCores = get_num_cores();

    while(std::getline(statFile, line)) {
        i++;
        if (i >= lengthCores) {
            break;
        }
    }
    return i;
}

std::string SystemInfo::get_core_stats2()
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
    return line;
}

std::string SystemInfo::get_system_name_info()
{
    struct utsname sysname_info;
    uname(&sysname_info);
    std::cout << "Operating system name: " << sysname_info.sysname << std::endl;
    return sysname_info.sysname;
}

std::string SystemInfo::get_kernel_version_info()
{
    struct utsname kernel_info;
    uname(&kernel_info);
    std::cout << "Kernel version: " << kernel_info.release << std::endl;
    return kernel_info.release;
}

long int SystemInfo::get_memory_stats()
{
    struct rusage memory;
    getrusage(RUSAGE_SELF, &memory);
    std::cout << "Total memory used: " << (memory.ru_maxrss) << "KB" << std::endl;
    return memory.ru_maxrss;
}

std::string SystemInfo::get_date_time()
{
    time_t now = time(0);
    std::cout << "Date and time: " << ctime(&now) << std::endl;
    return ctime(&now);
}

std::string SystemInfo::get_network()
{
    std::ifstream network("/proc/net/dev");
    std::string data;

    std::cout << "Network loads: " << std::endl;
    for (int i = 0; std::getline(network, data); i++) {
        if (data.find(":") != std::string::npos) {
            std::cout << data << std::endl;
        }
    }
    return data;
}
