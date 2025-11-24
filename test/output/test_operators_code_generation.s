.data
_str_main_t$t14:
    .asciz "%d %d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -224
    sd ra, 216(sp)
    sd s0, 208(sp)
    addi s0, sp, 224
L1:
    li t0, 5
    sw t0, 56(sp)
L2:
    lw t0, 56(sp)
    sw t0, 24(sp)
L3:
    li t0, 3
    sw t0, 64(sp)
L4:
    lw t0, 64(sp)
    sw t0, 32(sp)
L5:
    li t0, 2
    sw t0, 72(sp)
L6:
    lw t0, 32(sp)
    lw t1, 72(sp)
    mul t2, t0, t1
    sw t2, 80(sp)
L7:
    lw t0, 24(sp)
    lw t1, 80(sp)
    add t2, t0, t1
    sw t2, 88(sp)
L8:
    li t0, 1
    sw t0, 96(sp)
L9:
    lw t0, 88(sp)
    lw t1, 96(sp)
    sub t2, t0, t1
    sw t2, 104(sp)
L10:
    lw t0, 104(sp)
    sw t0, 40(sp)
L11:
    lw t0, 24(sp)
    lw t1, 32(sp)
    rem t2, t0, t1
    sw t2, 112(sp)
L12:
    lw t0, 24(sp)
    lw t1, 32(sp)
    sub t2, t0, t1
    sw t2, 120(sp)
L13:
    lw t0, 112(sp)
    lw t1, 120(sp)
    add t2, t0, t1
    sw t2, 128(sp)
L14:
    lw t0, 128(sp)
    sw t0, 48(sp)
L15:
    la t0, _str_main_t$t14
    sd t0, 144(sp)
L16:
    ld a0, 144(sp)
L17:
    lw a1, 40(sp)
L18:
    lw a2, 48(sp)
L19:
    call printf
    sw a0, 152(sp)
L20:
    li t0, 0
    sw t0, 160(sp)
L21:
    lw a0, 160(sp)
    ld s0, 208(sp)
    ld ra, 216(sp)
    addi sp, sp, 224
    ret
L22:
    ld s0, 208(sp)
    ld ra, 216(sp)
    addi sp, sp, 224
    ret
