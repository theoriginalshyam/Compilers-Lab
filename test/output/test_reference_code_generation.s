.data
.text
    .globl main
L0:
normal:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    li t0, 4
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    sw t0, 32(sp)
L3:
    lw t0, 32(sp)
    sw t1, 40(sp)
L4:
    li t0, 3
    sw t0, 48(sp)
L5:
    lw t0, 48(sp)
    sw t0, 56(sp)
L6:
    li t0, 2
    sw t0, 64(sp)
L7:
    lw t0, 56(sp)
    lw t1, 64(sp)
    add t2, t0, t1
    sw t2, 72(sp)
L8:
    lw t0, 72(sp)
    sw t0, 80(sp)
L9:
L10:
passByReference:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L11:
    li t0, 5
    sw t0, 88(sp)
L12:
    lw t0, 96(sp)
    lw t1, 88(sp)
    add t2, t0, t1
    sw t2, 104(sp)
L13:
    lw t0, 104(sp)
    sw t0, 96(sp)
L14:
L15:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L16:
    li t0, 10
    sw t0, 112(sp)
L17:
    lw t0, 112(sp)
    sw t0, 120(sp)
L18:
    lw t0, 120(sp)
    sw t1, 128(sp)
L19:
    lw a0, 128(sp)
L20:
    call passByReference
    sw a0, 136(sp)
L21:
    li t0, 0
    sw t0, 144(sp)
L22:
    lw a0, 144(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L23:
