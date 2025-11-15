.data
.text
    .globl main
L0:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L1:
    addi t0, sp, 16
    sd t0, 40(sp)
L2:
    li t0, 0
    sw t0, 48(sp)
L3:
    lw t0, 48(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 56(sp)
L4:
    ld t0, 40(sp)
    lw t1, 56(sp)
    add t2, t0, t1
    sd t2, 64(sp)
L5:
    li t0, 1
    sw t0, 72(sp)
L6:
    lw t0, 72(sp)
    ld t2, 64(sp)
    sw t0, 0(t2)
L7:
    li t0, 1
    sw t0, 80(sp)
L8:
    lw t0, 80(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 88(sp)
L9:
    ld t0, 40(sp)
    lw t1, 88(sp)
    add t2, t0, t1
    sd t2, 96(sp)
L10:
    li t0, 2
    sw t0, 104(sp)
L11:
    lw t0, 104(sp)
    ld t2, 96(sp)
    sw t0, 0(t2)
L12:
    li t0, 2
    sw t0, 112(sp)
L13:
    lw t0, 112(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 120(sp)
L14:
    ld t0, 40(sp)
    lw t1, 120(sp)
    add t2, t0, t1
    sd t2, 128(sp)
L15:
    li t0, 3
    sw t0, 136(sp)
L16:
    lw t0, 136(sp)
    ld t2, 128(sp)
    sw t0, 0(t2)
L17:
    li t0, 0
    sw t0, 144(sp)
L18:
    lw t0, 144(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 152(sp)
L19:
    addi t0, sp, 16
    lw t1, 152(sp)
    add t2, t0, t1
    sd t2, 160(sp)
L20:
    li t0, 1
    sw t0, 168(sp)
L21:
    lw t0, 168(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 176(sp)
L22:
    addi t0, sp, 16
    lw t1, 176(sp)
    add t2, t0, t1
    sd t2, 184(sp)
L23:
    ld t3, 160(sp)
    lw t0, 0(t3)
    ld t4, 184(sp)
    lw t1, 0(t4)
    add t2, t0, t1
    sw t2, 192(sp)
L24:
    li t0, 2
    sw t0, 200(sp)
L25:
    lw t0, 200(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 208(sp)
L26:
    addi t0, sp, 16
    lw t1, 208(sp)
    add t2, t0, t1
    sd t2, 216(sp)
L27:
    lw t0, 192(sp)
    ld t4, 216(sp)
    lw t1, 0(t4)
    add t2, t0, t1
    sw t2, 224(sp)
L28:
    lw a0, 224(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L29:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
