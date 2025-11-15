.data
_str_main_t$t6:
    .asciz "Value: %d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L1:
    li t0, 8
    sw t0, 24(sp)
L2:
    lw a0, 24(sp)
L3:
    call malloc
    sw a0, 32(sp)
L4:
    ld t0, 32(sp)
    sd t0, 40(sp)
L5:
    ld t0, 40(sp)
    sd t0, 48(sp)
L6:
    li t0, 42
    sw t0, 56(sp)
L7:
    lw t0, 56(sp)
    ld t2, 48(sp)
    sw t0, 0(t2)
L8:
    la t0, _str_main_t$t6
    sd t0, 72(sp)
L9:
    ld a0, 72(sp)
L10:
    ld t5, 48(sp)
    lw a1, 0(t5)
L11:
    call printf
    sw a0, 80(sp)
L12:
    ld t0, 48(sp)
    sd t0, 88(sp)
L13:
    ld a0, 88(sp)
L14:
    call free
    sw a0, 96(sp)
L15:
    li t0, 0
    sw t0, 104(sp)
L16:
    lw a0, 104(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L17:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
