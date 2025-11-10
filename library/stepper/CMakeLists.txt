add_library(stepper stepper.c)

target_link_libraries(stepper pico_stdlib hardware/pwm.h)

