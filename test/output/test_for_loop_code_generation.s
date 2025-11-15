.data
_str_Block_1$t0:
    .asciz "%d "
_str_main_t$t4:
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
    li t0, 3
    sw t0, 40(sp)
L4:
    lw t3, 32(sp)
    lw t4, 40(sp)
    blt t3, t4, L9
L5:
    j L15
L6:
    lw t0, 32(sp)
    sw t0, 48(sp)
L7:
    lw t0, 32(sp)
    addi t2, t0, 1
    sw t2, 32(sp)
L8:
    j L3
L9:
    la t0, _str_Block_1$t0
    sd t0, 56(sp)
L10:
    ld a0, 56(sp)
L11:
    lw a1, 32(sp)
L12:
    call printf
    sw a0, 64(sp)
L13:
L14:
    j L6
L15:
    la t0, _str_main_t$t4
    sd t0, 72(sp)
L16:
    ld a0, 72(sp)
L17:
    call printf
    sw a0, 80(sp)
L18:
    li t0, 0
    sw t0, 88(sp)
L19:
    lw a0, 88(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L20:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
