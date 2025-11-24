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
    addi sp, sp, -160
    sd ra, 152(sp)
    sd s0, 144(sp)
    addi s0, sp, 160
    sw a0, 48(sp)
    sd a1, 56(sp)
    sd a2, 64(sp)
L1:
    la t0, _str_test_params_t$t3
    sd t0, 80(sp)
L2:
    ld a0, 80(sp)
L3:
    lw a1, 48(sp)
L4:
    call printf
    sw a0, 88(sp)
L5:
    la t0, _str_test_params_t$t5
    sd t0, 104(sp)
L6:
    ld a0, 104(sp)
L7:
    ld t5, 56(sp)
    lw a1, 0(t5)
L8:
    call printf
    sw a0, 112(sp)
L9:
    la t0, _str_test_params_t$t8
    sd t0, 128(sp)
L10:
    ld a0, 128(sp)
L11:
    ld t5, 64(sp)
    ld t5, 0(t5)
    lw a1, 0(t5)
L12:
    call printf
    sw a0, 136(sp)
L13:
    ld s0, 144(sp)
    ld ra, 152(sp)
    addi sp, sp, 160
    ret
L14:
L15:
main:
    addi sp, sp, -208
    sd ra, 200(sp)
    sd s0, 192(sp)
    addi s0, sp, 208
L16:
    li t0, 10
    sw t0, 72(sp)
L17:
    lw t0, 72(sp)
    sw t0, 80(sp)
L18:
    addi t1, sp, 80
    sd t1, 88(sp)
L19:
    ld t0, 88(sp)
    sd t0, 96(sp)
L20:
    addi t1, sp, 96
    sd t1, 104(sp)
L21:
    ld t0, 104(sp)
    sd t0, 112(sp)
L22:
    lw a0, 80(sp)
L23:
    ld a1, 96(sp)
L24:
    ld a2, 112(sp)
L25:
    call test_params
    sw a0, 120(sp)
L26:
    la t0, _str_main_t$t7
    sd t0, 136(sp)
L27:
    ld a0, 136(sp)
L28:
    ld t5, 96(sp)
    lw a1, 0(t5)
L29:
    call printf
    sw a0, 144(sp)
L30:
    la t0, _str_main_t$t10
    sd t0, 160(sp)
L31:
    ld a0, 160(sp)
L32:
    ld t5, 112(sp)
    ld t5, 0(t5)
    lw a1, 0(t5)
L33:
    call printf
    sw a0, 168(sp)
L34:
    li t0, 0
    sw t0, 176(sp)
L35:
    lw a0, 176(sp)
    ld s0, 192(sp)
    ld ra, 200(sp)
    addi sp, sp, 208
    ret
L36:
    ld s0, 192(sp)
    ld ra, 200(sp)
    addi sp, sp, 208
    ret
