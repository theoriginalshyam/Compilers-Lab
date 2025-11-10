.data
_str_normalTypedef_t$t7:
    .asciz "Hello, world!"
.text
    .globl main
L0:
structTypedef:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    li t0, 10
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    sw t0, 32(sp)
L3:
    li t0, 20
    sw t0, 40(sp)
L4:
    lw t0, 40(sp)
    sw t0, 48(sp)
L5:
L6:
normalTypedef:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L7:
    li t0, 5
    sw t0, 56(sp)
L8:
    lw t0, 56(sp)
    sw t0, 64(sp)
L9:
    lw t0, 72(sp)
    sw t0, 80(sp)
L10:
    lw t0, 80(sp)
    sw t0, 88(sp)
L11:
    la t0, _str_normalTypedef_t$t7
    sw t0, 96(sp)
L12:
    lw t0, 96(sp)
    sw t0, 104(sp)
L13:
L14:
inaccessibleTypedef:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L15:
