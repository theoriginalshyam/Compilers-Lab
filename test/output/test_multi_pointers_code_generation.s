.data
.text
    .globl main
L0:
multidimensional_pointer:
    addi sp, sp, -144
    sd ra, 136(sp)
    sd s0, 128(sp)
    addi s0, sp, 144
L1:
    addi t0, sp, 16
    sd t0, 56(sp)
L2:
    addi t1, sp, 56
    sd t1, 80(sp)
L3:
    ld t0, 80(sp)
    sd t0, 64(sp)
L4:
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
L5:
L6:
main:
    addi sp, sp, -160
    sd ra, 152(sp)
    sd s0, 144(sp)
    addi s0, sp, 160
L7:
    call multidimensional_pointer
    sw a0, 80(sp)
L8:
    li t0, 0
    sw t0, 88(sp)
L9:
    lw a0, 88(sp)
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
L10:
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
