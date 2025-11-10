.data
_str_printX_t$t0:
    .asciz "%d\n"
.text
    .globl main
L0:
setX:
L1:
    lw t0, 24(sp)
    sw t0, 32(sp)
L2:
L3:
printX:
L4:
    la t0, _str_printX_t$t0
    sw t0, 40(sp)
L5:
    lw a0, 40(sp)
L6:
    lw a1, 32(sp)
L7:
    call printf
    sw a0, 48(sp)
L8:
L9:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L10:
    lw t0, 56(sp)
    sw t1, 64(sp)
L11:
    li t0, 10
    sw t0, 72(sp)
L12:
    lw t0, 72(sp)
    sw t0, 80(sp)
L13:
    li t0, 0
    sw t0, 88(sp)
L14:
    lw a0, 88(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L15:
