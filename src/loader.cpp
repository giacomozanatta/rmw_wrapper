#include <dlfcn.h>

#include <atomic>
#include <cstdlib>
#include <iostream>
#include <mutex>
#include <string>

#include "rmw/names_and_types.h"
#include "rmw/network_flow_endpoint.h"
#include "rmw/rmw.h"
#include "rmw/time.h"
#include "rmw/topic_endpoint_info.h"
#include "rmw/validate_full_topic_name.h"
#include "rmw_wrapper/wrapper.hpp"

/*__attribute__((constructor))
static void preload_real_rmw() {
    const char* rmw_name = std::getenv("REAL_RMW");
    std::string impl = rmw_name ? rmw_name : "rmw_fastrtps_cpp";
    std::string lib = "lib" + impl + ".so";
     std::cerr << "[rmw_wrapper] Preload real RMW: " << lib << std::endl;
    void* handle = dlopen(lib.c_str(), RTLD_NOW | RTLD_GLOBAL);

    if (!handle) {
        std::cerr << "[rmw_wrapper] Failed to preload real RMW: " << dlerror() << std::endl;
        std::abort();
    }
}*/

static std::atomic<RealRmwAPI*> api_ptr{nullptr};

static void fail(const char* msg) {
    std::cerr << "[rmw_mywrapper] FATAL: " << msg << std::endl;
    std::abort();
}

static void load_symbol(void** fn_ptr, const char* name, void* handle) {
    *fn_ptr = dlsym(handle, name);
    if (!*fn_ptr) {
        std::cerr << "[rmw_wrapper] Missing symbol: " << name << std::endl;
    }
}

