.data
.text
    .globl main
L0:
Base__setBase:
    addi sp, sp, -112
    sd ra, 104(sp)
    sd s0, 96(sp)
    addi s0, sp, 112
L1:
    li t0, 1
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    sw t0, 32(sp)
L3:
    li t0, 2
    sw t0, 40(sp)
L4:
    lw t0, 40(sp)
    sw t0, 48(sp)
L5:
    li t0, 3
    sw t0, 56(sp)
L6:
    lw t0, 56(sp)
    sw t0, 64(sp)
L7:
    ld s0, 96(sp)
    ld ra, 104(sp)
    addi sp, sp, 112
    ret
L8:
L9:
Derived__show:
    addi sp, sp, -80
    sd ra, 72(sp)
    sd s0, 64(sp)
    addi s0, sp, 80
L10:
    ld s0, 64(sp)
    ld ra, 72(sp)
    addi sp, sp, 80
    ret
L11:
L12:
main:
    addi sp, sp, -128
    sd ra, 120(sp)
    sd s0, 112(sp)
    addi s0, sp, 128
L13:
    lw a0, 48(sp)
L14:
    call Derived__show
    sw a0, 56(sp)
L15:
    li t0, 10
    sw t0, 64(sp)
L16:
    lw t0, 64(sp)
    sw t0, 72(sp)
L17:
    li t0, 0
    sw t0, 80(sp)
L18:
    lw a0, 80(sp)
    ld s0, 112(sp)
    ld ra, 120(sp)
    addi sp, sp, 128
    ret
L19:
    ld s0, 112(sp)
    ld ra, 120(sp)
    addi sp, sp, 128
    ret
