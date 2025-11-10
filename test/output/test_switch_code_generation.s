.data
.text
    .globl main
L0:
sw_demo:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    li t0, 0
    sw t0, 24(sp)
L2:
    lw t3, 32(sp)
    lw t4, 24(sp)
    beq t3, t4, L4
L3:
    j L8
L4:
    li t0, 100
    sw t0, 40(sp)
L5:
    lw t0, 40(sp)
    sw t0, 32(sp)
L6:
    j L19
L7:
L8:
    li t0, 2
    sw t0, 48(sp)
L9:
    lw t3, 32(sp)
    lw t4, 48(sp)
    beq t3, t4, L11
L10:
    j L16
L11:
    li t0, 1
    sw t0, 56(sp)
L12:
    lw t0, 32(sp)
    lw t1, 56(sp)
    add t2, t0, t1
    sw t2, 64(sp)
L13:
    lw t0, 64(sp)
    sw t0, 32(sp)
L14:
    j L19
L15:
L16:
    li t0, 1
    sw t0, 72(sp)
L17:
    li t0, 0
    lw t1, 72(sp)
    sub t2, t0, t1
    sw t2, 80(sp)
L18:
    lw t0, 80(sp)
    sw t0, 32(sp)
L19:
