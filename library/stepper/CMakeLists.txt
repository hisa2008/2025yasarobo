add_library(stepper
    stepper.c
)

target_link_libraries(Vl53L0X
    pico_stdlib
    hardware/pwm.h
)

