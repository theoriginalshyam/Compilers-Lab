.data
_str_print_t$t0:
    .asciz "%d %d %d\n"
.text
    .globl main
L0:
setValues:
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
print:
L9:
    la t0, _str_print_t$t0
    sw t0, 72(sp)
L10:
    lw a0, 72(sp)
L11:
    lw a1, 32(sp)
L12:
    lw a2, 48(sp)
L13:
    lw a3, 64(sp)
L14:
    call printf
    sw a0, 80(sp)
L15:
L16:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L17:
    lw t0, 88(sp)
    sw t1, 96(sp)
L18:
    lw a0, 96(sp)
L19:
    call A::setValues
    sw a0, 104(sp)
L20:
    lw a0, 96(sp)
L21:
    call A::print
    sw a0, 112(sp)
L22:
    li t0, 10
    sw t0, 120(sp)
L23:
    lw t0, 120(sp)
    sw t0, 128(sp)
L24:
    lw a0, 96(sp)
L25:
    call A::print
    sw a0, 136(sp)
L26:
    li t0, 0
    sw t0, 144(sp)
L27:
    lw a0, 144(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L28:
