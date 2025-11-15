.data
_str_main_t$t7:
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
    li t0, 10
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    sw t0, 32(sp)
L3:
    lw t0, 40(sp)
    lw t1, 40(sp)
    sw t2, 48(sp)
L4:
    lw t0, 32(sp)
    lw t1, 56(sp)
    add t2, t0, t1
    sw t2, 64(sp)
L5:
    lw a0, 64(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L6:
L7:
    lw t0, 40(sp)
    lw t1, 40(sp)
    sw t2, 40(sp)
L8:
    lw t0, 72(sp)
    li t1, 1
    sw t2, 48(sp)
L9:
    lw t0, 80(sp)
    li t1, 0
    sw t2, 48(sp)
L10:
    li t0, 5
    sw t0, 88(sp)
L11:
    lw a0, 88(sp)
L12:
    lw t0, 48(sp)
    li t1, 1
    sw t2, 96(sp)
L13:
    lw t0, 96(sp)
    sw t0, 104(sp)
L14:
    la t0, _str_main_t$t7
    sd t0, 112(sp)
L15:
    ld a1, 112(sp)
L16:
    lw a2, 104(sp)
L17:
    call printf
    sw a0, 120(sp)
L18:
    li t0, 0
    sw t0, 128(sp)
L19:
    lw a0, 128(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L20:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
