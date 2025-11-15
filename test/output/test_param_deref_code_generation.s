.data
_str_main_t$t10:
    .asciz "Double: %d\n"
_str_main_t$t7:
    .asciz "Direct: %d\n"
_str_test_params_t$t3:
    .asciz "a=%d\n"
_str_test_params_t$t5:
    .asciz "*b=%d\n"
_str_test_params_t$t8:
    .asciz "**c=%d\n"
.text
    .globl main
L0:
test_params:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
    sw a0, 24(sp)
    sd a1, 32(sp)
    sd a2, 40(sp)
L1:
    la t0, _str_test_params_t$t3
    sd t0, 56(sp)
L2:
    ld a0, 56(sp)
L3:
    lw a1, 24(sp)
L4:
    call printf
    sw a0, 64(sp)
L5:
    la t0, _str_test_params_t$t5
    sd t0, 80(sp)
L6:
    ld a0, 80(sp)
L7:
    ld t5, 32(sp)
    lw a1, 0(t5)
L8:
    call printf
    sw a0, 88(sp)
L9:
    la t0, _str_test_params_t$t8
    sd t0, 104(sp)
L10:
    ld a0, 104(sp)
L11:
    ld t5, 40(sp)
    ld t5, 0(t5)
    lw a1, 0(t5)
L12:
    call printf
    sw a0, 112(sp)
L13:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L14:
L15:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L16:
    li t0, 10
    sw t0, 120(sp)
L17:
    lw t0, 120(sp)
    sw t0, 128(sp)
L18:
    addi t1, sp, 128
    sd t1, 136(sp)
L19:
    ld t0, 136(sp)
    sd t0, 144(sp)
L20:
    addi t1, sp, 144
    sd t1, 152(sp)
L21:
    ld t0, 152(sp)
    sd t0, 160(sp)
L22:
    lw a0, 128(sp)
L23:
    ld a1, 144(sp)
L24:
    ld a2, 160(sp)
L25:
    call test_params
    sw a0, 168(sp)
L26:
    la t0, _str_main_t$t7
    sd t0, 184(sp)
L27:
    ld a0, 184(sp)
L28:
    ld t5, 144(sp)
    lw a1, 0(t5)
L29:
    call printf
    sw a0, 192(sp)
L30:
    la t0, _str_main_t$t10
    sd t0, 208(sp)
L31:
    ld a0, 208(sp)
L32:
    ld t5, 160(sp)
    ld t5, 0(t5)
    lw a1, 0(t5)
L33:
    call printf
    sw a0, 216(sp)
L34:
    li t0, 0
    sw t0, 224(sp)
L35:
    lw a0, 224(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L36:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
