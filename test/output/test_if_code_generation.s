.data
_str_Block_1$t2:
    .asciz "A\n"
_str_Block_2$t0:
    .asciz "B\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -176
    sd ra, 168(sp)
    sd s0, 160(sp)
    addi s0, sp, 176
L1:
    li t0, 5
    sw t0, 96(sp)
L2:
    lw t0, 96(sp)
    sw t0, 24(sp)
L3:
    li t0, 3
    sw t0, 104(sp)
L4:
    lw t3, 24(sp)
    lw t4, 104(sp)
    bgt t3, t4, L6
L5:
    j L15
L6:
    li t0, 12
    sw t0, 32(sp)
L7:
    lw t0, 32(sp)
    sw t0, 120(sp)
L8:
    la t0, _str_Block_1$t2
    sd t0, 48(sp)
L9:
    ld a0, 48(sp)
L10:
    call printf
    sw a0, 56(sp)
L11:
    lw t0, 120(sp)
    sw t0, 64(sp)
L12:
    lw t0, 120(sp)
    addi t2, t0, 1
    sw t2, 120(sp)
L13:
L14:
    j L19
L15:
    la t0, _str_Block_2$t0
    sd t0, 80(sp)
L16:
    ld a0, 80(sp)
L17:
    call printf
    sw a0, 88(sp)
L18:
L19:
    li t0, 0
    sw t0, 112(sp)
L20:
    lw a0, 112(sp)
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
L21:
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
