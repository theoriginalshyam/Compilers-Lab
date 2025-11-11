.data
.text
    .globl main
L0:
multidimensional_pointer:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    lw t0, 24(sp)
    sw t0, 32(sp)
L2:
    lw t0, 32(sp)
    sw t1, 40(sp)
L3:
    lw t0, 40(sp)
    sw t0, 48(sp)
L4:
    li t0, 2
    sw t0, 56(sp)
L5:
    lw t0, 56(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 64(sp)
L6:
    lw t0, 72(sp)
    lw t1, 64(sp)
    add t2, t0, t1
    sw t2, 80(sp)
L7:
    lw t0, 88(sp)
    sw t0, 96(sp)
L8:
    lw t0, 104(sp)
    sw t1, 112(sp)
L9:
    lw t0, 112(sp)
    sw t0, 120(sp)
L10:
L11:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L12:
    call multidimensional_pointer
    sw a0, 128(sp)
L13:
    li t0, 0
    sw t0, 136(sp)
L14:
    lw a0, 136(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L15:
