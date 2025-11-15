.data
_str_main_t$t6:
    .asciz "%d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L1:
    li t0, 5
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    sw t0, 32(sp)
L3:
    addi t1, sp, 32
    sd t1, 40(sp)
L4:
    ld t0, 40(sp)
    sd t0, 48(sp)
L5:
    li t0, 10
    sw t0, 56(sp)
L6:
    lw t0, 56(sp)
    ld t2, 48(sp)
    sw t0, 0(t2)
L7:
    la t0, _str_main_t$t6
    sd t0, 64(sp)
L8:
    ld a0, 64(sp)
L9:
    lw a1, 32(sp)
L10:
    call printf
    sw a0, 72(sp)
L11:
    li t0, 0
    sw t0, 80(sp)
L12:
    lw a0, 80(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L13:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
