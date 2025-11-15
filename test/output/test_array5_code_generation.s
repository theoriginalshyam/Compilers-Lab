.data
_str_main_t$t6:
    .asciz "%d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L1:
    li t0, 1
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 32(sp)
L3:
    addi t0, sp, 32
    lw t1, 32(sp)
    add t2, t0, t1
    sd t2, 56(sp)
L4:
    li t0, 6
    sw t0, 64(sp)
L5:
    lw t0, 64(sp)
    ld t2, 56(sp)
    sw t0, 0(t2)
L6:
    la t0, _str_main_t$t6
    sd t0, 72(sp)
L7:
    li t0, 1
    sw t0, 80(sp)
L8:
    lw t0, 80(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 88(sp)
L9:
    addi t0, sp, 32
    lw t1, 88(sp)
    add t2, t0, t1
    sd t2, 96(sp)
L10:
    ld a0, 72(sp)
L11:
    ld t5, 96(sp)
    lw a1, 0(t5)
L12:
    call printf
    sw a0, 104(sp)
L13:
    li t0, 1
    sw t0, 112(sp)
L14:
    lw t0, 112(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 120(sp)
L15:
    addi t0, sp, 32
    lw t1, 120(sp)
    add t2, t0, t1
    sd t2, 128(sp)
L16:
    ld t0, 128(sp)
    lw a0, 0(t0)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L17:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
