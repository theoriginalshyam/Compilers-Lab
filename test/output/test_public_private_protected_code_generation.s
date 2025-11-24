.data
.text
    .globl main
L0:
A__setValues:
    addi sp, sp, -112
    sd ra, 104(sp)
    sd s0, 96(sp)
    addi s0, sp, 112
L1:
    li t0, 1
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    sw t0, 48(sp)
L3:
    li t0, 2
    sw t0, 32(sp)
L4:
    lw t0, 32(sp)
    sw t0, 56(sp)
L5:
    li t0, 3
    sw t0, 40(sp)
L6:
    lw t0, 40(sp)
    sw t0, 64(sp)
L7:
    ld s0, 96(sp)
    ld ra, 104(sp)
    addi sp, sp, 112
    ret
L8:
L9:
A__print:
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
    addi sp, sp, -144
    sd ra, 136(sp)
    sd s0, 128(sp)
    addi s0, sp, 144
L13:
    lw a0, 88(sp)
L14:
    call A__setValues
    sw a0, 48(sp)
L15:
    lw a0, 88(sp)
L16:
    call A__print
    sw a0, 56(sp)
L17:
    li t0, 10
    sw t0, 64(sp)
L18:
    lw t0, 64(sp)
    sw t0, 96(sp)
L19:
    lw a0, 88(sp)
L20:
    call A__print
    sw a0, 72(sp)
L21:
    li t0, 0
    sw t0, 80(sp)
L22:
    lw a0, 80(sp)
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
L23:
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