static RealRmwAPI* load_real_rmw_impl() {
    const char* rmw_name = std::getenv("REAL_RMW");
    std::string impl = rmw_name ? rmw_name : "rmw_fastrtps_cpp";
    std::string lib = "lib" + impl + ".so";

    std::cerr << "[rmw_wrapper] Loading real RMW: " << lib << std::endl;

    void* handle_librmw = dlopen("librmw.so", RTLD_LAZY | RTLD_GLOBAL);
    if (!handle_librmw) {
        std::cerr << dlerror() << "\n";
        std::abort();
    }
    void* handle = dlopen(lib.c_str(), RTLD_NOW | RTLD_GLOBAL);
    if (!handle) fail(dlerror());

    auto* api = new RealRmwAPI();

    load_symbol((void**)&api->__rmw_init, "rmw_init", handle);
    load_symbol((void**)&api->__rmw_shutdown, "rmw_shutdown", handle);
    load_symbol((void**)&api->__rmw_init_options_init, "rmw_init_options_init", handle);
    load_symbol((void**)&api->__rmw_init_options_fini, "rmw_init_options_fini", handle);
    load_symbol((void**)&api->__rmw_init_options_copy, "rmw_init_options_copy", handle);

    load_symbol((void**)&api->__rmw_create_node, "rmw_create_node", handle);
    load_symbol((void**)&api->__rmw_destroy_node, "rmw_destroy_node", handle);
    load_symbol((void**)&api->__rmw_node_get_graph_guard_condition, "rmw_node_get_graph_guard_condition", handle);

    /* PUBLISHER */
    load_symbol((void**)&api->__rmw_create_publisher, "rmw_create_publisher", handle);
    load_symbol((void**)&api->__rmw_destroy_publisher, "rmw_destroy_publisher", handle);
    load_symbol((void**)&api->__rmw_init_publisher_allocation, "rmw_init_publisher_allocation", handle);
    load_symbol((void**)&api->__rmw_fini_publisher_allocation, "rmw_fini_publisher_allocation", handle);
    load_symbol((void**)&api->__rmw_publish, "rmw_publish", handle);
    load_symbol((void**)&api->__rmw_publisher_count_matched_subscriptions, "rmw_publisher_count_matched_subscriptions",
                handle);
    load_symbol((void**)&api->__rmw_publisher_event_init, "rmw_publisher_event_init", handle);
    load_symbol((void**)&api->__rmw_publisher_get_actual_qos, "rmw_publisher_get_actual_qos", handle);
    load_symbol((void**)&api->__rmw_publisher_get_network_flow_endpoints, "rmw_publisher_get_network_flow_endpoints",
                handle);
    load_symbol((void**)&api->__rmw_return_loaned_message_from_publisher, "rmw_return_loaned_message_from_publisher",
                handle);
    load_symbol((void**)&api->__rmw_publish_loaned_message, "rmw_publish_loaned_message", handle);
    load_symbol((void**)&api->__rmw_publish_serialized_message, "rmw_publish_serialized_message", handle);
    load_symbol((void**)&api->__rmw_publisher_assert_liveliness, "rmw_publisher_assert_liveliness", handle);
    load_symbol((void**)&api->__rmw_publisher_wait_for_all_acked, "rmw_publisher_wait_for_all_acked", handle);
    /* SUBSCRIPTION */
    load_symbol((void**)&api->__rmw_create_subscription, "rmw_create_subscription", handle);
    load_symbol((void**)&api->__rmw_destroy_subscription, "rmw_destroy_subscription", handle);
    load_symbol((void**)&api->__rmw_init_subscription_allocation, "rmw_init_subscription_allocation", handle);
    load_symbol((void**)&api->__rmw_fini_subscription_allocation, "rmw_fini_subscription_allocation", handle);
    load_symbol((void**)&api->__rmw_subscription_event_init, "rmw_subscription_event_init", handle);
    load_symbol((void**)&api->__rmw_subscription_count_matched_publishers, "rmw_subscription_count_matched_publishers",
                handle);
    load_symbol((void**)&api->__rmw_subscription_get_actual_qos, "rmw_subscription_get_actual_qos", handle);
    load_symbol((void**)&api->__rmw_subscription_get_network_flow_endpoints,
                "rmw_subscription_get_network_flow_endpoints", handle);
    load_symbol((void**)&api->__rmw_subscription_set_content_filter, "rmw_subscription_set_content_filter", handle);
    load_symbol((void**)&api->__rmw_subscription_get_content_filter, "rmw_subscription_get_content_filter", handle);
    load_symbol((void**)&api->__rmw_return_loaned_message_from_subscription,
                "rmw_return_loaned_message_from_subscription", handle);

    /* SERVICE */
    load_symbol((void**)&api->__rmw_create_service, "rmw_create_service", handle);
    load_symbol((void**)&api->__rmw_destroy_service, "rmw_destroy_service", handle);
    load_symbol((void**)&api->__rmw_send_response, "rmw_send_response", handle);
    /* CLIENT */
    load_symbol((void**)&api->__rmw_create_client, "rmw_create_client", handle);
    load_symbol((void**)&api->__rmw_destroy_client, "rmw_destroy_client", handle);
    load_symbol((void**)&api->__rmw_send_request, "rmw_send_request", handle);
    /* RMW */
    load_symbol((void**)&api->__rmw_context_fini, "rmw_context_fini", handle);
    load_symbol((void**)&api->__rmw_borrow_loaned_message, "rmw_borrow_loaned_message", handle);
    load_symbol((void**)&api->__rmw_compare_gids_equal, "rmw_compare_gids_equal", handle);
    load_symbol((void**)&api->__rmw_get_serialization_format, "rmw_get_serialization_format", handle);
    load_symbol((void**)&api->__rmw_get_serialized_message_size, "rmw_get_serialized_message_size", handle);
    load_symbol((void**)&api->__rmw_create_wait_set, "rmw_create_wait_set", handle);
    load_symbol((void**)&api->__rmw_serialize, "rmw_serialize", handle);
    load_symbol((void**)&api->__rmw_deserialize, "rmw_deserialize", handle);
    load_symbol((void**)&api->__rmw_create_guard_condition, "rmw_create_guard_condition", handle);
    load_symbol((void**)&api->__rmw_destroy_guard_condition, "rmw_destroy_guard_condition", handle);
    load_symbol((void**)&api->__rmw_trigger_guard_condition, "rmw_trigger_guard_condition", handle);
    load_symbol((void**)&api->__rmw_destroy_wait_set, "rmw_destroy_wait_set", handle);
    load_symbol((void**)&api->__rmw_wait, "rmw_wait", handle);
    load_symbol((void**)&api->__rmw_get_publisher_names_and_types_by_node, "rmw_get_publisher_names_and_types_by_node",
                handle);
    load_symbol((void**)&api->__rmw_get_subscriber_names_and_types_by_node,
                "rmw_get_subscriber_names_and_types_by_node", handle);
    load_symbol((void**)&api->__rmw_get_service_names_and_types_by_node, "rmw_get_service_names_and_types_by_node",
                handle);
    load_symbol((void**)&api->__rmw_get_client_names_and_types_by_node, "rmw_get_client_names_and_types_by_node",
                handle);
    load_symbol((void**)&api->__rmw_get_topic_names_and_types, "rmw_get_topic_names_and_types", handle);
    load_symbol((void**)&api->__rmw_get_service_names_and_types, "rmw_get_service_names_and_types", handle);
    load_symbol((void**)&api->__rmw_get_node_names, "rmw_get_node_names", handle);
    load_symbol((void**)&api->__rmw_get_node_names_with_enclaves, "rmw_get_node_names_with_enclaves", handle);
    load_symbol((void**)&api->__rmw_count_publishers, "rmw_count_publishers", handle);
    load_symbol((void**)&api->__rmw_count_subscribers, "rmw_count_subscribers", handle);

    load_symbol((void**)&api->__rmw_get_gid_for_publisher, "rmw_get_gid_for_publisher", handle);
    load_symbol((void**)&api->__rmw_service_response_publisher_get_actual_qos,
                "rmw_service_response_publisher_get_actual_qos", handle);
    load_symbol((void**)&api->__rmw_service_request_subscription_get_actual_qos,
                "rmw_service_request_subscription_get_actual_qos", handle);
    load_symbol((void**)&api->__rmw_service_server_is_available, "rmw_service_server_is_available", handle);
    load_symbol((void**)&api->__rmw_set_log_severity, "rmw_set_log_severity", handle);
    load_symbol((void**)&api->__rmw_get_publishers_info_by_topic, "rmw_get_publishers_info_by_topic", handle);
    load_symbol((void**)&api->__rmw_get_subscriptions_info_by_topic, "rmw_get_subscriptions_info_by_topic", handle);
    load_symbol((void**)&api->__rmw_qos_profile_check_compatible, "rmw_qos_profile_check_compatible", handle);
    load_symbol((void**)&api->__rmw_client_request_publisher_get_actual_qos,
                "rmw_client_request_publisher_get_actual_qos", handle);
    load_symbol((void**)&api->__rmw_client_response_subscription_get_actual_qos,
                "rmw_client_response_subscription_get_actual_qos", handle);
    load_symbol((void**)&api->__rmw_subscription_set_on_new_message_callback,
                "rmw_subscription_set_on_new_message_callback", handle);
    load_symbol((void**)&api->__rmw_service_set_on_new_request_callback, "rmw_service_set_on_new_request_callback",
                handle);
    load_symbol((void**)&api->__rmw_client_set_on_new_response_callback, "rmw_client_set_on_new_response_callback",
                handle);
    load_symbol((void**)&api->__rmw_event_set_callback, "rmw_event_set_callback", handle);
    load_symbol((void**)&api->__rmw_feature_supported, "rmw_feature_supported", handle);
    /* TAKE */
    load_symbol((void**)&api->__rmw_take, "rmw_take", handle);
    load_symbol((void**)&api->__rmw_take_with_info, "rmw_take_with_info", handle);
    load_symbol((void**)&api->__rmw_take_serialized_message, "rmw_take_serialized_message", handle);
    load_symbol((void**)&api->__rmw_take_serialized_message_with_info, "rmw_take_serialized_message_with_info", handle);
    load_symbol((void**)&api->__rmw_take_loaned_message, "rmw_take_loaned_message", handle);
    load_symbol((void**)&api->__rmw_take_loaned_message_with_info, "rmw_take_loaned_message_with_info", handle);
    load_symbol((void**)&api->__rmw_take_response, "rmw_take_response", handle);
    load_symbol((void**)&api->__rmw_take_request, "rmw_take_request", handle);
    load_symbol((void**)&api->__rmw_take_event, "rmw_take_event", handle);
    /* ADDED */
    load_symbol((void**)&api->__rmw_names_and_types_check_zero, "rmw_names_and_types_check_zero", handle);
    load_symbol((void**)&api->__rmw_names_and_types_fini, "rmw_names_and_types_fini", handle);
    load_symbol((void**)&api->__rmw_names_and_types_init, "rmw_names_and_types_init", handle);

    load_symbol((void**)&api->__rmw_allocate, "rmw_allocate", handle);
    load_symbol((void**)&api->__rmw_check_zero_rmw_string_array, "rmw_check_zero_rmw_string_array", handle);
    load_symbol((void**)&api->__rmw_client_allocate, "rmw_client_allocate", handle);
    load_symbol((void**)&api->__rmw_client_free, "rmw_client_free", handle);
    load_symbol((void**)&api->__rmw_convert_rcutils_ret_to_rmw_ret, "rmw_convert_rcutils_ret_to_rmw_ret", handle);
    load_symbol((void**)&api->__rmw_event_fini, "rmw_event_fini", handle);
    load_symbol((void**)&api->__rmw_free, "rmw_free", handle);
    load_symbol((void**)&api->__rmw_full_topic_name_validation_result_string,
                "rmw_full_topic_name_validation_result_string", handle);
    load_symbol((void**)&api->__rmw_get_default_publisher_options, "rmw_get_default_publisher_options", handle);
    load_symbol((void**)&api->__rmw_get_default_security_options, "rmw_get_default_security_options", handle);

    load_symbol((void**)&api->__rmw_get_default_subscription_options, "rmw_get_default_subscription_options", handle);
    load_symbol((void**)&api->__rmw_get_implementation_identifier, "rmw_get_implementation_identifier", handle);
    load_symbol((void**)&api->__rmw_get_zero_initialized_content_filter_options,
                "rmw_get_zero_initialized_content_filter_options", handle);
    load_symbol((void**)&api->__rmw_get_zero_initialized_context, "rmw_get_zero_initialized_context", handle);
    load_symbol((void**)&api->__rmw_get_zero_initialized_event, "rmw_get_zero_initialized_event", handle);
    load_symbol((void**)&api->__rmw_get_zero_initialized_init_options, "rmw_get_zero_initialized_init_options", handle);
    load_symbol((void**)&api->__rmw_get_zero_initialized_message_info, "rmw_get_zero_initialized_message_info", handle);
    load_symbol((void**)&api->__rmw_get_zero_initialized_message_info_sequence,
                "rmw_get_zero_initialized_message_info_sequence", handle);
    load_symbol((void**)&api->__rmw_get_zero_initialized_message_sequence, "rmw_get_zero_initialized_message_sequence",
                handle);
    load_symbol((void**)&api->__rmw_get_zero_initialized_names_and_types, "rmw_get_zero_initialized_names_and_types",
                handle);
    load_symbol((void**)&api->__rmw_get_zero_initialized_network_flow_endpoint,
                "rmw_get_zero_initialized_network_flow_endpoint", handle);
    load_symbol((void**)&api->__rmw_get_zero_initialized_network_flow_endpoint_array,
                "rmw_get_zero_initialized_network_flow_endpoint_array", handle);
    load_symbol((void**)&api->__rmw_get_zero_initialized_security_options, "rmw_get_zero_initialized_security_options",
                handle);
    load_symbol((void**)&api->__rmw_get_zero_initialized_topic_endpoint_info,
                "rmw_get_zero_initialized_topic_endpoint_info", handle);
    load_symbol((void**)&api->__rmw_get_zero_initialized_topic_endpoint_info_array,
                "rmw_get_zero_initialized_topic_endpoint_info_array", handle);
    load_symbol((void**)&api->__rmw_guard_condition_allocate, "rmw_guard_condition_allocate", handle);
    load_symbol((void**)&api->__rmw_guard_condition_free, "rmw_guard_condition_free", handle);
    load_symbol((void**)&api->__rmw_message_info_sequence_fini, "rmw_message_info_sequence_fini", handle);
    load_symbol((void**)&api->__rmw_message_info_sequence_init, "rmw_message_info_sequence_init", handle);
    load_symbol((void**)&api->__rmw_message_sequence_fini, "rmw_message_sequence_fini", handle);
    load_symbol((void**)&api->__rmw_message_sequence_init, "rmw_message_sequence_init", handle);

    load_symbol((void**)&api->__rmw_names_and_types_check_zero, "rmw_names_and_types_check_zero", handle);
    load_symbol((void**)&api->__rmw_namespace_validation_result_string, "rmw_namespace_validation_result_string",
                handle);
    load_symbol((void**)&api->__rmw_network_flow_endpoint_array_check_zero,
                "rmw_network_flow_endpoint_array_check_zero", handle);
    load_symbol((void**)&api->__rmw_network_flow_endpoint_array_fini, "rmw_network_flow_endpoint_array_fini", handle);
    load_symbol((void**)&api->__rmw_network_flow_endpoint_array_init, "rmw_network_flow_endpoint_array_init", handle);
    load_symbol((void**)&api->__rmw_network_flow_endpoint_get_internet_protocol_string,
                "rmw_network_flow_endpoint_get_internet_protocol_string", handle);
    load_symbol((void**)&api->__rmw_network_flow_endpoint_get_transport_protocol_string,
                "rmw_network_flow_endpoint_get_transport_protocol_string", handle);
    load_symbol((void**)&api->__rmw_network_flow_endpoint_set_internet_address,
                "rmw_network_flow_endpoint_set_internet_address", handle);
    load_symbol((void**)&api->__rmw_node_allocate, "rmw_node_allocate", handle);
    load_symbol((void**)&api->__rmw_node_assert_liveliness, "rmw_node_assert_liveliness", handle);
    load_symbol((void**)&api->__rmw_node_free, "rmw_node_free", handle);
    load_symbol((void**)&api->__rmw_node_name_validation_result_string, "rmw_node_name_validation_result_string",
                handle);
    load_symbol((void**)&api->__rmw_publisher_allocate, "rmw_publisher_allocate", handle);
    load_symbol((void**)&api->__rmw_publisher_free, "rmw_publisher_free", handle);
    load_symbol((void**)&api->__rmw_qos_durability_policy_from_str, "rmw_qos_durability_policy_from_str", handle);
    load_symbol((void**)&api->__rmw_qos_durability_policy_to_str, "rmw_qos_durability_policy_to_str", handle);
    load_symbol((void**)&api->__rmw_qos_history_policy_from_str, "rmw_qos_history_policy_from_str", handle);
    load_symbol((void**)&api->__rmw_qos_history_policy_to_str, "rmw_qos_history_policy_to_str", handle);
    load_symbol((void**)&api->__rmw_qos_liveliness_policy_from_str, "rmw_qos_liveliness_policy_from_str", handle);
    load_symbol((void**)&api->__rmw_qos_liveliness_policy_to_str, "rmw_qos_liveliness_policy_to_str", handle);
    load_symbol((void**)&api->__rmw_qos_policy_kind_from_str, "rmw_qos_policy_kind_from_str", handle);
    load_symbol((void**)&api->__rmw_qos_policy_kind_to_str, "rmw_qos_policy_kind_to_str", handle);
    load_symbol((void**)&api->__rmw_qos_reliability_policy_from_str, "rmw_qos_reliability_policy_from_str", handle);
    load_symbol((void**)&api->__rmw_qos_reliability_policy_to_str, "rmw_qos_reliability_policy_to_str", handle);
    load_symbol((void**)&api->__rmw_security_options_copy, "rmw_security_options_copy", handle);
    load_symbol((void**)&api->__rmw_security_options_fini, "rmw_security_options_fini", handle);
    load_symbol((void**)&api->__rmw_security_options_set_root_path, "rmw_security_options_set_root_path", handle);
    load_symbol((void**)&api->__rmw_service_allocate, "rmw_service_allocate", handle);
    load_symbol((void**)&api->__rmw_service_free, "rmw_service_free", handle);
    load_symbol((void**)&api->__rmw_subscription_allocate, "rmw_subscription_allocate", handle);
    load_symbol((void**)&api->__rmw_subscription_content_filter_options_copy,
                "rmw_subscription_content_filter_options_copy", handle);
    load_symbol((void**)&api->__rmw_subscription_content_filter_options_fini,
                "rmw_subscription_content_filter_options_fini", handle);
    load_symbol((void**)&api->__rmw_subscription_content_filter_options_init,
                "rmw_subscription_content_filter_options_init", handle);
    load_symbol((void**)&api->__rmw_subscription_content_filter_options_set,
                "rmw_subscription_content_filter_options_set", handle);
    load_symbol((void**)&api->__rmw_subscription_free, "rmw_subscription_free", handle);
    load_symbol((void**)&api->__rmw_take_sequence, "rmw_take_sequence", handle);
    load_symbol((void**)&api->__rmw_time_equal, "rmw_time_equal", handle);
    load_symbol((void**)&api->__rmw_time_from_nsec, "rmw_time_from_nsec", handle);
    load_symbol((void**)&api->__rmw_time_normalize, "rmw_time_normalize", handle);
    load_symbol((void**)&api->__rmw_time_total_nsec, "rmw_time_total_nsec", handle);
    load_symbol((void**)&api->__rmw_topic_endpoint_info_array_check_zero, "rmw_topic_endpoint_info_array_check_zero",
                handle);
    load_symbol((void**)&api->__rmw_topic_endpoint_info_array_fini, "rmw_topic_endpoint_info_array_fini", handle);
    load_symbol((void**)&api->__rmw_topic_endpoint_info_array_init_with_size,
                "rmw_topic_endpoint_info_array_init_with_size", handle);
    load_symbol((void**)&api->__rmw_topic_endpoint_info_fini, "rmw_topic_endpoint_info_fini", handle);
    load_symbol((void**)&api->__rmw_topic_endpoint_info_set_endpoint_type, "rmw_topic_endpoint_info_set_endpoint_type",
                handle);
    load_symbol((void**)&api->__rmw_topic_endpoint_info_set_gid, "rmw_topic_endpoint_info_set_gid", handle);
    load_symbol((void**)&api->__rmw_topic_endpoint_info_set_node_name, "rmw_topic_endpoint_info_set_node_name", handle);
    load_symbol((void**)&api->__rmw_topic_endpoint_info_set_node_namespace,
                "rmw_topic_endpoint_info_set_node_namespace", handle);
    load_symbol((void**)&api->__rmw_topic_endpoint_info_set_qos_profile, "rmw_topic_endpoint_info_set_qos_profile",
                handle);
    load_symbol((void**)&api->__rmw_topic_endpoint_info_set_topic_type, "rmw_topic_endpoint_info_set_topic_type",
                handle);
    load_symbol((void**)&api->__rmw_validate_full_topic_name, "rmw_validate_full_topic_name", handle);
    load_symbol((void**)&api->__rmw_validate_full_topic_name_with_size, "rmw_validate_full_topic_name_with_size",
                handle);
    load_symbol((void**)&api->__rmw_validate_namespace, "rmw_validate_namespace", handle);
    load_symbol((void**)&api->__rmw_validate_namespace_with_size, "rmw_validate_namespace_with_size", handle);
    load_symbol((void**)&api->__rmw_validate_node_name, "rmw_validate_node_name", handle);
    load_symbol((void**)&api->__rmw_validate_node_name_with_size, "rmw_validate_node_name_with_size", handle);
    load_symbol((void**)&api->__rmw_wait_set_allocate, "rmw_wait_set_allocate", handle);
    load_symbol((void**)&api->__rmw_wait_set_free, "rmw_wait_set_free", handle);

    return api;
}

RealRmwAPI& real_rmw() {
    RealRmwAPI* ptr = api_ptr.load(std::memory_order_acquire);

    if (ptr != nullptr) return *ptr;

    static std::mutex load_mutex;
    std::lock_guard<std::mutex> lock(load_mutex);

    ptr = api_ptr.load(std::memory_order_relaxed);
    if (ptr == nullptr) {
        ptr = load_real_rmw_impl();
        api_ptr.store(ptr, std::memory_order_release);
    }

    return *ptr;
}
