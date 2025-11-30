#include <iostream>

#include "rmw/rmw.h"
#include "rmw_wrapper/wrapper.hpp"
extern "C" {
RMW_PUBLIC
rmw_ret_t rmw_take(const rmw_subscription_t* subscription, void* ros_message, bool* taken,
                   rmw_subscription_allocation_t* allocation) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_take called" << std::endl;
    return api.__rmw_take(subscription, ros_message, taken, allocation);
}
RMW_PUBLIC
rmw_ret_t rmw_take_with_info(const rmw_subscription_t* subscription, void* ros_message, bool* taken,
                             rmw_message_info_t* message_info, rmw_subscription_allocation_t* allocation) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_take_with_info called" << std::endl;
    return api.__rmw_take_with_info(subscription, ros_message, taken, message_info, allocation);
}
RMW_PUBLIC
rmw_ret_t rmw_take_serialized_message(const rmw_subscription_t* subscription,
                                      rmw_serialized_message_t* serialized_message, bool* taken,
                                      rmw_subscription_allocation_t* allocation) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_take_serialized_message called" << std::endl;
    return api.__rmw_take_serialized_message(subscription, serialized_message, taken, allocation);
}
RMW_PUBLIC
rmw_ret_t rmw_take_serialized_message_with_info(const rmw_subscription_t* subscription,
                                                rmw_serialized_message_t* serialized_message, bool* taken,
                                                rmw_message_info_t* message_info,
                                                rmw_subscription_allocation_t* allocation) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_take_serialized_message_with_info called" << std::endl;
    return api.__rmw_take_serialized_message_with_info(subscription, serialized_message, taken, message_info,
                                                       allocation);
}
RMW_PUBLIC
rmw_ret_t rmw_take_loaned_message(const rmw_subscription_t* subscription, void** loaned_message, bool* taken,
                                  rmw_subscription_allocation_t* allocation) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_take_loaned_message called" << std::endl;
    return api.__rmw_take_loaned_message(subscription, loaned_message, taken, allocation);
}
RMW_PUBLIC
rmw_ret_t rmw_take_loaned_message_with_info(const rmw_subscription_t* subscription, void** loaned_message, bool* taken,
                                            rmw_message_info_t* message_info,
                                            rmw_subscription_allocation_t* allocation) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_take_loaned_message called" << std::endl;
    return api.__rmw_take_loaned_message_with_info(subscription, loaned_message, taken, message_info, allocation);
}
RMW_PUBLIC
rmw_ret_t rmw_take_request(const rmw_service_t* service, rmw_service_info_t* request_header, void* ros_request,
                           bool* taken) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_take_request called" << std::endl;
    return api.__rmw_take_request(service, request_header, ros_request, taken);
}
RMW_PUBLIC
rmw_ret_t rmw_take_response(const rmw_client_t* client, rmw_service_info_t* request_header, void* ros_response,
                            bool* taken) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_take_response called" << std::endl;
    return api.__rmw_take_response(client, request_header, ros_response, taken);
}
RMW_PUBLIC
rmw_ret_t rmw_take_event(const rmw_event_t* event_handle, void* event_info, bool* taken) {
    RealRmwAPI& api = real_rmw();
    std::cout << "[rmw_wrapper] rmw_take_event called" << std::endl;
    return api.__rmw_take_event(event_handle, event_info, taken);
}
}