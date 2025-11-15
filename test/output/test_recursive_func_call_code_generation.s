.data
_str_main_t$t3:
    .asciz "%d\n"
.text
    .globl main
L0:
fact:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
    sw a0, 24(sp)
L1:
    li t0, 1
    sw t0, 32(sp)
L2:
    lw t3, 24(sp)
    lw t4, 32(sp)
    ble t3, t4, L4
L3:
    j L7
L4:
    li t0, 1
    sw t0, 40(sp)
L5:
    lw a0, 40(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L6:
    j L13
L7:
    li t0, 1
    sw t0, 48(sp)
L8:
    lw t0, 24(sp)
    lw t1, 48(sp)
    sub t2, t0, t1
    sw t2, 56(sp)
L9:
    lw a0, 56(sp)
L10:
    call fact
    sw a0, 64(sp)
L11:
    lw t0, 24(sp)
    lw t1, 64(sp)
    mul t2, t0, t1
    sw t2, 72(sp)
L12:
    lw a0, 72(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L13:
L14:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L15:
    li t0, 5
    sw t0, 80(sp)
L16:
    lw a0, 80(sp)
L17:
    call fact
    sw a0, 88(sp)
L18:
    lw t0, 88(sp)
    sw t0, 96(sp)
L19:
    la t0, _str_main_t$t3
    sd t0, 104(sp)
L20:
    ld a0, 104(sp)
L21:
    lw a1, 96(sp)
L22:
    call printf
    sw a0, 112(sp)
L23:
    li t0, 0
    sw t0, 120(sp)
L24:
    lw a0, 120(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L25:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
