.data
_str_main_t$t6:
    .asciz "\n"
.text
    .globl main
L0:
sw_demo:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
    sw a0, 24(sp)
L1:
    li t0, 0
    sw t0, 32(sp)
L2:
    lw t3, 24(sp)
    lw t4, 32(sp)
    beq t3, t4, L4
L3:
    j L8
L4:
    li t0, 100
    sw t0, 40(sp)
L5:
    lw t0, 40(sp)
    sw t0, 24(sp)
L6:
    j L19
L7:
L8:
    li t0, 2
    sw t0, 48(sp)
L9:
    lw t3, 24(sp)
    lw t4, 48(sp)
    beq t3, t4, L11
L10:
    j L16
L11:
    li t0, 1
    sw t0, 56(sp)
L12:
    lw t0, 24(sp)
    lw t1, 56(sp)
    add t2, t0, t1
    sw t2, 64(sp)
L13:
    lw t0, 64(sp)
    sw t0, 24(sp)
L14:
    j L19
L15:
L16:
    li t0, 1
    sw t0, 72(sp)
L17:
    li t0, 0
    lw t1, 72(sp)
    sub t2, t0, t1
    sw t2, 80(sp)
L18:
    lw t0, 80(sp)
    sw t0, 24(sp)
L19:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L20:
L21:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L22:
    li t0, 0
    sw t0, 88(sp)
L23:
    lw a0, 88(sp)
L24:
    call sw_demo
    sw a0, 96(sp)
L25:
    li t0, 2
    sw t0, 104(sp)
L26:
    lw a0, 104(sp)
L27:
    call sw_demo
    sw a0, 112(sp)
L28:
    li t0, 5
    sw t0, 120(sp)
L29:
    lw a0, 120(sp)
L30:
    call sw_demo
    sw a0, 128(sp)
L31:
    la t0, _str_main_t$t6
    sd t0, 136(sp)
L32:
    ld a0, 136(sp)
L33:
    call printf
    sw a0, 144(sp)
L34:
    li t0, 0
    sw t0, 152(sp)
L35:
    lw a0, 152(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L36:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
