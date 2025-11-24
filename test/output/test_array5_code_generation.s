.data
_str_main_t$t6:
    .asciz "%d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -224
    sd ra, 216(sp)
    sd s0, 208(sp)
    addi s0, sp, 224
L1:
    li t0, 1
    sw t0, 40(sp)
L2:
    lw t0, 40(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 48(sp)
L3:
    addi t0, sp, 16
    lw t1, 48(sp)
    add t2, t0, t1
    sd t2, 56(sp)
L4:
    li t0, 6
    sw t0, 64(sp)
L5:
    lw t0, 64(sp)
    ld t2, 56(sp)
    sw t0, 0(t2)
L6:
    la t0, _str_main_t$t6
    sd t0, 80(sp)
L7:
    li t0, 1
    sw t0, 88(sp)
L8:
    lw t0, 88(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 96(sp)
L9:
    addi t0, sp, 16
    lw t1, 96(sp)
    add t2, t0, t1
    sd t2, 104(sp)
L10:
    ld a0, 80(sp)
L11:
    ld t5, 104(sp)
    lw a1, 0(t5)
L12:
    call printf
    sw a0, 112(sp)
L13:
    li t0, 1
    sw t0, 120(sp)
L14:
    lw t0, 120(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 128(sp)
L15:
    addi t0, sp, 16
    lw t1, 128(sp)
    add t2, t0, t1
    sd t2, 136(sp)
L16:
    ld t0, 136(sp)
    lw a0, 0(t0)
    ld s0, 208(sp)
    ld ra, 216(sp)
    addi sp, sp, 224
    ret
L17:
    ld s0, 208(sp)
    ld ra, 216(sp)
    addi sp, sp, 224
    ret
