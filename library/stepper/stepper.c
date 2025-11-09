#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/pwm.h"
#include "../config.h"
#include "stepper.h"

void stepper_setup(){
    gpio_set_function(stepper_left_clock_pin, GPIO_FUNC_PWM);
    gpio_set_function(stepper_right_clok_pin, GPIO_FUNC_PWM);
    stepper_left_pwm = pwm_gpio_to_slice_num(stepper_left_clock_pin);
    stepper_right_pwm = pwm_gpio_to_slice_num(stepper_right_clock_pin);
    gpio_init(stepper_reset_pin);
    gpio_init(stepper_sleep_pin);
    gpio_init(stepper_left_direction_pin);
    gpio_init(stepper_right_direction_pin);
    gpio_set_dir(stepper_reset_pin,GPIO_OUT);
    gpio_set_dir(stepper_sleep_pin,GPIO_OUT);
    gpio_set_dir(stepper_left_direction_pin,GPIO_OUT);
    gpio_set_dir(stepper_right_direction_pin,GPIO_OUT);
    gpio_put(stepper_reset_pin,1);
    sleep_ms(10);
    gpio_put(stepper_reset_pin,0);
    gpio_put(stepper_sleep_pin,0);
}