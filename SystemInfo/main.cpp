/*
** EPITECH PROJECT, 2023
** main.cpp
** File description:
** none
*/

#include "SystemInfo.hpp"

int main() {
    SystemInfo info;
    info.get_sysinfo();
    info.get_num_cores();
    info.get_core_stats();
    info.get_core_stats2();
    info.get_host_name();
    info.get_username();
    info.get_system_name_info();
    info.get_kernel_version_info();
    info.get_memory_stats();
    info.get_date_time();
    info.get_network();
    return 0;
}
