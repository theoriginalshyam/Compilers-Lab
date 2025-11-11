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
    lw t0, 128(sp)
    sw t0, 136(sp)
L15:
    li t0, 2
    sw t0, 144(sp)
L16:
    lw t0, 144(sp)
    li t1, 480
    mul t2, t0, t1
    sw t2, 152(sp)
L17:
    lw t0, 40(sp)
    lw t1, 152(sp)
    add t2, t0, t1
    sw t2, 160(sp)
L18:
    li t0, 3
    sw t0, 168(sp)
L19:
    lw t0, 168(sp)
    li t1, 120
    mul t2, t0, t1
    sw t2, 176(sp)
L20:
    lw t0, 160(sp)
    lw t1, 176(sp)
    add t2, t0, t1
    sw t2, 184(sp)
L21:
    li t0, 4
    sw t0, 192(sp)
L22:
    lw t0, 192(sp)
    li t1, 24
    mul t2, t0, t1
    sw t2, 200(sp)
L23:
    lw t0, 184(sp)
    lw t1, 200(sp)
    add t2, t0, t1
    sw t2, 208(sp)
L24:
    li t0, 5
    sw t0, 216(sp)
L25:
    lw t0, 216(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 224(sp)
L26:
    lw t0, 208(sp)
    lw t1, 224(sp)
    add t2, t0, t1
    sw t2, 232(sp)
L27:
    lw t0, 240(sp)
    sw t0, 248(sp)
L28:
L29:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L30:
    call test_multidim
    sw a0, 256(sp)
L31:
    li t0, 0
    sw t0, 264(sp)
L32:
    lw a0, 264(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L33:
