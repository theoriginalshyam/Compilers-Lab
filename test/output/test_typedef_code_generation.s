.data
_str_normalTypedef_t$t5:
    .asciz "Hello, world!"
.text
    .globl main
L0:
structTypedef:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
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
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L6:
L7:
normalTypedef:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L8:
    li t0, 5
    sw t0, 56(sp)
L9:
    lw t0, 56(sp)
    sw t0, 64(sp)
L10:
    la t0, _str_normalTypedef_t$t5
    sd t0, 80(sp)
L11:
    ld t0, 80(sp)
    sd t0, 88(sp)
L12:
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
    call structTypedef
    sw a0, 96(sp)
L16:
    call normalTypedef
    sw a0, 104(sp)
L17:
    li t0, 0
    sw t0, 112(sp)
L18:
    lw a0, 112(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L19:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
