.data
.text
    .globl main
L0:
main:
    addi sp, sp, -336
    sd ra, 328(sp)
    sd s0, 320(sp)
    addi s0, sp, 336
L1:
    addi t0, sp, 16
    sd t0, 40(sp)
L2:
    li t0, 0
    sw t0, 160(sp)
L3:
    lw t0, 160(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 224(sp)
L4:
    ld t0, 40(sp)
    lw t1, 224(sp)
    add t2, t0, t1
    sd t2, 240(sp)
L5:
    li t0, 1
    sw t0, 248(sp)
L6:
    lw t0, 248(sp)
    ld t2, 240(sp)
    sw t0, 0(t2)
L7:
    li t0, 1
    sw t0, 256(sp)
L8:
    lw t0, 256(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 264(sp)
L9:
    ld t0, 40(sp)
    lw t1, 264(sp)
    add t2, t0, t1
    sd t2, 272(sp)
L10:
    li t0, 2
    sw t0, 96(sp)
L11:
    lw t0, 96(sp)
    ld t2, 272(sp)
    sw t0, 0(t2)
L12:
    li t0, 2
    sw t0, 104(sp)
L13:
    lw t0, 104(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 112(sp)
L14:
    ld t0, 40(sp)
    lw t1, 112(sp)
    add t2, t0, t1
    sd t2, 120(sp)
L15:
    li t0, 3
    sw t0, 128(sp)
L16:
    lw t0, 128(sp)
    ld t2, 120(sp)
    sw t0, 0(t2)
L17:
    li t0, 0
    sw t0, 136(sp)
L18:
    lw t0, 136(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 144(sp)
L19:
    addi t0, sp, 16
    lw t1, 144(sp)
    add t2, t0, t1
    sd t2, 152(sp)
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
    ld t3, 152(sp)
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
    sw t2, 232(sp)
L28:
    lw a0, 232(sp)
    ld s0, 320(sp)
    ld ra, 328(sp)
    addi sp, sp, 336
    ret
L29:
    ld s0, 320(sp)
    ld ra, 328(sp)
    addi sp, sp, 336
    ret
