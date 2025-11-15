.data
.text
    .globl main
L0:
Point__set:
L1:
    lw t0, 24(sp)
    sw t0, 32(sp)
L2:
    lw t0, 40(sp)
    sw t0, 48(sp)
L3:
L4:
Point__print:
L5:
L6:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L7:
    li t0, 2
    sw t0, 56(sp)
L8:
    li t0, 3
    sw t0, 64(sp)
L9:
    lw a0, 56(sp)
L10:
    lw a1, 64(sp)
L11:
    lw a2, 72(sp)
L12:
    call Point__set
    sw a0, 80(sp)
L13:
    lw a0, 72(sp)
L14:
    call Point__print
    sw a0, 88(sp)
L15:
    li t0, 0
    sw t0, 96(sp)
L16:
    lw a0, 96(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L17:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
