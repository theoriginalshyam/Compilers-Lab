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
    addi sp, sp, -208
    sd ra, 200(sp)
    sd s0, 192(sp)
    addi s0, sp, 208
L1:
    la t0, _str_main_t$t1
    sd t0, 40(sp)
L2:
    la t0, _str_main_t$t2
    sd t0, 56(sp)
L3:
    ld a0, 40(sp)
L4:
    ld a1, 56(sp)
L5:
    call fopen
    sd a0, 64(sp)
L6:
    ld t0, 64(sp)
    sd t0, 24(sp)
L7:
    la t0, _str_main_t$t4
    sd t0, 80(sp)
L8:
    li t0, 42
    sw t0, 88(sp)
L9:
    ld a0, 24(sp)
L10:
    ld a1, 80(sp)
L11:
    lw a2, 88(sp)
L12:
    call fprintf
    sw a0, 96(sp)
L13:
    la t0, _str_main_t$t7
    sd t0, 112(sp)
L14:
    ld a0, 112(sp)
L15:
    ld a1, 24(sp)
L16:
    call fputs
    sw a0, 120(sp)
L17:
    ld a0, 24(sp)
L18:
    call fclose
    sw a0, 128(sp)
L19:
    la t0, _str_main_t$t10
    sd t0, 144(sp)
L20:
    la t0, _str_main_t$t11
    sd t0, 160(sp)
L21:
    ld a0, 144(sp)
L22:
    ld a1, 160(sp)
L23:
    call fopen
    sd a0, 168(sp)
L24:
    ld t0, 168(sp)
    sd t0, 24(sp)
L25:
    ld a0, 24(sp)
L26:
    call fclose
    sw a0, 176(sp)
L27:
    li t0, 0
    sw t0, 184(sp)
L28:
    lw a0, 184(sp)
    ld s0, 192(sp)
    ld ra, 200(sp)
    addi sp, sp, 208
    ret
L29:
    ld s0, 192(sp)
    ld ra, 200(sp)
    addi sp, sp, 208
    ret
