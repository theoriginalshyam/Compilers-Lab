.data
_str_Block_1$t0:
    .asciz "First arg: %s\n"
_str_main_t$t2:
    .asciz "Arg count: %d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
    sw a0, 24(sp)
    sd a1, 32(sp)
L1:
    la t0, _str_main_t$t2
    sd t0, 56(sp)
L2:
    ld a0, 56(sp)
L3:
    lw a1, 24(sp)
L4:
    call printf
    sw a0, 64(sp)
L5:
    li t0, 1
    sw t0, 72(sp)
L6:
    lw t3, 24(sp)
    lw t4, 72(sp)
    bgt t3, t4, L8
L7:
    j L17
L8:
    la t0, _str_Block_1$t0
    sd t0, 96(sp)
L9:
    li t0, 1
    sw t0, 104(sp)
L10:
    lw t0, 104(sp)
    li t1, 8
    mul t2, t0, t1
    sw t2, 112(sp)
L11:
    ld t0, 32(sp)
    lw t1, 112(sp)
    add t2, t0, t1
    sd t2, 120(sp)
L12:
    ld a0, 96(sp)
L13:
    ld t5, 120(sp)
    lw a1, 0(t5)
L14:
    call printf
    sw a0, 128(sp)
L15:
L16:
    j L17
L17:
    li t0, 0
    sw t0, 136(sp)
L18:
    lw a0, 136(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L19:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
