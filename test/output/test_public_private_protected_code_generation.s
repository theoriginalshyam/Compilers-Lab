.data
.text
    .globl main
L0:
A__setValues:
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
L8:
L9:
A__print:
L10:
L11:
L12:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L13:
    lw a0, 72(sp)
L14:
    call A__setValues
    sw a0, 80(sp)
L15:
    lw a0, 72(sp)
L16:
    call A__print
    sw a0, 88(sp)
L17:
    li t0, 10
    sw t0, 96(sp)
L18:
    lw t0, 96(sp)
    sw t0, 104(sp)
L19:
    lw a0, 72(sp)
L20:
    call A__print
    sw a0, 112(sp)
L21:
    li t0, 0
    sw t0, 120(sp)
L22:
    lw a0, 120(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L23:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
