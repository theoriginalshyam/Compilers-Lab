.data
_str_normalTypedef_t$t5:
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
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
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
    la t0, _str_normalTypedef_t$t5
    sd t0, 72(sp)
L10:
    addi t0, sp, 72
    sd t0, 80(sp)
L11:
L12:
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
inaccessibleTypedef:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L13:
L14:
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L15:
    call structTypedef
    sw a0, 88(sp)
L16:
    call normalTypedef
    sw a0, 96(sp)
L17:
    li t0, 0
    sw t0, 104(sp)
L18:
    lw a0, 104(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L19:
