.data
.text
    .globl main
L0:
Point__set:
    addi sp, sp, -80
    sd ra, 72(sp)
    sd s0, 64(sp)
    addi s0, sp, 80
    sw a1, 24(sp)
    sw a2, 32(sp)
L1:
    lw t0, 24(sp)
    sw t0, 40(sp)
L2:
    lw t0, 32(sp)
    sw t0, 48(sp)
L3:
    ld s0, 64(sp)
    ld ra, 72(sp)
    addi sp, sp, 80
    ret
L4:
L5:
Point__print:
    addi sp, sp, -80
    sd ra, 72(sp)
    sd s0, 64(sp)
    addi s0, sp, 80
L6:
    ld s0, 64(sp)
    ld ra, 72(sp)
    addi sp, sp, 80
    ret
L7:
L8:
main:
    addi sp, sp, -144
    sd ra, 136(sp)
    sd s0, 128(sp)
    addi s0, sp, 144
L9:
    li t0, 2
    sw t0, 40(sp)
L10:
    li t0, 3
    sw t0, 48(sp)
L11:
    lw a0, 80(sp)
L12:
    lw a1, 40(sp)
L13:
    lw a2, 48(sp)
L14:
    call Point__set
    sw a0, 56(sp)
L15:
    lw a0, 80(sp)
L16:
    call Point__print
    sw a0, 64(sp)
L17:
    li t0, 0
    sw t0, 72(sp)
L18:
    lw a0, 72(sp)
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
L19:
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
