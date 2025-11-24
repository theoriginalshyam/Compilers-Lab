.data
_str_main_t$t9:
    .asciz "%d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -192
    sd ra, 184(sp)
    sd s0, 176(sp)
    addi s0, sp, 192
L1:
    li t0, 1
    sw t0, 64(sp)
L2:
    lw t0, 64(sp)
    sw t0, 32(sp)
L3:
    li t0, 0
    sw t0, 72(sp)
L4:
    lw t0, 72(sp)
    sw t0, 40(sp)
L5:
    li t0, 0
    sw t0, 80(sp)
L6:
    lw t3, 32(sp)
    lw t4, 80(sp)
    bgt t3, t4, L8
L7:
    j L17
L8:
    li t0, 0
    sw t0, 88(sp)
L9:
    lw t3, 40(sp)
    lw t4, 88(sp)
    beq t3, t4, L11
L10:
    j L14
L11:
    li t0, 1
    sw t0, 96(sp)
L12:
    lw t0, 96(sp)
    sw t0, 24(sp)
L13:
    j L17
L14:
    li t0, 2
    sw t0, 104(sp)
L15:
    lw t0, 104(sp)
    sw t0, 24(sp)
L16:
    j L17
L17:
    la t0, _str_main_t$t9
    sd t0, 120(sp)
L18:
    ld a0, 120(sp)
L19:
    lw a1, 24(sp)
L20:
    call printf
    sw a0, 48(sp)
L21:
    li t0, 0
    sw t0, 56(sp)
L22:
    lw a0, 56(sp)
    ld s0, 176(sp)
    ld ra, 184(sp)
    addi sp, sp, 192
    ret
L23:
    ld s0, 176(sp)
    ld ra, 184(sp)
    addi sp, sp, 192
    ret
