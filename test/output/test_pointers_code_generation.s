.data
_str_main_t$t6:
    .asciz "%d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -160
    sd ra, 152(sp)
    sd s0, 144(sp)
    addi s0, sp, 160
L1:
    li t0, 5
    sw t0, 48(sp)
L2:
    lw t0, 48(sp)
    sw t0, 24(sp)
L3:
    addi t1, sp, 24
    sd t1, 56(sp)
L4:
    ld t0, 56(sp)
    sd t0, 32(sp)
L5:
    li t0, 10
    sw t0, 64(sp)
L6:
    lw t0, 64(sp)
    ld t2, 32(sp)
    sw t0, 0(t2)
L7:
    la t0, _str_main_t$t6
    sd t0, 80(sp)
L8:
    ld a0, 80(sp)
L9:
    lw a1, 24(sp)
L10:
    call printf
    sw a0, 88(sp)
L11:
    li t0, 0
    sw t0, 96(sp)
L12:
    lw a0, 96(sp)
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
L13:
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
