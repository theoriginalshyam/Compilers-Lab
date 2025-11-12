.data
data:
    .word 0
.text
    .globl main
L0:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    li t0, 10
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    sw t0, 32(sp)
L3:
    lw t0, 40(sp)
    sw t0, 48(sp)
L4:
    lw t0, 48(sp)
    sw t0, 56(sp)
L5:
    lw t0, 64(sp)
    sw t0, 72(sp)
L6:
    lw t0, 72(sp)
    sw t0, 80(sp)
L7:
    li t0, 0
    sw t0, 88(sp)
L8:
    lw a0, 88(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L9:
