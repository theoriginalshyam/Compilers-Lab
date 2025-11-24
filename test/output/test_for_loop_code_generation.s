.data
_str_Block_1$t0:
    .asciz "%d "
_str_main_t$t4:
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
    sw t0, 56(sp)
L2:
    lw t0, 56(sp)
    sw t0, 24(sp)
L3:
    li t0, 3
    sw t0, 64(sp)
L4:
    lw t3, 24(sp)
    lw t4, 64(sp)
    blt t3, t4, L9
L5:
    j L15
L6:
    lw t0, 24(sp)
    sw t0, 72(sp)
L7:
    lw t0, 24(sp)
    addi t2, t0, 1
    sw t2, 24(sp)
L8:
    j L3
L9:
    la t0, _str_Block_1$t0
    sd t0, 40(sp)
L10:
    ld a0, 40(sp)
L11:
    lw a1, 24(sp)
L12:
    call printf
    sw a0, 48(sp)
L13:
L14:
    j L6
L15:
    la t0, _str_main_t$t4
    sd t0, 88(sp)
L16:
    ld a0, 88(sp)
L17:
    call printf
    sw a0, 96(sp)
L18:
    li t0, 0
    sw t0, 104(sp)
L19:
    lw a0, 104(sp)
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
L20:
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
