.data
_str_printX_t$t0:
    .asciz "%d\n"
.text
    .globl main
L0:
A__setX:
    addi sp, sp, -112
    sd ra, 104(sp)
    sd s0, 96(sp)
    addi s0, sp, 112
    sw a1, 48(sp)
L1:
    lw t0, 48(sp)
    sw t0, 56(sp)
L2:
L3:
B__printX:
    addi sp, sp, -112
    sd ra, 104(sp)
    sd s0, 96(sp)
    addi s0, sp, 112
L4:
    la t0, _str_printX_t$t0
    sd t0, 32(sp)
L5:
    ld a0, 32(sp)
L6:
    lw a1, 48(sp)
L7:
    call printf
    sw a0, 40(sp)
L8:
L9:
main:
    addi sp, sp, -112
    sd ra, 104(sp)
    sd s0, 96(sp)
    addi s0, sp, 112
L10:
    li t0, 10
    sw t0, 32(sp)
L11:
    lw t0, 32(sp)
    sw t0, 48(sp)
L12:
    li t0, 0
    sw t0, 40(sp)
L13:
    lw a0, 40(sp)
    ld s0, 96(sp)
    ld ra, 104(sp)
    addi sp, sp, 112
    ret
L14:
    ld s0, 96(sp)
    ld ra, 104(sp)
    addi sp, sp, 112
    ret
