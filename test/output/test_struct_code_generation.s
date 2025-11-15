.data
dummyPointer:
    .dword 0
_str_main_t$t5:
    .asciz "%d frffkov %d\n"
.text
    .globl main
L0:
main:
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
    la t0, _str_main_t$t5
    sd t0, 72(sp)
L6:
    ld a0, 72(sp)
L7:
    lw a1, 32(sp)
L8:
    lw a2, 48(sp)
L9:
    call printf
    sw a0, 80(sp)
L10:
    li t0, 0
    sw t0, 88(sp)
L11:
    lw a0, 88(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L12:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
