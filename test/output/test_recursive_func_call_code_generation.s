.data
_str_main_t$t3:
    .asciz "%d\n"
.text
    .globl main
L0:
fact:
    addi sp, sp, -128
    sd ra, 120(sp)
    sd s0, 112(sp)
    addi s0, sp, 128
    sw a0, 72(sp)
L1:
    li t0, 1
    sw t0, 24(sp)
L2:
    lw t3, 72(sp)
    lw t4, 24(sp)
    ble t3, t4, L4
L3:
    j L7
L4:
    li t0, 1
    sw t0, 32(sp)
L5:
    lw a0, 32(sp)
    ld s0, 112(sp)
    ld ra, 120(sp)
    addi sp, sp, 128
    ret
L6:
    j L13
L7:
    li t0, 1
    sw t0, 40(sp)
L8:
    lw t0, 72(sp)
    lw t1, 40(sp)
    sub t2, t0, t1
    sw t2, 48(sp)
L9:
    lw a0, 48(sp)
L10:
    call fact
    sw a0, 56(sp)
L11:
    lw t0, 72(sp)
    lw t1, 56(sp)
    mul t2, t0, t1
    sw t2, 64(sp)
L12:
    lw a0, 64(sp)
    ld s0, 112(sp)
    ld ra, 120(sp)
    addi sp, sp, 128
    ret
L13:
L14:
main:
    addi sp, sp, -144
    sd ra, 136(sp)
    sd s0, 128(sp)
    addi s0, sp, 144
L15:
    li t0, 5
    sw t0, 32(sp)
L16:
    lw a0, 32(sp)
L17:
    call fact
    sw a0, 40(sp)
L18:
    lw t0, 40(sp)
    sw t0, 80(sp)
L19:
    la t0, _str_main_t$t3
    sd t0, 56(sp)
L20:
    ld a0, 56(sp)
L21:
    lw a1, 80(sp)
L22:
    call printf
    sw a0, 64(sp)
L23:
    li t0, 0
    sw t0, 72(sp)
L24:
    lw a0, 72(sp)
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
L25:
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
