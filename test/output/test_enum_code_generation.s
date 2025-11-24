.data
.text
    .globl main
L0:
    li t0, 0
    la t6, CIRCLE
    sw t0, 0(t6)
L1:
    li t0, 1
    la t6, SQUARE
    sw t0, 0(t6)
L2:
    li t0, 2
    la t6, TRIANGLE
    sw t0, 0(t6)
L3:
    li t0, 1
    la t6, RED
    sw t0, 0(t6)
L4:
    li t0, 2
    la t6, GREEN
    sw t0, 0(t6)
L5:
    li t0, 3
    la t6, BLUE
    sw t0, 0(t6)
L6:
main:
    addi sp, sp, -128
    sd ra, 120(sp)
    sd s0, 112(sp)
    addi s0, sp, 128
L7:
    la t6, CIRCLE
    lw t0, 0(t6)
    sw t0, 24(sp)
L8:
    la t6, GREEN
    lw t0, 0(t6)
    sw t0, 32(sp)
L9:
    lw t3, 24(sp)
    lw t4, 32(sp)
    beq t3, t4, L11
L10:
    j L15
L11:
    li t0, 1
    sw t0, 48(sp)
L12:
    lw t0, 48(sp)
    sw t0, 40(sp)
L13:
L14:
    j L18
L15:
    li t0, 0
    sw t0, 56(sp)
L16:
    lw t0, 56(sp)
    sw t0, 40(sp)
L17:
L18:
    li t0, 0
    sw t0, 64(sp)
L19:
    lw a0, 64(sp)
    ld s0, 112(sp)
    ld ra, 120(sp)
    addi sp, sp, 128
    ret
L20:
    ld s0, 112(sp)
    ld ra, 120(sp)
    addi sp, sp, 128
    ret
