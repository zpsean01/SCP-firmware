ENTRY(arch_exception_reset)
MEMORY {
    mem0 (rx) : ORIGIN = 0x00800000, LENGTH = (256 * 1024)
    mem1 (w) : ORIGIN = 0x20000000, LENGTH = (256 * 1024)
}
    REGION_ALIAS("r", mem0);
    REGION_ALIAS("w", mem1);
    REGION_ALIAS("x", mem0);
SECTIONS {
    .exceptions : {
        KEEP(*(.exceptions))
    } > x
    .text : {
        *(.entrypoint)
        *(.text .text.*)
    } > x
    .init : {
        KEEP(*(.init))
    } > x
    .fini : {
        KEEP(*(.fini))
    } > x
    .init_array : {
        __init_array_start = .;
        KEEP(*(.init_array*))
        __init_array_end = .;
    } > r
    .fini_array : {
        __fini_array_start = .;
        KEEP(*(.fini_array))
        __fini_array_end = .;
    } > r
    .rodata : {
        *(.rodata .rodata.*)
    } > r
    .data : {
        __data_load__ = LOADADDR(.data);
        __data_start__ = ABSOLUTE(.);
        *(.data .data.*)
    } > w AT> r
    .bss (NOLOAD) : {
        __bss_start__ = ABSOLUTE(.);
        *(.bss .bss.*)
    } > w
    .stackheap (NOLOAD) : {
        __stackheap_start__ = ABSOLUTE(.);
        . = ORIGIN(w) + LENGTH(w);
        __stackheap_end__ = ABSOLUTE(.);
    } > w
    __data_end__ = __bss_start__;
    __bss_end__ = __stackheap_start__;
    __stack = __stackheap_end__;
}
