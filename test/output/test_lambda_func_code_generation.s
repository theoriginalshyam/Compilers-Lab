.data
_str_main_t$t7:
    .asciz "%d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -160
    sd ra, 152(sp)
    sd s0, 144(sp)
    addi s0, sp, 160
L1:
    li t0, 10
    sw t0, 48(sp)
L2:
    lw t0, 48(sp)
    sw t0, 24(sp)
L3:
    lw t0, 56(sp)
    lw t1, 56(sp)
    sw t2, 64(sp)
L4:
    lw t0, 24(sp)
    lw t1, 40(sp)
    add t2, t0, t1
    sw t2, 72(sp)
L5:
    lw a0, 72(sp)
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
L6:
L7:
    lw t0, 56(sp)
    lw t1, 56(sp)
    sw t2, 56(sp)
L8:
    lw t0, 80(sp)
    li t1, 1
    sw t2, 64(sp)
L9:
    lw t0, 88(sp)
    li t1, 0
    sw t2, 64(sp)
L10:
    li t0, 5
    sw t0, 96(sp)
L11:
    lw a0, 96(sp)
L12:
    lw t0, 64(sp)
    li t1, 1
    sw t2, 104(sp)
L13:
    lw t0, 104(sp)
    sw t0, 32(sp)
L14:
    la t0, _str_main_t$t7
    sd t0, 120(sp)
L15:
    ld a1, 120(sp)
L16:
    lw a2, 32(sp)
L17:
    call printf
    sw a0, 128(sp)
L18:
    li t0, 0
    sw t0, 136(sp)
L19:
    lw a0, 136(sp)
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
L20:
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
