.data
_str_main_t$t3:
    .asciz "%d "
_str_main_t$t7:
    .asciz "\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L1:
    li t0, 0
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    sw t0, 32(sp)
L3:
    li t0, 3
    sw t0, 40(sp)
L4:
    lw t3, 32(sp)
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
    sd t0, 48(sp)
L9:
    ld a0, 48(sp)
L10:
    lw a1, 32(sp)
L11:
    call printf
    sw a0, 56(sp)
L12:
    li t0, 1
    sw t0, 64(sp)
L13:
    lw t0, 32(sp)
    lw t1, 64(sp)
    add t2, t0, t1
    sw t2, 72(sp)
L14:
    lw t0, 72(sp)
    sw t0, 32(sp)
L15:
    j L3
L16:
    la t0, _str_main_t$t7
    sd t0, 80(sp)
L17:
    ld a0, 80(sp)
L18:
    call printf
    sw a0, 88(sp)
L19:
    li t0, 0
    sw t0, 96(sp)
L20:
    lw a0, 96(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L21:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
