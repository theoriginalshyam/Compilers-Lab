.data
_str_Block_1$t0:
    .asciz "First arg: %s\n"
_str_main_t$t2:
    .asciz "Arg count: %d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -160
    sd ra, 152(sp)
    sd s0, 144(sp)
    addi s0, sp, 160
    sw a0, 24(sp)
    sd a1, 32(sp)
L1:
    la t0, _str_main_t$t2
    sd t0, 64(sp)
L2:
    ld a0, 64(sp)
L3:
    lw a1, 24(sp)
L4:
    call printf
    sw a0, 72(sp)
L5:
    li t0, 1
    sw t0, 80(sp)
L6:
    lw t3, 24(sp)
    lw t4, 80(sp)
    bgt t3, t4, L8
L7:
    j L17
L8:
    la t0, _str_Block_1$t0
    sd t0, 112(sp)
L9:
    li t0, 1
    sw t0, 120(sp)
L10:
    lw t0, 120(sp)
    li t1, 8
    mul t2, t0, t1
    sw t2, 128(sp)
L11:
    ld t0, 32(sp)
    lw t1, 128(sp)
    add t2, t0, t1
    sd t2, 136(sp)
L12:
    ld a0, 112(sp)
L13:
    ld t5, 136(sp)
    lw a1, 0(t5)
L14:
    call printf
    sw a0, 144(sp)
L15:
L16:
    j L17
L17:
    li t0, 0
    sw t0, 152(sp)
L18:
    lw a0, 152(sp)
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
L19:
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
