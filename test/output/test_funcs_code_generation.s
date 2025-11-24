.data
_str_main_t$t3:
    .asciz "Factorial: %d\n"
.text
    .globl main
L0:
sum:
    addi sp, sp, -96
    sd ra, 88(sp)
    sd s0, 80(sp)
    addi s0, sp, 96
    sw a0, 40(sp)
L1:
    li t0, 1
    sw t0, 24(sp)
L2:
    lw t0, 40(sp)
    lw t1, 24(sp)
    add t2, t0, t1
    sw t2, 32(sp)
L3:
    lw a0, 32(sp)
    ld s0, 80(sp)
    ld ra, 88(sp)
    addi sp, sp, 96
    ret
L4:
L5:
f:
    addi sp, sp, -144
    sd ra, 136(sp)
    sd s0, 128(sp)
    addi s0, sp, 144
    sw a0, 80(sp)
L6:
    li t0, 1
    sw t0, 40(sp)
L7:
    lw t3, 80(sp)
    lw t4, 40(sp)
    ble t3, t4, L9
L8:
    j L13
L9:
    li t0, 1
    sw t0, 32(sp)
L10:
    lw a0, 32(sp)
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
L11:
L12:
    j L13
L13:
    li t0, 1
    sw t0, 48(sp)
L14:
    lw t0, 80(sp)
    lw t1, 48(sp)
    sub t2, t0, t1
    sw t2, 56(sp)
L15:
    lw a0, 56(sp)
L16:
    call f
    sw a0, 64(sp)
L17:
    lw t0, 80(sp)
    lw t1, 64(sp)
    mul t2, t0, t1
    sw t2, 72(sp)
L18:
    lw a0, 72(sp)
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
L19:
L20:
main:
    addi sp, sp, -160
    sd ra, 152(sp)
    sd s0, 144(sp)
    addi s0, sp, 160
L21:
    li t0, 8
    sw t0, 32(sp)
L22:
    lw a0, 32(sp)
L23:
    call f
    sw a0, 40(sp)
L24:
    lw t0, 40(sp)
    sw t0, 96(sp)
L25:
    la t0, _str_main_t$t3
    sd t0, 72(sp)
L26:
    ld a0, 72(sp)
L27:
    lw a1, 96(sp)
L28:
    call printf
    sw a0, 80(sp)
L29:
    li t0, 0
    sw t0, 88(sp)
L30:
    lw a0, 88(sp)
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
L31:
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
