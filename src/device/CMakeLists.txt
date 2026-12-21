target_include_directories(f401_re_hal
        PRIVATE
        .
)

set(HSE_FREQ_HZ 8000000 CACHE STRING "Board HSE frequency in Hz")

target_compile_definitions(f401_re_hal PRIVATE HSE_FREQ_HZ=${HSE_FREQ_HZ}u)
