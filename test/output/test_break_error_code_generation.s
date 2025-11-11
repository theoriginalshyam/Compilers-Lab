.data
_str_main_t$t2:
    .asciz "Value of x: %d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    li t0, 3
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    sw t0, 32(sp)
L3:
    la t0, _str_main_t$t2
    sd t0, 40(sp)
L4:
    ld a0, 40(sp)
L5:
    lw a1, 32(sp)
L6:
    call printf
    sw a0, 48(sp)
L7:
    li t0, 0
    sw t0, 56(sp)
L8:
    lw a0, 56(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L9:
