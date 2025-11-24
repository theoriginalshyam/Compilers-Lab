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
    addi sp, sp, -96
    sd ra, 88(sp)
    sd s0, 80(sp)
    addi s0, sp, 96
L1:
    li t0, 42
    sw t0, 24(sp)
L2:
    lw a0, 24(sp)
    ld s0, 80(sp)
    ld ra, 88(sp)
    addi sp, sp, 96
    ret
L3:
L4:
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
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
    sd t0, 120(sp)
L10:
    ld a0, 64(sp)
L11:
    lw a1, 72(sp)
L12:
    lw a2, 88(sp)
L13:
    lw a3, 104(sp)
L14:
    ld a4, 120(sp)
L15:
    call printf
    sw a0, 128(sp)
L16:
    li t0, 123
    sw t0, 136(sp)
L17:
    lw t0, 136(sp)
    sw t0, 144(sp)
L18:
    lw t0, 152(sp)
    sw t0, 160(sp)
L19:
    lw t0, 160(sp)
    sw t0, 168(sp)
L20:
    lw t0, 176(sp)
    sw t0, 184(sp)
L21:
    lw t0, 184(sp)
    sw t0, 192(sp)
L22:
    la t0, _str_main_t$t12
    sd t0, 224(sp)
L23:
    ld a0, 224(sp)
L24:
    lw a1, 144(sp)
L25:
    lw a2, 168(sp)
L26:
    lw a3, 192(sp)
L27:
    call printf
    sw a0, 232(sp)
L28:
    la t0, _str_main_t$t17
    sd t0, 248(sp)
L29:
    addi t1, sp, 256
    sd t1, 264(sp)
L30:
    addi t1, sp, 272
    sd t1, 280(sp)
L31:
    addi t1, sp, 288
    sd t1, 296(sp)
L32:
    ld a0, 248(sp)
L33:
    ld a1, 264(sp)
L34:
    ld a2, 280(sp)
L35:
    ld a3, 296(sp)
L36:
    call scanf
    sw a0, 304(sp)
L37:
    la t0, _str_main_t$t22
    sd t0, 352(sp)
L38:
    ld a0, 352(sp)
L39:
    lw a1, 256(sp)
L40:
    lw a2, 272(sp)
L41:
    lw a3, 288(sp)
L42:
    call printf
    sw a0, 360(sp)
L43:
    la t0, _str_main_t$t24
    sd t0, 392(sp)
L44:
    call getValue
    sw a0, 400(sp)
L45:
    ld a0, 392(sp)
L46:
    lw a1, 400(sp)
L47:
    call printf
    sw a0, 408(sp)
L48:
    li t0, 0
    sw t0, 416(sp)
L49:
    lw a0, 416(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L50:
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
