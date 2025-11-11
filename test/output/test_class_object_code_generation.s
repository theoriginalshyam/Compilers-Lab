.data
_str_print_t$t0:
    .asciz "%d %d\n"
.text
    .globl main
L0:
Point::set:
L1:
    lw t0, 24(sp)
    sw t0, 32(sp)
L2:
    lw t0, 40(sp)
    sw t0, 48(sp)
L3:
L4:
Point::print:
L5:
    la t0, _str_print_t$t0
    sd t0, 56(sp)
L6:
    ld a0, 56(sp)
L7:
    lw a1, 32(sp)
L8:
    lw a2, 48(sp)
L9:
    call printf
    sw a0, 64(sp)
L10:
L11:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L12:
    li t0, 2
    sw t0, 72(sp)
L13:
    li t0, 3
    sw t0, 80(sp)
L14:
    ld a0, 72(sp)
L15:
    ld a1, 80(sp)
L16:
    lw a2, 88(sp)
L17:
    call Point::set
    sw a0, 96(sp)
L18:
    lw a0, 88(sp)
L19:
    call Point::print
    sw a0, 104(sp)
L20:
    li t0, 0
    sw t0, 112(sp)
L21:
    lw a0, 112(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L22:
