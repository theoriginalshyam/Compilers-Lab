.data
.text
    .globl main
L0:
test_multidim:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    li t0, 2
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    li t1, 480
    mul t2, t0, t1
    sw t2, 32(sp)
L3:
    lw t0, 40(sp)
    lw t1, 32(sp)
    add t2, t0, t1
    sw t2, 48(sp)
L4:
    li t0, 1
    sw t0, 56(sp)
L5:
    lw t0, 56(sp)
    li t1, 120
    mul t2, t0, t1
    sw t2, 64(sp)
L6:
    lw t0, 48(sp)
    lw t1, 64(sp)
    add t2, t0, t1
    sw t2, 72(sp)
L7:
    li t0, 3
    sw t0, 80(sp)
L8:
    lw t0, 80(sp)
    li t1, 24
    mul t2, t0, t1
    sw t2, 88(sp)
L9:
    lw t0, 72(sp)
    lw t1, 88(sp)
    add t2, t0, t1
    sw t2, 96(sp)
L10:
    li t0, 2
    sw t0, 104(sp)
L11:
    lw t0, 104(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 112(sp)
L12:
    lw t0, 96(sp)
    lw t1, 112(sp)
    add t2, t0, t1
    sw t2, 120(sp)
L13:
    li t0, 100
    sw t0, 128(sp)
L14:
    ld t0, 120(sp)
    lw t1, 128(sp)
    sw t1, 0(t0)
L15:
    li t0, 2
    sw t0, 136(sp)
L16:
    lw t0, 136(sp)
    li t1, 480
    mul t2, t0, t1
    sw t2, 144(sp)
L17:
    lw t0, 40(sp)
    lw t1, 144(sp)
    add t2, t0, t1
    sw t2, 152(sp)
L18:
    li t0, 3
    sw t0, 160(sp)
L19:
    lw t0, 160(sp)
    li t1, 120
    mul t2, t0, t1
    sw t2, 168(sp)
L20:
    lw t0, 152(sp)
    lw t1, 168(sp)
    add t2, t0, t1
    sw t2, 176(sp)
L21:
    li t0, 4
    sw t0, 184(sp)
L22:
    lw t0, 184(sp)
    li t1, 24
    mul t2, t0, t1
    sw t2, 192(sp)
L23:
    lw t0, 176(sp)
    lw t1, 192(sp)
    add t2, t0, t1
    sw t2, 200(sp)
L24:
    li t0, 5
    sw t0, 208(sp)
L25:
    lw t0, 208(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 216(sp)
L26:
    lw t0, 200(sp)
    lw t1, 216(sp)
    add t2, t0, t1
    sw t2, 224(sp)
L27:
    lw t0, 232(sp)
    sw t0, 240(sp)
L28:
L29:
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L30:
    call test_multidim
    sw a0, 248(sp)
L31:
    li t0, 0
    sw t0, 256(sp)
L32:
    lw a0, 256(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L33:
