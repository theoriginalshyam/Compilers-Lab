.data
_str_main_t$t9:
    .asciz "%d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -176
    sd ra, 168(sp)
    sd s0, 160(sp)
    addi s0, sp, 176
L1:
    li t0, 1
    sw t0, 48(sp)
L2:
    lw t0, 48(sp)
    sw t0, 32(sp)
L3:
    li t0, 0
    sw t0, 56(sp)
L4:
    lw t0, 56(sp)
    sw t0, 40(sp)
L5:
    li t0, 0
    sw t0, 64(sp)
L6:
    lw t3, 32(sp)
    lw t4, 64(sp)
    bgt t3, t4, L8
L7:
    j L17
L8:
    li t0, 0
    sw t0, 72(sp)
L9:
    lw t3, 40(sp)
    lw t4, 72(sp)
    beq t3, t4, L11
L10:
    j L14
L11:
    li t0, 1
    sw t0, 80(sp)
L12:
    lw t0, 80(sp)
    sw t0, 24(sp)
L13:
    j L17
L14:
    li t0, 2
    sw t0, 88(sp)
L15:
    lw t0, 88(sp)
    sw t0, 24(sp)
L16:
    j L17
L17:
    la t0, _str_main_t$t9
    sd t0, 104(sp)
L18:
    ld a0, 104(sp)
L19:
    lw a1, 24(sp)
L20:
    call printf
    sw a0, 112(sp)
L21:
    li t0, 0
    sw t0, 120(sp)
L22:
    lw a0, 120(sp)
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
L23:
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
