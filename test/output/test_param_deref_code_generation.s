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
    addi sp, sp, -176
    sd ra, 168(sp)
    sd s0, 160(sp)
    addi s0, sp, 176
    sw a0, 120(sp)
    sd a1, 128(sp)
    sd a2, 136(sp)
L1:
    la t0, _str_test_params_t$t3
    sd t0, 64(sp)
L2:
    ld a0, 64(sp)
L3:
    lw a1, 120(sp)
L4:
    call printf
    sw a0, 72(sp)
L5:
    la t0, _str_test_params_t$t5
    sd t0, 88(sp)
L6:
    ld a0, 88(sp)
L7:
    ld t5, 128(sp)
    lw a1, 0(t5)
L8:
    call printf
    sw a0, 96(sp)
L9:
    la t0, _str_test_params_t$t8
    sd t0, 112(sp)
L10:
    ld a0, 112(sp)
L11:
    ld t5, 136(sp)
    ld t5, 0(t5)
    lw a1, 0(t5)
L12:
    call printf
    sw a0, 48(sp)
L13:
    ld s0, 160(sp)
    ld ra, 168(sp)
    addi sp, sp, 176
    ret
L14:
L15:
main:
    addi sp, sp, -224
    sd ra, 216(sp)
    sd s0, 208(sp)
    addi s0, sp, 224
L16:
    li t0, 10
    sw t0, 72(sp)
L17:
    lw t0, 72(sp)
    sw t0, 160(sp)
L18:
    addi t1, sp, 160
    sd t1, 112(sp)
L19:
    ld t0, 112(sp)
    sd t0, 168(sp)
L20:
    addi t1, sp, 168
    sd t1, 120(sp)
L21:
    ld t0, 120(sp)
    sd t0, 176(sp)
L22:
    lw a0, 160(sp)
L23:
    ld a1, 168(sp)
L24:
    ld a2, 176(sp)
L25:
    call test_params
    sw a0, 128(sp)
L26:
    la t0, _str_main_t$t7
    sd t0, 144(sp)
L27:
    ld a0, 144(sp)
L28:
    ld t5, 168(sp)
    lw a1, 0(t5)
L29:
    call printf
    sw a0, 152(sp)
L30:
    la t0, _str_main_t$t10
    sd t0, 88(sp)
L31:
    ld a0, 88(sp)
L32:
    ld t5, 176(sp)
    ld t5, 0(t5)
    lw a1, 0(t5)
L33:
    call printf
    sw a0, 96(sp)
L34:
    li t0, 0
    sw t0, 104(sp)
L35:
    lw a0, 104(sp)
    ld s0, 208(sp)
    ld ra, 216(sp)
    addi sp, sp, 224
    ret
L36:
    ld s0, 208(sp)
    ld ra, 216(sp)
    addi sp, sp, 224
    ret
