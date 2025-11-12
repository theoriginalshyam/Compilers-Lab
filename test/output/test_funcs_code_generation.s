.data
.text
    .globl main
L0:
sum:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    li t0, 1
    sw t0, 24(sp)
L2:
    lw t0, 32(sp)
    lw t1, 24(sp)
    add t2, t0, t1
    sw t2, 40(sp)
L3:
    lw a0, 40(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L4:
L5:
sum2:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L6:
    lw t0, 32(sp)
    lw t1, 48(sp)
    add t2, t0, t1
    sw t2, 56(sp)
L7:
    lw a0, 56(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L8:
L9:
call_example:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L10:
    li t0, 3
    sw t0, 64(sp)
L11:
    ld a0, 64(sp)
L12:
    call sum
    sw a0, 72(sp)
L13:
    lw t0, 72(sp)
    sw t0, 80(sp)
L14:
    li t0, 10
    sw t0, 88(sp)
L15:
    ld a0, 88(sp)
L16:
    call sum
    sw a0, 96(sp)
L17:
    li t0, 20
    sw t0, 104(sp)
L18:
    li t0, 30
    sw t0, 112(sp)
L19:
    ld a0, 104(sp)
L20:
    ld a1, 112(sp)
L21:
    call sum2
    sw a0, 120(sp)
L22:
    lw t0, 96(sp)
    lw t1, 120(sp)
    add t2, t0, t1
    sw t2, 128(sp)
L23:
    lw t0, 128(sp)
    sw t0, 136(sp)
L24:
L25:
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L26:
    call call_example
    sw a0, 144(sp)
L27:
    li t0, 0
    sw t0, 152(sp)
L28:
    lw a0, 152(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L29:
