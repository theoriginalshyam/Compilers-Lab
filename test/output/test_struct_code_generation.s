.data
dummyPointer:
    .dword 0
_str_main_t$t5:
    .asciz "%d ---- %d\n"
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
    la t0, _str_main_t$t5
    sd t0, 56(sp)
L6:
    ld a0, 56(sp)
L7:
    lw a1, 32(sp)
L8:
    lw a2, 48(sp)
L9:
    call printf
    sw a0, 64(sp)
L10:
    li t0, 0
    sw t0, 72(sp)
L11:
    lw a0, 72(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L12:
