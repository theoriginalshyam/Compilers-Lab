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
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    la t0, _str_main_t$t1
    sd t0, 24(sp)
L2:
    la t0, _str_main_t$t2
    sd t0, 32(sp)
L3:
    ld a0, 24(sp)
L4:
    ld a1, 32(sp)
L5:
    call fopen
    sw a0, 40(sp)
L6:
    ld t0, 40(sp)
    sd t0, 48(sp)
L7:
    la t0, _str_main_t$t4
    sd t0, 56(sp)
L8:
    li t0, 42
    sw t0, 64(sp)
L9:
    lw a0, 48(sp)
L10:
    ld a1, 56(sp)
L11:
    ld a2, 64(sp)
L12:
    call fprintf
    sw a0, 72(sp)
L13:
    la t0, _str_main_t$t7
    sd t0, 80(sp)
L14:
    ld a0, 80(sp)
L15:
    lw a1, 48(sp)
L16:
    call fputs
    sw a0, 88(sp)
L17:
    lw a0, 48(sp)
L18:
    call fclose
    sw a0, 96(sp)
L19:
    la t0, _str_main_t$t10
    sd t0, 104(sp)
L20:
    la t0, _str_main_t$t11
    sd t0, 112(sp)
L21:
    ld a0, 104(sp)
L22:
    ld a1, 112(sp)
L23:
    call fopen
    sw a0, 120(sp)
L24:
    ld t0, 120(sp)
    sd t0, 48(sp)
L25:
    li t0, 50
    sw t0, 128(sp)
L26:
    lw a0, 136(sp)
L27:
    ld a1, 128(sp)
L28:
    lw a2, 48(sp)
L29:
    call fgets
    sw a0, 144(sp)
L30:
    lw a0, 48(sp)
L31:
    call fclose
    sw a0, 152(sp)
L32:
    li t0, 0
    sw t0, 160(sp)
L33:
    lw a0, 160(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L34:
