.data
_str_Block_1$t1:
    .asciz "%d "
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
    sw t0, 32(sp)
L2:
    lw t0, 32(sp)
    sw t0, 24(sp)
L3:
    li t0, 10
    sw t0, 40(sp)
L4:
    lw t3, 24(sp)
    lw t4, 40(sp)
    blt t3, t4, L6
L5:
    j L20
L6:
    li t0, 3
    sw t0, 48(sp)
L7:
    lw t3, 24(sp)
    lw t4, 48(sp)
    beq t3, t4, L9
L8:
    j L11
L9:
    j L20
L10:
    j L11
L11:
    la t0, _str_Block_1$t1
    sd t0, 64(sp)
L12:
    ld a0, 64(sp)
L13:
    lw a1, 24(sp)
L14:
    call printf
    sw a0, 72(sp)
L15:
    li t0, 1
    sw t0, 80(sp)
L16:
    lw t0, 24(sp)
    lw t1, 80(sp)
    add t2, t0, t1
    sw t2, 88(sp)
L17:
    lw t0, 88(sp)
    sw t0, 24(sp)
L18:
L19:
    j L3
L20:
    la t0, _str_main_t$t3
    sd t0, 104(sp)
L21:
    ld a0, 104(sp)
L22:
    call printf
    sw a0, 112(sp)
L23:
    li t0, 0
    sw t0, 120(sp)
L24:
    lw a0, 120(sp)
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
L25:
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
