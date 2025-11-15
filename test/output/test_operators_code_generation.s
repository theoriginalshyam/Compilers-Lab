.data
_str_main_t$t14:
    .asciz "%d %d\n"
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
    li t0, 3
    sw t0, 40(sp)
L4:
    lw t0, 40(sp)
    sw t0, 48(sp)
L5:
    li t0, 2
    sw t0, 56(sp)
L6:
    lw t0, 48(sp)
    lw t1, 56(sp)
    mul t2, t0, t1
    sw t2, 64(sp)
L7:
    lw t0, 32(sp)
    lw t1, 64(sp)
    add t2, t0, t1
    sw t2, 72(sp)
L8:
    li t0, 1
    sw t0, 80(sp)
L9:
    lw t0, 72(sp)
    lw t1, 80(sp)
    sub t2, t0, t1
    sw t2, 88(sp)
L10:
    lw t0, 88(sp)
    sw t0, 96(sp)
L11:
    lw t0, 32(sp)
    lw t1, 48(sp)
    rem t2, t0, t1
    sw t2, 104(sp)
L12:
    lw t0, 32(sp)
    lw t1, 48(sp)
    sub t2, t0, t1
    sw t2, 112(sp)
L13:
    lw t0, 104(sp)
    lw t1, 112(sp)
    add t2, t0, t1
    sw t2, 120(sp)
L14:
    lw t0, 120(sp)
    sw t0, 128(sp)
L15:
    la t0, _str_main_t$t14
    sd t0, 144(sp)
L16:
    ld a0, 144(sp)
L17:
    lw a1, 96(sp)
L18:
    lw a2, 128(sp)
L19:
    call printf
    sw a0, 152(sp)
L20:
    li t0, 0
    sw t0, 160(sp)
L21:
    lw a0, 160(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L22:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
