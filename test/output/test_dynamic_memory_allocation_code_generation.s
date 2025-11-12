.data
_str_main_t$t6:
    .asciz "Value: %d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    li t0, 8
    sw t0, 24(sp)
L2:
    ld a0, 24(sp)
L3:
    call malloc
    sw a0, 32(sp)
L4:
    ld t0, 40(sp)
    sd t0, 48(sp)
L5:
    li t0, 42
    sw t0, 56(sp)
L6:
    ld t0, 48(sp)
    lw t1, 56(sp)
    sw t1, 0(t0)
L7:
    la t0, _str_main_t$t6
    sd t0, 64(sp)
L8:
    ld a0, 64(sp)
L9:
    lw a1, 72(sp)
L10:
    call printf
    sw a0, 80(sp)
L11:
    ld a0, 88(sp)
L12:
    call free
    sw a0, 96(sp)
L13:
    li t0, 0
    sw t0, 104(sp)
L14:
    lw a0, 104(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L15:
