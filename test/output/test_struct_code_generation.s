.data
dummyPointer:
    .dword 0
_str_main_t$t5:
    .asciz "%d frffkov %d\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -144
    sd ra, 136(sp)
    sd s0, 128(sp)
    addi s0, sp, 144
L1:
    li t0, 10
    sw t0, 48(sp)
L2:
    lw t0, 48(sp)
    sw t0, 32(sp)
L3:
    li t0, 20
    sw t0, 56(sp)
L4:
    lw t0, 56(sp)
    sw t0, 40(sp)
L5:
    la t0, _str_main_t$t5
    sd t0, 88(sp)
L6:
    ld a0, 88(sp)
L7:
    lw a1, 32(sp)
L8:
    lw a2, 40(sp)
L9:
    call printf
    sw a0, 96(sp)
L10:
    li t0, 0
    sw t0, 104(sp)
L11:
    lw a0, 104(sp)
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
L12:
    ld s0, 128(sp)
    ld ra, 136(sp)
    addi sp, sp, 144
    ret
