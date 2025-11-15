.data
_str_main_t$t8:
    .asciz "%d\n"
_str_normal_t$t8:
    .asciz "%d %d %d\n"
.text
    .globl main
L0:
normal:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L1:
    li t0, 4
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    sw t0, 32(sp)
L3:
    addi t1, sp, 32
    sd t1, 40(sp)
L4:
    li t0, 3
    sw t0, 48(sp)
L5:
    lw t0, 48(sp)
    ld t2, 40(sp)
    sw t0, 0(t2)
L6:
    li t0, 2
    sw t0, 56(sp)
L7:
    ld t3, 40(sp)
    lw t0, 0(t3)
    lw t1, 56(sp)
    add t2, t0, t1
    sw t2, 64(sp)
L8:
    lw t0, 64(sp)
    sw t0, 72(sp)
L9:
    la t0, _str_normal_t$t8
    sd t0, 88(sp)
L10:
    ld a0, 88(sp)
L11:
    lw a1, 32(sp)
L12:
    ld t5, 40(sp)
    lw a2, 0(t5)
L13:
    lw a3, 72(sp)
L14:
    call printf
    sw a0, 96(sp)
L15:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L16:
L17:
passByReference:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
    sd a0, 104(sp)
L18:
    li t0, 5
    sw t0, 112(sp)
L19:
    ld t3, 104(sp)
    lw t0, 0(t3)
    lw t1, 112(sp)
    add t2, t0, t1
    sw t2, 120(sp)
L20:
    lw t0, 120(sp)
    ld t2, 104(sp)
    sw t0, 0(t2)
L21:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L22:
L23:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L24:
    call normal
    sw a0, 128(sp)
L25:
    li t0, 10
    sw t0, 136(sp)
L26:
    lw t0, 136(sp)
    sw t0, 144(sp)
L27:
    addi t1, sp, 144
    sd t1, 152(sp)
L28:
    ld a0, 152(sp)
L29:
    call passByReference
    sw a0, 160(sp)
L30:
    addi t1, sp, 144
    sd t1, 32(sp)
L31:
    li t0, 5
    sw t0, 168(sp)
L32:
    ld t3, 32(sp)
    lw t0, 0(t3)
    lw t1, 168(sp)
    add t2, t0, t1
    ld t4, 32(sp)
    sw t2, 0(t4)
L33:
    la t0, _str_main_t$t8
    sd t0, 176(sp)
L34:
    ld a0, 176(sp)
L35:
    lw a1, 144(sp)
L36:
    call printf
    sw a0, 184(sp)
L37:
    li t0, 0
    sw t0, 192(sp)
L38:
    lw a0, 192(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L39:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
