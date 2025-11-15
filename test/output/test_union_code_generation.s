.data
data:
    .word 0
.text
    .globl main
L0:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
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
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L9:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
