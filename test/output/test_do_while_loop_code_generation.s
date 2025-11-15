.data
_str_Block_1$t0:
    .asciz "%d"
_str_main_t$t3:
    .asciz "\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L1:
    li t0, 0
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    sw t0, 32(sp)
L3:
    la t0, _str_Block_1$t0
    sd t0, 40(sp)
L4:
    ld a0, 40(sp)
L5:
    lw a1, 32(sp)
L6:
    call printf
    sw a0, 48(sp)
L7:
    lw t0, 32(sp)
    sw t0, 56(sp)
L8:
    lw t0, 32(sp)
    addi t2, t0, 1
    sw t2, 32(sp)
L9:
L10:
    li t0, 2
    sw t0, 64(sp)
L11:
    lw t3, 32(sp)
    lw t4, 64(sp)
    blt t3, t4, L3
L12:
    j L13
L13:
    la t0, _str_main_t$t3
    sd t0, 72(sp)
L14:
    ld a0, 72(sp)
L15:
    call printf
    sw a0, 80(sp)
L16:
    li t0, 0
    sw t0, 88(sp)
L17:
    lw a0, 88(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L18:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
