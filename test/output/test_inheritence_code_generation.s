.data
_str_printX_t$t0:
    .asciz "%d\n"
.text
    .globl main
L0:
A__setX:
L1:
    lw t0, 24(sp)
    sw t0, 32(sp)
L2:
L3:
B__printX:
L4:
    la t0, _str_printX_t$t0
    sd t0, 40(sp)
L5:
    ld a0, 40(sp)
L6:
    lw a1, 32(sp)
L7:
    call printf
    sw a0, 48(sp)
L8:
L9:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L10:
    li t0, 10
    sw t0, 56(sp)
L11:
    lw t0, 56(sp)
    sw t0, 64(sp)
L12:
    li t0, 0
    sw t0, 72(sp)
L13:
    lw a0, 72(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L14:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
