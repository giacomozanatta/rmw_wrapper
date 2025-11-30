#include <iostream>

#include "rmw/rmw.h"
#include "rmw_wrapper/wrapper.hpp"

extern "C" {
RMW_PUBLIC
rmw_client_t* rmw_create_client(const rmw_node_t* node, const rosidl_service_type_support_t* type_support,
                                const char* service_name, const rmw_qos_profile_t* qos_policies) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_create_client called" << std::endl;
    return api.__rmw_create_client(node, type_support, service_name, qos_policies);
}
RMW_PUBLIC
rmw_ret_t rmw_destroy_client(rmw_node_t* node, rmw_client_t* client) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_destroy_client called" << std::endl;
    return api.__rmw_destroy_client(node, client);
}
RMW_PUBLIC
rmw_ret_t rmw_send_request(const rmw_client_t* client, const void* ros_request, int64_t* sequence_id) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_send_request called" << std::endl;
    return api.__rmw_send_request(client, ros_request, sequence_id);
}
}