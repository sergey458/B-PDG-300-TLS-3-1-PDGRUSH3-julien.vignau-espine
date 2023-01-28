/*
** EPITECH PROJECT, 2023
** SystemInfo.hpp
** File description:
** none
*/

#ifndef SYSTEMINFO_HPP
#define SYSTEMINFO_HPP

#include <sys/resource.h>
#include <sys/sysinfo.h>
#include <sys/utsname.h>
#include <time.h>
#include <string>

class SystemInfo {
public:
    struct sysinfo get_sysinfo();
    long get_num_cores();
    int get_core_stats();
    std::string get_core_stats2();
    long int get_memory_stats();
    std::string get_host_name();
    std::string get_username();
    std::string get_system_name_info();
    std::string get_kernel_version_info();
    std::string get_date_time();
    std::string get_network();
};

#endif
