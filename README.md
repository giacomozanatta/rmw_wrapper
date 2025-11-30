## RMW WRAPPER
Usage (ros2 humble):  
colcon build  
colcon build --packages-select rmw_wrapper --cmake-clean-cache  
export RMW_IMPLEMENTATION=rmw_wrapper  
export LD_LIBRARY_PATH=~/ros2_ws/install/rmw_wrapper/lib:$LD_LIBRARY_PATH  
ros2 doctor --report  # you should see    RMW MIDDLEWARE middleware name    : rmw_wrapper

Functions: https://docs.ros.org/en/rolling/p/rmw/generated/#functions

Format project: find ~/ros2_ws/src/rmw_wrapper -regex '.*\.\(cpp\|hpp\|h\)' -exec clang-format -i {} +