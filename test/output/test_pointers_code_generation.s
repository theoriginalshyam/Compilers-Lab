.data
.text
    .globl main
L0:
arr_ptr:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    lw t0, 24(sp)
    sw t0, 32(sp)
L2:
    li t0, 2
    sw t0, 40(sp)
L3:
    lw t0, 40(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 48(sp)
L4:
    lw t0, 32(sp)
    lw t1, 48(sp)
    add t2, t0, t1
    sw t2, 56(sp)
L5:
    li t0, 10
    sw t0, 64(sp)
L6:
    lw t0, 64(sp)
    sw t0, 72(sp)
L7:
L8:
pointers:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L9:
    li t0, 5
    sw t0, 80(sp)
L10:
    lw t0, 80(sp)
    sw t0, 88(sp)
L11:
    lw t0, 88(sp)
    sw t1, 96(sp)
L12:
    lw t0, 96(sp)
    sw t0, 104(sp)
L13:
    li t0, 10
    sw t0, 112(sp)
L14:
    lw t0, 112(sp)
    sw t0, 120(sp)
L15:
