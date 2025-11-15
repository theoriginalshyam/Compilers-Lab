.data
_str_main_t$t0:
    .asciz "to check multiple args: %d %f %c %s\n"
_str_main_t$t12:
    .asciz "Variables: %d %f %c\n"
_str_main_t$t17:
    .asciz "%d %d %d"
_str_main_t$t22:
    .asciz "You have entered: %d, %d, %d\n"
_str_main_t$t24:
    .asciz "Function result: %d\n"
_str_main_t$t4:
    .asciz "hello"
.text
    .globl main
L0:
getValue:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L1:
    li t0, 42
    sw t0, 24(sp)
L2:
    lw a0, 24(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L3:
L4:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L5:
    la t0, _str_main_t$t0
    sd t0, 64(sp)
L6:
    li t0, 100
    sw t0, 72(sp)
L7:
    lw t0, 80(sp)
    sw t0, 88(sp)
L8:
    lw t0, 96(sp)
    sw t0, 104(sp)
L9:
    la t0, _str_main_t$t4
    sd t0, 112(sp)
L10:
    ld a0, 64(sp)
L11:
    lw a1, 72(sp)
L12:
    lw a2, 88(sp)
L13:
    lw a3, 104(sp)
L14:
    ld a4, 112(sp)
L15:
    call printf
    sw a0, 120(sp)
L16:
    li t0, 123
    sw t0, 128(sp)
L17:
    lw t0, 128(sp)
    sw t0, 136(sp)
L18:
    lw t0, 144(sp)
    sw t0, 152(sp)
L19:
    lw t0, 152(sp)
    sw t0, 160(sp)
L20:
    lw t0, 168(sp)
    sw t0, 176(sp)
L21:
    lw t0, 176(sp)
    sw t0, 184(sp)
L22:
    la t0, _str_main_t$t12
    sd t0, 208(sp)
L23:
    ld a0, 208(sp)
L24:
    lw a1, 136(sp)
L25:
    lw a2, 160(sp)
L26:
    lw a3, 184(sp)
L27:
    call printf
    sw a0, 216(sp)
L28:
    la t0, _str_main_t$t17
    sd t0, 232(sp)
L29:
    addi t1, sp, 240
    sd t1, 248(sp)
L30:
    addi t1, sp, 256
    sd t1, 264(sp)
L31:
    addi t1, sp, 272
    sd t1, 280(sp)
L32:
    ld a0, 232(sp)
L33:
    ld a1, 248(sp)
L34:
    ld a2, 264(sp)
L35:
    ld a3, 280(sp)
L36:
    call scanf
    sw a0, 288(sp)
L37:
    la t0, _str_main_t$t22
    sd t0, 328(sp)
L38:
    ld a0, 328(sp)
L39:
    lw a1, 240(sp)
L40:
    lw a2, 256(sp)
L41:
    lw a3, 272(sp)
L42:
    call printf
    sw a0, 336(sp)
L43:
    la t0, _str_main_t$t24
    sd t0, 360(sp)
L44:
    call getValue
    sw a0, 368(sp)
L45:
    ld a0, 360(sp)
L46:
    lw a1, 368(sp)
L47:
    call printf
    sw a0, 376(sp)
L48:
    li t0, 0
    sw t0, 384(sp)
L49:
    lw a0, 384(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L50:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
