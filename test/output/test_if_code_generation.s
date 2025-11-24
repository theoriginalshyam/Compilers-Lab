.data
_str_Block_1$t2:
    .asciz "A\n"
_str_Block_2$t0:
    .asciz "B\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -160
    sd ra, 152(sp)
    sd s0, 144(sp)
    addi s0, sp, 160
L1:
    li t0, 5
    sw t0, 32(sp)
L2:
    lw t0, 32(sp)
    sw t0, 24(sp)
L3:
    li t0, 3
    sw t0, 40(sp)
L4:
    lw t3, 24(sp)
    lw t4, 40(sp)
    bgt t3, t4, L6
L5:
    j L15
L6:
    li t0, 12
    sw t0, 48(sp)
L7:
    lw t0, 48(sp)
    sw t0, 56(sp)
L8:
    la t0, _str_Block_1$t2
    sd t0, 72(sp)
L9:
    ld a0, 72(sp)
L10:
    call printf
    sw a0, 80(sp)
L11:
    lw t0, 56(sp)
    sw t0, 88(sp)
L12:
    lw t0, 56(sp)
    addi t2, t0, 1
    sw t2, 56(sp)
L13:
L14:
    j L19
L15:
    la t0, _str_Block_2$t0
    sd t0, 104(sp)
L16:
    ld a0, 104(sp)
L17:
    call printf
    sw a0, 112(sp)
L18:
L19:
    li t0, 0
    sw t0, 120(sp)
L20:
    lw a0, 120(sp)
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
L21:
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
