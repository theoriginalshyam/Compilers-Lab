.data
data:
    .word 0
.text
    .globl main
L0:
main:
    addi sp, sp, -144
    sd ra, 136(sp)
    sd s0, 128(sp)
    addi s0, sp, 144
L1:
    li t0, 10
    sw t0, 48(sp)
L2:
    lw t0, 48(sp)
    sw t0, 24(sp)
L3:
    lw t0, 56(sp)
    sw t0, 64(sp)
L4:
    lw t0, 64(sp)
    sw t0, 32(sp)
L5:
    lw t0, 72(sp)
    sw t0, 80(sp)
L6:
    lw t0, 80(sp)
    sw t0, 40(sp)
L7:
    li t0, 0
    sw t0, 88(sp)
L8:
    lw a0, 88(sp)
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
L9:
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
