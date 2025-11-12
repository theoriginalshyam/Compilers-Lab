.data
_str_main_t$t5:
    .asciz "%d\n"
.text
    .globl main
L0:
normal:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    li t0, 4
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    sw t0, 32(sp)
L3:
    addi t1, sp, 32
    sd t1, 40(sp)
L4:
    li t0, 3
    sw t0, 48(sp)
L5:
    ld t0, 40(sp)
    lw t1, 48(sp)
    sw t1, 0(t0)
L6:
    li t0, 2
    sw t0, 56(sp)
L7:
    lw t0, 64(sp)
    lw t1, 56(sp)
    add t2, t0, t1
    sw t2, 72(sp)
L8:
    lw t0, 72(sp)
    sw t0, 80(sp)
L9:
L10:
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
passByReference:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L11:
    li t0, 5
    sw t0, 88(sp)
L12:
    lw t0, 96(sp)
    lw t1, 88(sp)
    add t2, t0, t1
    sw t2, 104(sp)
L13:
    ld t0, 112(sp)
    lw t1, 104(sp)
    sw t1, 0(t0)
L14:
L15:
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L16:
    call normal
    sw a0, 120(sp)
L17:
    li t0, 10
    sw t0, 128(sp)
L18:
    lw t0, 128(sp)
    sw t0, 136(sp)
L19:
    addi t1, sp, 136
    sd t1, 144(sp)
L20:
    ld a0, 144(sp)
L21:
    call passByReference
    sw a0, 152(sp)
L22:
    la t0, _str_main_t$t5
    sd t0, 160(sp)
L23:
    ld a0, 160(sp)
L24:
    lw a1, 136(sp)
L25:
    call printf
    sw a0, 168(sp)
L26:
    li t0, 0
    sw t0, 176(sp)
L27:
    lw a0, 176(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L28:
