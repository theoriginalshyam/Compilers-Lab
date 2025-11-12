.data
.text
    .globl main
L0:
Point__set:
L1:
    lw t0, 24(sp)
    sw t0, 32(sp)
L2:
    lw t0, 40(sp)
    sw t0, 48(sp)
L3:
L4:
Point__print:
L5:
L6:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L7:
    li t0, 2
    sw t0, 56(sp)
L8:
    li t0, 3
    sw t0, 64(sp)
L9:
    ld a0, 56(sp)
L10:
    ld a1, 64(sp)
L11:
    lw a2, 72(sp)
L12:
    call Point__set
    sw a0, 80(sp)
L13:
    lw a0, 72(sp)
L14:
    call Point__print
    sw a0, 88(sp)
L15:
    li t0, 0
    sw t0, 96(sp)
L16:
    lw a0, 96(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L17:
