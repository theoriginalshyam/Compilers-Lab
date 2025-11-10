.data
x:
    .word 0
Global$t13:
    .word 0
.text
    .globl main
L0:
    li t0, 0
    la t6, Global$t13
    sw t0, 0(t6)
L1:
    la t6, Global$t13
    lw t0, 0(t6)
    la t6, x
    sw t0, 0(t6)
L2:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L3:
    li t0, 3
    sw t0, 24(sp)
L4:
    lw t0, 24(sp)
    la t6, x
    sw t0, 0(t6)
L5:
