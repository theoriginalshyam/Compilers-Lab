.data
_str_Block_1$t0:
    .asciz "%d"
_str_main_t$t3:
    .asciz "\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -160
    sd ra, 152(sp)
    sd s0, 144(sp)
    addi s0, sp, 160
L1:
    li t0, 0
    sw t0, 32(sp)
L2:
    lw t0, 32(sp)
    sw t0, 24(sp)
L3:
    la t0, _str_Block_1$t0
    sd t0, 48(sp)
L4:
    ld a0, 48(sp)
L5:
    lw a1, 24(sp)
L6:
    call printf
    sw a0, 56(sp)
L7:
    lw t0, 24(sp)
    sw t0, 64(sp)
L8:
    lw t0, 24(sp)
    addi t2, t0, 1
    sw t2, 24(sp)
L9:
L10:
    li t0, 2
    sw t0, 72(sp)
L11:
    lw t3, 24(sp)
    lw t4, 72(sp)
    blt t3, t4, L3
L12:
    j L13
L13:
    la t0, _str_main_t$t3
    sd t0, 88(sp)
L14:
    ld a0, 88(sp)
L15:
    call printf
    sw a0, 96(sp)
L16:
    li t0, 0
    sw t0, 104(sp)
L17:
    lw a0, 104(sp)
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
L18:
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
