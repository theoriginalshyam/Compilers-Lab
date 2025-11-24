.data
.text
    .globl main
L0:
main:
    addi sp, sp, -208
    sd ra, 200(sp)
    sd s0, 192(sp)
    addi s0, sp, 208
L1:
    li t0, 0
    sw t0, 40(sp)
L2:
    lw t0, 40(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 48(sp)
L3:
    addi t0, sp, 16
    lw t1, 48(sp)
    add t2, t0, t1
    sd t2, 56(sp)
L4:
    li t0, 5
    sw t0, 64(sp)
L5:
    lw t0, 64(sp)
    ld t2, 56(sp)
    sw t0, 0(t2)
L6:
    li t0, 1
    sw t0, 72(sp)
L7:
    lw t0, 72(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 80(sp)
L8:
    addi t0, sp, 16
    lw t1, 80(sp)
    add t2, t0, t1
    sd t2, 88(sp)
L9:
    li t0, 7
    sw t0, 96(sp)
L10:
    lw t0, 96(sp)
    ld t2, 88(sp)
    sw t0, 0(t2)
L11:
    li t0, 1
    sw t0, 104(sp)
L12:
    lw t0, 104(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 112(sp)
L13:
    addi t0, sp, 16
    lw t1, 112(sp)
    add t2, t0, t1
    sd t2, 120(sp)
L14:
    ld t0, 120(sp)
    lw a0, 0(t0)
    ld s0, 192(sp)
    ld ra, 200(sp)
    addi sp, sp, 208
    ret
L15:
    ld s0, 192(sp)
    ld ra, 200(sp)
    addi sp, sp, 208
    ret
