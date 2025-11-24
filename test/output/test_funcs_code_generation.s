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
    sw a0, 24(sp)
L1:
    li t0, 1
    sw t0, 32(sp)
L2:
    lw t0, 24(sp)
    lw t1, 32(sp)
    add t2, t0, t1
    sw t2, 40(sp)
L3:
    lw a0, 40(sp)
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
    sw a0, 32(sp)
L6:
    li t0, 1
    sw t0, 40(sp)
L7:
    lw t3, 32(sp)
    lw t4, 40(sp)
    ble t3, t4, L9
L8:
    j L13
L9:
    li t0, 1
    sw t0, 48(sp)
L10:
    lw a0, 48(sp)
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
L11:
L12:
    j L13
L13:
    li t0, 1
    sw t0, 56(sp)
L14:
    lw t0, 32(sp)
    lw t1, 56(sp)
    sub t2, t0, t1
    sw t2, 64(sp)
L15:
    lw a0, 64(sp)
L16:
    call f
    sw a0, 72(sp)
L17:
    lw t0, 32(sp)
    lw t1, 72(sp)
    mul t2, t0, t1
    sw t2, 80(sp)
L18:
    lw a0, 80(sp)
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
L19:
L20:
main:
    addi sp, sp, -128
    sd ra, 120(sp)
    sd s0, 112(sp)
    addi s0, sp, 128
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
    sw t0, 48(sp)
L25:
    la t0, _str_main_t$t3
    sd t0, 80(sp)
L26:
    ld a0, 80(sp)
L27:
    lw a1, 48(sp)
L28:
    call printf
    sw a0, 88(sp)
L29:
    li t0, 0
    sw t0, 96(sp)
L30:
    lw a0, 96(sp)
    ld s0, 112(sp)
    ld ra, 120(sp)
    addi sp, sp, 128
    ret
L31:
    ld s0, 112(sp)
    ld ra, 120(sp)
    addi sp, sp, 128
    ret
