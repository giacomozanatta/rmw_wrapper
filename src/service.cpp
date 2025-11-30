#include <iostream>

#include "rmw/rmw.h"
#include "rmw_wrapper/wrapper.hpp"

extern "C" {
RMW_PUBLIC
rmw_service_t* rmw_create_service(const rmw_node_t* node, const rosidl_service_type_support_t* type_support,
                                  const char* service_name, const rmw_qos_profile_t* qos_profile) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_create_service called" << std::endl;
    return api.__rmw_create_service(node, type_support, service_name, qos_profile);
}
RMW_PUBLIC
rmw_ret_t rmw_destroy_service(rmw_node_t* node, rmw_service_t* service) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_destroy_service called" << std::endl;
    return api.__rmw_destroy_service(node, service);
}
RMW_PUBLIC
rmw_ret_t rmw_send_response(const rmw_service_t* service, rmw_request_id_t* request_header, void* ros_response) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_send_response called" << std::endl;
    return api.__rmw_send_response(service, request_header, ros_response);
}
}