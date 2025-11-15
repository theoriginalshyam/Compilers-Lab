.data
_str_main_t$t1:
    .asciz "test.txt"
_str_main_t$t10:
    .asciz "test.txt"
_str_main_t$t11:
    .asciz "r"
_str_main_t$t2:
    .asciz "w"
_str_main_t$t4:
    .asciz "Number: %d\n"
_str_main_t$t7:
    .asciz "Hello\n"
.text
    .globl main
L0:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L1:
    la t0, _str_main_t$t1
    sd t0, 32(sp)
L2:
    la t0, _str_main_t$t2
    sd t0, 40(sp)
L3:
    ld a0, 32(sp)
L4:
    ld a1, 40(sp)
L5:
    call fopen
    sd a0, 48(sp)
L6:
    ld t0, 48(sp)
    sd t0, 56(sp)
L7:
    la t0, _str_main_t$t4
    sd t0, 72(sp)
L8:
    li t0, 42
    sw t0, 80(sp)
L9:
    ld a0, 56(sp)
L10:
    ld a1, 72(sp)
L11:
    lw a2, 80(sp)
L12:
    call fprintf
    sw a0, 88(sp)
L13:
    la t0, _str_main_t$t7
    sd t0, 104(sp)
L14:
    ld a0, 104(sp)
L15:
    ld a1, 56(sp)
L16:
    call fputs
    sw a0, 112(sp)
L17:
    ld a0, 56(sp)
L18:
    call fclose
    sw a0, 120(sp)
L19:
    la t0, _str_main_t$t10
    sd t0, 136(sp)
L20:
    la t0, _str_main_t$t11
    sd t0, 144(sp)
L21:
    ld a0, 136(sp)
L22:
    ld a1, 144(sp)
L23:
    call fopen
    sd a0, 152(sp)
L24:
    ld t0, 152(sp)
    sd t0, 56(sp)
L25:
    ld a0, 56(sp)
L26:
    call fclose
    sw a0, 160(sp)
L27:
    li t0, 0
    sw t0, 168(sp)
L28:
    lw a0, 168(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L29:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
