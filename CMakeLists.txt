zephyr_include_directories(include)

if(CONFIG_ZMK_BEHAVIOR_CHECK_BATTERY)
  target_sources(app PRIVATE src/behaviors/behavior_check_battery.c)
endif()
