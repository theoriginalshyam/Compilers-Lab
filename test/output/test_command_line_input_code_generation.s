.data
_str_Block_1$t0:
    .asciz "First arg: %s\n"
_str_main_t$t2:
    .asciz "Arg count: %d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -208
    sd ra, 200(sp)
    sd s0, 192(sp)
    addi s0, sp, 208
    sw a0, 152(sp)
    sd a1, 160(sp)
L1:
    la t0, _str_main_t$t2
    sd t0, 120(sp)
L2:
    ld a0, 120(sp)
L3:
    lw a1, 152(sp)
L4:
    call printf
    sw a0, 128(sp)
L5:
    li t0, 1
    sw t0, 136(sp)
L6:
    lw t3, 152(sp)
    lw t4, 136(sp)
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
    ld t0, 160(sp)
    lw t1, 72(sp)
    add t2, t0, t1
    sd t2, 80(sp)
L12:
    ld a0, 56(sp)
L13:
    ld t5, 80(sp)
    ld a1, 0(t5)
L14:
    call printf
    sw a0, 88(sp)
L15:
L16:
    j L17
L17:
    li t0, 0
    sw t0, 144(sp)
L18:
    lw a0, 144(sp)
    ld s0, 192(sp)
    ld ra, 200(sp)
    addi sp, sp, 208
    ret
L19:
    ld s0, 192(sp)
    ld ra, 200(sp)
    addi sp, sp, 208
    ret
