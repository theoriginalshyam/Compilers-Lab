.data
_str_Block_1$t0:
    .asciz "First arg: %s\n"
_str_main_t$t2:
    .asciz "Arg count: %d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    la t0, _str_main_t$t2
    sd t0, 24(sp)
L2:
    ld a0, 24(sp)
L3:
    lw a1, 32(sp)
L4:
    call printf
    sw a0, 40(sp)
L5:
    li t0, 1
    sw t0, 48(sp)
L6:
    lw t3, 32(sp)
    lw t4, 48(sp)
    bgt t3, t4, L8
L7:
    j L17
L8:
    la t0, _str_Block_1$t0
    sd t0, 56(sp)
L9:
    li t0, 1
    sw t0, 64(sp)
L10:
    lw t0, 64(sp)
    li t1, 8
    mul t2, t0, t1
    sw t2, 72(sp)
L11:
    lw t0, 80(sp)
    lw t1, 72(sp)
    add t2, t0, t1
    sw t2, 88(sp)
L12:
    ld a0, 56(sp)
L13:
    ld a1, 96(sp)
L14:
    call printf
    sw a0, 104(sp)
L15:
L16:
    j L17
L17:
    li t0, 0
    sw t0, 112(sp)
L18:
    lw a0, 112(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L19:
