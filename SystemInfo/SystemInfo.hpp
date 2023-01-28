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

class SystemInfo {
public:
    struct sysinfo get_sysinfo();
    long get_num_cores();
    void get_core_stats();
    void get_memory_stats();
    void get_host_username();
    void get_os_info();
    void get_date_time();
};

#endif
