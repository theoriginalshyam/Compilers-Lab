.data
global_var:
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
    la t6, global_var
    sw t0, 0(t6)
L2:
testFunction:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L3:
    li t0, 0
    sw t0, 24(sp)
L4:
    lw t0, 24(sp)
    sw t0, 32(sp)
L5:
    j L
L6:
    j L7
L7:
    li t0, 10
    sw t0, 40(sp)
L8:
    lw t0, 40(sp)
    sw t0, 32(sp)
L9:
    li t0, 20
    sw t0, 48(sp)
L10:
    lw t0, 48(sp)
    sw t0, 32(sp)
L11:
    j L
L12:
    lw a0, 32(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L13:
L14:
testFunction2:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L15:
    li t0, 0
    sw t0, 56(sp)
L16:
    lw t0, 56(sp)
    sw t0, 64(sp)
L17:
    li t0, 42
    sw t0, 72(sp)
L18:
    lw t0, 72(sp)
    sw t0, 64(sp)
L19:
    lw a0, 64(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L20:
L21:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L22:
    j L
L23:
    li t0, 0
    sw t0, 80(sp)
L24:
    lw a0, 80(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L25:
