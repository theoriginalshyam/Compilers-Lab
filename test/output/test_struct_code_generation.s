.data
dummyPointer:
    .dword 0
.text
    .globl main
L0:
main:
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
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
