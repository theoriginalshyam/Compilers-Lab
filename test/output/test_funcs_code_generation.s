.data
_str_main_t$t3:
    .asciz "Factorial: %d\n"
.text
    .globl main
L0:
sum:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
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
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L4:
L5:
f:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
    sw a0, 48(sp)
L6:
    li t0, 1
    sw t0, 56(sp)
L7:
    lw t3, 48(sp)
    lw t4, 56(sp)
    ble t3, t4, L9
L8:
    j L13
L9:
    li t0, 1
    sw t0, 64(sp)
L10:
    lw a0, 64(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L11:
L12:
    j L13
L13:
    li t0, 1
    sw t0, 72(sp)
L14:
    lw t0, 48(sp)
    lw t1, 72(sp)
    sub t2, t0, t1
    sw t2, 80(sp)
L15:
    lw a0, 80(sp)
L16:
    call f
    sw a0, 88(sp)
L17:
    lw t0, 48(sp)
    lw t1, 88(sp)
    mul t2, t0, t1
    sw t2, 96(sp)
L18:
    lw a0, 96(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L19:
L20:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L21:
    li t0, 3
    sw t0, 104(sp)
L22:
    lw a0, 104(sp)
L23:
    call f
    sw a0, 112(sp)
L24:
    lw t0, 112(sp)
    sw t0, 120(sp)
L25:
    la t0, _str_main_t$t3
    sd t0, 144(sp)
L26:
    ld a0, 144(sp)
L27:
    lw a1, 120(sp)
L28:
    call printf
    sw a0, 152(sp)
L29:
    li t0, 0
    sw t0, 160(sp)
L30:
    lw a0, 160(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L31:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
