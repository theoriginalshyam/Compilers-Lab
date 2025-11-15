.data
.text
    .globl main
L0:
multidimensional_pointer:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L1:
    addi t0, sp, 16
    sd t0, 48(sp)
L2:
    addi t1, sp, 48
    sd t1, 56(sp)
L3:
    ld t0, 56(sp)
    sd t0, 64(sp)
L4:
    li t0, 2
    sw t0, 72(sp)
L5:
    lw t0, 72(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 80(sp)
L6:
    ld t3, 64(sp)
    lw t0, 0(t3)
    lw t1, 80(sp)
    add t2, t0, t1
    sw t2, 88(sp)
L7:
    ld t2, 88(sp)
    lw t0, 0(t2)
    sw t0, 96(sp)
L8:
L9:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L10:
    call multidimensional_pointer
    sw a0, 104(sp)
L11:
    li t0, 0
    sw t0, 112(sp)
L12:
    lw a0, 112(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L13:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
