.data
_str_main_t$t3:
    .asciz "%d "
_str_main_t$t7:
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
    li t0, 3
    sw t0, 40(sp)
L4:
    lw t3, 24(sp)
    lw t4, 40(sp)
    bge t3, t4, L6
L5:
    j L8
L6:
    j L16
L7:
    j L8
L8:
    la t0, _str_main_t$t3
    sd t0, 56(sp)
L9:
    ld a0, 56(sp)
L10:
    lw a1, 24(sp)
L11:
    call printf
    sw a0, 64(sp)
L12:
    li t0, 1
    sw t0, 72(sp)
L13:
    lw t0, 24(sp)
    lw t1, 72(sp)
    add t2, t0, t1
    sw t2, 80(sp)
L14:
    lw t0, 80(sp)
    sw t0, 24(sp)
L15:
    j L3
L16:
    la t0, _str_main_t$t7
    sd t0, 96(sp)
L17:
    ld a0, 96(sp)
L18:
    call printf
    sw a0, 104(sp)
L19:
    li t0, 0
    sw t0, 112(sp)
L20:
    lw a0, 112(sp)
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
L21:
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
