.data
_str_Block_1$t0:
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
    sw t0, 72(sp)
L2:
    lw t0, 72(sp)
    sw t0, 24(sp)
L3:
    li t0, 3
    sw t0, 80(sp)
L4:
    lw t3, 24(sp)
    lw t4, 80(sp)
    beq t3, t4, L15
L5:
    j L6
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
    li t0, 1
    sw t0, 56(sp)
L11:
    lw t0, 24(sp)
    lw t1, 56(sp)
    add t2, t0, t1
    sw t2, 64(sp)
L12:
    lw t0, 64(sp)
    sw t0, 24(sp)
L13:
L14:
    j L3
L15:
    la t0, _str_main_t$t3
    sd t0, 96(sp)
L16:
    ld a0, 96(sp)
L17:
    call printf
    sw a0, 104(sp)
L18:
    li t0, 0
    sw t0, 112(sp)
L19:
    lw a0, 112(sp)
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
L20:
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
