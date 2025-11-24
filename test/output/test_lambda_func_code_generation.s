.data
_str_main_t$t7:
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
    li t0, 10
    sw t0, 56(sp)
L2:
    lw t0, 56(sp)
    sw t0, 24(sp)
L3:
    lw t0, 112(sp)
    lw t1, 112(sp)
    sw t2, 120(sp)
L4:
    lw t0, 24(sp)
    lw t1, 40(sp)
    add t2, t0, t1
    sw t2, 48(sp)
L5:
    lw a0, 48(sp)
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
L6:
L7:
    lw t0, 112(sp)
    lw t1, 112(sp)
    sw t2, 112(sp)
L8:
    lw t0, 128(sp)
    li t1, 1
    sw t2, 120(sp)
L9:
    lw t0, 136(sp)
    li t1, 0
    sw t2, 120(sp)
L10:
    li t0, 5
    sw t0, 64(sp)
L11:
    lw a0, 64(sp)
L12:
    lw t0, 120(sp)
    li t1, 1
    sw t2, 72(sp)
L13:
    lw t0, 72(sp)
    sw t0, 32(sp)
L14:
    la t0, _str_main_t$t7
    sd t0, 88(sp)
L15:
    ld a1, 88(sp)
L16:
    lw a2, 32(sp)
L17:
    call printf
    sw a0, 96(sp)
L18:
    li t0, 0
    sw t0, 104(sp)
L19:
    lw a0, 104(sp)
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
L20:
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
