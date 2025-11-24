.data
_str_main_t$t8:
    .asciz "%d\n"
_str_normal_t$t8:
    .asciz "%d %d %d\n"
.text
    .globl main
L0:
normal:
    addi sp, sp, -176
    sd ra, 168(sp)
    sd s0, 160(sp)
    addi s0, sp, 176
L1:
    li t0, 4
    sw t0, 56(sp)
L2:
    lw t0, 56(sp)
    sw t0, 24(sp)
L3:
    addi t1, sp, 24
    sd t1, 32(sp)
L4:
    li t0, 3
    sw t0, 64(sp)
L5:
    lw t0, 64(sp)
    ld t2, 32(sp)
    sw t0, 0(t2)
L6:
    li t0, 2
    sw t0, 72(sp)
L7:
    ld t3, 32(sp)
    lw t0, 0(t3)
    lw t1, 72(sp)
    add t2, t0, t1
    sw t2, 80(sp)
L8:
    lw t0, 80(sp)
    sw t0, 48(sp)
L9:
    la t0, _str_normal_t$t8
    sd t0, 96(sp)
L10:
    ld a0, 96(sp)
L11:
    lw a1, 24(sp)
L12:
    ld t5, 32(sp)
    lw a2, 0(t5)
L13:
    lw a3, 48(sp)
L14:
    call printf
    sw a0, 104(sp)
L15:
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
L16:
L17:
passByReference:
    addi sp, sp, -128
    sd ra, 120(sp)
    sd s0, 112(sp)
    addi s0, sp, 128
    sd a0, 72(sp)
L18:
    li t0, 5
    sw t0, 56(sp)
L19:
    ld t3, 72(sp)
    lw t0, 0(t3)
    lw t1, 56(sp)
    add t2, t0, t1
    sw t2, 64(sp)
L20:
    lw t0, 64(sp)
    ld t2, 72(sp)
    sw t0, 0(t2)
L21:
    ld s0, 112(sp)
    ld ra, 120(sp)
    addi sp, sp, 128
    ret
L22:
L23:
main:
    addi sp, sp, -192
    sd ra, 184(sp)
    sd s0, 176(sp)
    addi s0, sp, 192
L24:
    call normal
    sw a0, 56(sp)
L25:
    li t0, 10
    sw t0, 72(sp)
L26:
    lw t0, 72(sp)
    sw t0, 128(sp)
L27:
    addi t1, sp, 128
    sd t1, 88(sp)
L28:
    ld a0, 88(sp)
L29:
    call passByReference
    sw a0, 80(sp)
L30:
    addi t1, sp, 128
    sd t1, 24(sp)
L31:
    li t0, 5
    sw t0, 96(sp)
L32:
    ld t3, 24(sp)
    lw t0, 0(t3)
    lw t1, 96(sp)
    add t2, t0, t1
    ld t4, 24(sp)
    sw t2, 0(t4)
L33:
    la t0, _str_main_t$t8
    sd t0, 112(sp)
L34:
    ld a0, 112(sp)
L35:
    lw a1, 128(sp)
L36:
    call printf
    sw a0, 120(sp)
L37:
    li t0, 0
    sw t0, 64(sp)
L38:
    lw a0, 64(sp)
    ld s0, 176(sp)
    ld ra, 184(sp)
    addi sp, sp, 192
    ret
L39:
    ld s0, 176(sp)
    ld ra, 184(sp)
    addi sp, sp, 192
    ret
