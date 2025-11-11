.data
_str_show_t$t0:
    .asciz "%d "
_str_show_t$t3:
    .asciz "%d\n"
.text
    .globl main
L0:
Base::setBase:
L1:
    li t0, 1
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    sw t0, 32(sp)
L3:
    li t0, 2
    sw t0, 40(sp)
L4:
    lw t0, 40(sp)
    sw t0, 48(sp)
L5:
    li t0, 3
    sw t0, 56(sp)
L6:
    lw t0, 56(sp)
    sw t0, 64(sp)
L7:
L8:
Derived::show:
L9:
    la t0, _str_show_t$t0
    sd t0, 72(sp)
L10:
    ld a0, 72(sp)
L11:
    lw a1, 32(sp)
L12:
    call printf
    sw a0, 80(sp)
L13:
    la t0, _str_show_t$t3
    sd t0, 88(sp)
L14:
    ld a0, 88(sp)
L15:
    lw a1, 64(sp)
L16:
    call printf
    sw a0, 96(sp)
L17:
L18:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L19:
    lw a0, 104(sp)
L20:
    call Derived::show
    sw a0, 112(sp)
L21:
    li t0, 10
    sw t0, 120(sp)
L22:
    lw t0, 120(sp)
    sw t0, 128(sp)
L23:
    li t0, 0
    sw t0, 136(sp)
L24:
    lw a0, 136(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L25:
