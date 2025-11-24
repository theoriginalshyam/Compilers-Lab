.data
.text
    .globl main
L0:
main:
    addi sp, sp, -176
    sd ra, 168(sp)
    sd s0, 160(sp)
    addi s0, sp, 176
L1:
    addi t0, sp, 16
    sd t0, 40(sp)
L2:
    li t0, 2
    sw t0, 64(sp)
L3:
    lw t0, 64(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 72(sp)
L4:
    addi t0, sp, 16
    lw t1, 72(sp)
    add t2, t0, t1
    sd t2, 80(sp)
L5:
    li t0, 13
    sw t0, 88(sp)
L6:
    lw t0, 88(sp)
    ld t2, 80(sp)
    sw t0, 0(t2)
L7:
    li t0, 2
    sw t0, 96(sp)
L8:
    lw t0, 96(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 104(sp)
L9:
    ld t0, 40(sp)
    lw t1, 104(sp)
    add t2, t0, t1
    sd t2, 112(sp)
L10:
    ld t0, 112(sp)
    lw a0, 0(t0)
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
L11:
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
