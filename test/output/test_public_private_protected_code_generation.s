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
A__print:
L9:
L10:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L11:
    lw a0, 72(sp)
L12:
    call A__setValues
    sw a0, 80(sp)
L13:
    lw a0, 72(sp)
L14:
    call A__print
    sw a0, 88(sp)
L15:
    li t0, 10
    sw t0, 96(sp)
L16:
    lw t0, 96(sp)
    sw t0, 104(sp)
L17:
    lw a0, 72(sp)
L18:
    call A__print
    sw a0, 112(sp)
L19:
    li t0, 0
    sw t0, 120(sp)
L20:
    lw a0, 120(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L21:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
