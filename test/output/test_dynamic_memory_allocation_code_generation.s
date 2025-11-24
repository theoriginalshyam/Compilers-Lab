.data
_str_main_t$t6:
    .asciz "Value: %d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -176
    sd ra, 168(sp)
    sd s0, 160(sp)
    addi s0, sp, 176
L1:
    li t0, 8
    sw t0, 40(sp)
L2:
    lw a0, 40(sp)
L3:
    call malloc
    sd a0, 56(sp)
L4:
    ld t0, 56(sp)
    sd t0, 64(sp)
L5:
    ld t0, 64(sp)
    sd t0, 24(sp)
L6:
    li t0, 42
    sw t0, 72(sp)
L7:
    lw t0, 72(sp)
    ld t2, 24(sp)
    sw t0, 0(t2)
L8:
    la t0, _str_main_t$t6
    sd t0, 88(sp)
L9:
    ld a0, 88(sp)
L10:
    ld t5, 24(sp)
    lw a1, 0(t5)
L11:
    call printf
    sw a0, 96(sp)
L12:
    ld t0, 24(sp)
    sd t0, 104(sp)
L13:
    ld a0, 104(sp)
L14:
    call free
    sw a0, 112(sp)
L15:
    li t0, 0
    sw t0, 48(sp)
L16:
    lw a0, 48(sp)
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
L17:
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
