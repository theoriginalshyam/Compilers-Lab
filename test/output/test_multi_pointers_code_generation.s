.data
.text
    .globl main
L0:
multidimensional_pointer:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    addi t0, sp, 24
    sd t0, 32(sp)
L2:
    addi t1, sp, 32
    sd t1, 40(sp)
L3:
    ld t0, 40(sp)
    sd t0, 48(sp)
L4:
    li t0, 2
    sw t0, 56(sp)
L5:
    lw t0, 56(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 64(sp)
L6:
    ld t0, 72(sp)
    lw t1, 64(sp)
    add t2, t0, t1
    sd t2, 80(sp)
L7:
    lw t0, 88(sp)
    sw t0, 96(sp)
L8:
L9:
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L10:
    call multidimensional_pointer
    sw a0, 104(sp)
L11:
    li t0, 0
    sw t0, 112(sp)
L12:
    lw a0, 112(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L13:
