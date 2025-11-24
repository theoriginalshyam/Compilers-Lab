.data
_str_Block_1$t0:
    .asciz "%d"
_str_main_t$t3:
    .asciz "\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -176
    sd ra, 168(sp)
    sd s0, 160(sp)
    addi s0, sp, 176
L1:
    li t0, 0
    sw t0, 64(sp)
L2:
    lw t0, 64(sp)
    sw t0, 24(sp)
L3:
    li t0, 3
    sw t0, 72(sp)
L4:
    lw t3, 24(sp)
    lw t4, 72(sp)
    blt t3, t4, L6
L5:
    j L14
L6:
    la t0, _str_Block_1$t0
    sd t0, 40(sp)
L7:
    ld a0, 40(sp)
L8:
    lw a1, 24(sp)
L9:
    call printf
    sw a0, 48(sp)
L10:
    lw t0, 24(sp)
    sw t0, 56(sp)
L11:
    lw t0, 24(sp)
    addi t2, t0, 1
    sw t2, 24(sp)
L12:
L13:
    j L3
L14:
    la t0, _str_main_t$t3
    sd t0, 88(sp)
L15:
    ld a0, 88(sp)
L16:
    call printf
    sw a0, 96(sp)
L17:
    li t0, 0
    sw t0, 104(sp)
L18:
    lw a0, 104(sp)
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
L19:
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
