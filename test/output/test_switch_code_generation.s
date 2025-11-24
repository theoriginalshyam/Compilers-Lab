.data
_str_main_t$t6:
    .asciz "\n"
_str_sw_demo_t$t1:
    .asciz "x = %d\n"
.text
    .globl main
L0:
sw_demo:
    addi sp, sp, -144
    sd ra, 136(sp)
    sd s0, 128(sp)
    addi s0, sp, 144
    sw a0, 88(sp)
L1:
    j L14
L2:
    li t0, 100
    sw t0, 24(sp)
L3:
    lw t0, 24(sp)
    sw t0, 88(sp)
L4:
    j L17
L5:
    li t0, 1
    sw t0, 32(sp)
L6:
    lw t0, 88(sp)
    lw t1, 32(sp)
    add t2, t0, t1
    sw t2, 40(sp)
L7:
    lw t0, 40(sp)
    sw t0, 88(sp)
L8:
    j L17
L9:
    li t0, 1
    sw t0, 48(sp)
L10:
    li t0, 0
    lw t1, 48(sp)
    sub t2, t0, t1
    sw t2, 56(sp)
L11:
    lw t0, 56(sp)
    sw t0, 88(sp)
L12:
L13:
    j L17
L14:
    lw t3, 88(sp)
    li t4, 0
    beq t3, t4, L2
L15:
    lw t3, 88(sp)
    li t4, 2
    beq t3, t4, L5
L16:
    j L9
L17:
    la t0, _str_sw_demo_t$t1
    sd t0, 72(sp)
L18:
    ld a0, 72(sp)
L19:
    lw a1, 88(sp)
L20:
    call printf
    sw a0, 80(sp)
L21:
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
L22:
L23:
main:
    addi sp, sp, -176
    sd ra, 168(sp)
    sd s0, 160(sp)
    addi s0, sp, 176
L24:
    li t0, 0
    sw t0, 32(sp)
L25:
    lw a0, 32(sp)
L26:
    call sw_demo
    sw a0, 40(sp)
L27:
    li t0, 2
    sw t0, 48(sp)
L28:
    lw a0, 48(sp)
L29:
    call sw_demo
    sw a0, 56(sp)
L30:
    li t0, 5
    sw t0, 64(sp)
L31:
    lw a0, 64(sp)
L32:
    call sw_demo
    sw a0, 72(sp)
L33:
    la t0, _str_main_t$t6
    sd t0, 88(sp)
L34:
    ld a0, 88(sp)
L35:
    call printf
    sw a0, 96(sp)
L36:
    li t0, 0
    sw t0, 104(sp)
L37:
    lw a0, 104(sp)
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
L38:
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
