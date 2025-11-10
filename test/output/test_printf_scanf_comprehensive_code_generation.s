.data
_str_main_t$t0:
    .asciz "to check multiple args: %d %f %c %s\n"
_str_main_t$t12:
    .asciz "Variables: %d %f %c\n"
_str_main_t$t17:
    .asciz "%d %d %d"
_str_main_t$t22:
    .asciz "You have entered: %d, %d, %d\n"
_str_main_t$t25:
    .asciz "test.txt"
_str_main_t$t26:
    .asciz "w"
_str_main_t$t28:
    .asciz "Number: %d\n"
_str_main_t$t32:
    .asciz "test.txt"
_str_main_t$t33:
    .asciz "r"
_str_main_t$t35:
    .asciz "%d"
_str_main_t$t39:
    .asciz "File read: %d\n"
_str_main_t$t4:
    .asciz "hello"
_str_main_t$t41:
    .asciz "Function result: %d\n"
.text
    .globl main
L0:
getValue:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L1:
    li t0, 42
    sw t0, 24(sp)
L2:
    lw a0, 24(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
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
    sw t0, 32(sp)
L6:
    li t0, 100
    sw t0, 40(sp)
L7:
    lw t0, 48(sp)
    sw t0, 56(sp)
L8:
    lw t0, 64(sp)
    sw t0, 72(sp)
L9:
    la t0, _str_main_t$t4
    sw t0, 80(sp)
L10:
    lw a0, 32(sp)
L11:
    lw a1, 40(sp)
L12:
    lw a2, 56(sp)
L13:
    lw a3, 72(sp)
L14:
    lw a4, 80(sp)
L15:
    call printf
    sw a0, 88(sp)
L16:
    li t0, 123
    sw t0, 96(sp)
L17:
    lw t0, 96(sp)
    sw t0, 104(sp)
L18:
    lw t0, 112(sp)
    sw t0, 120(sp)
L19:
    lw t0, 120(sp)
    sw t0, 128(sp)
L20:
    lw t0, 136(sp)
    sw t0, 144(sp)
L21:
    lw t0, 144(sp)
    sw t0, 152(sp)
L22:
    la t0, _str_main_t$t12
    sw t0, 160(sp)
L23:
    lw a0, 160(sp)
L24:
    lw a1, 104(sp)
L25:
    lw a2, 128(sp)
L26:
    lw a3, 152(sp)
L27:
    call printf
    sw a0, 168(sp)
L28:
    la t0, _str_main_t$t17
    sw t0, 176(sp)
L29:
    lw t0, 184(sp)
    sw t1, 192(sp)
L30:
    lw t0, 200(sp)
    sw t1, 208(sp)
L31:
    lw t0, 216(sp)
    sw t1, 224(sp)
L32:
    lw a0, 176(sp)
L33:
    lw a1, 192(sp)
L34:
    lw a2, 208(sp)
L35:
    lw a3, 224(sp)
L36:
    call scanf
    sw a0, 232(sp)
L37:
    la t0, _str_main_t$t22
    sw t0, 240(sp)
L38:
    lw a0, 240(sp)
L39:
    lw a1, 184(sp)
L40:
    lw a2, 200(sp)
L41:
    lw a3, 216(sp)
L42:
    call printf
    sw a0, 248(sp)
L43:
    la t0, _str_main_t$t25
    sw t0, 256(sp)
L44:
    la t0, _str_main_t$t26
    sw t0, 264(sp)
L45:
    lw a0, 256(sp)
L46:
    lw a1, 264(sp)
L47:
    call fopen
    sw a0, 272(sp)
L48:
    lw t0, 272(sp)
    sw t0, 280(sp)
L49:
    la t0, _str_main_t$t28
    sw t0, 288(sp)
L50:
    li t0, 42
    sw t0, 296(sp)
L51:
    lw a0, 280(sp)
L52:
    lw a1, 288(sp)
L53:
    lw a2, 296(sp)
L54:
    call fprintf
    sw a0, 304(sp)
L55:
    lw a0, 280(sp)
L56:
    call fclose
    sw a0, 312(sp)
L57:
    la t0, _str_main_t$t32
    sw t0, 320(sp)
L58:
    la t0, _str_main_t$t33
    sw t0, 328(sp)
L59:
    lw a0, 320(sp)
L60:
    lw a1, 328(sp)
L61:
    call fopen
    sw a0, 336(sp)
L62:
    lw t0, 336(sp)
    sw t0, 280(sp)
L63:
    la t0, _str_main_t$t35
    sw t0, 344(sp)
L64:
    lw t0, 104(sp)
    sw t1, 352(sp)
L65:
    lw a0, 280(sp)
L66:
    lw a1, 344(sp)
L67:
    lw a2, 352(sp)
L68:
    call fscanf
    sw a0, 360(sp)
L69:
    lw a0, 280(sp)
L70:
    call fclose
    sw a0, 368(sp)
L71:
    la t0, _str_main_t$t39
    sw t0, 376(sp)
L72:
    lw a0, 376(sp)
L73:
    lw a1, 104(sp)
L74:
    call printf
    sw a0, 384(sp)
L75:
    la t0, _str_main_t$t41
    sw t0, 392(sp)
L76:
    call getValue
    sw a0, 400(sp)
L77:
    lw a0, 392(sp)
L78:
    lw a1, 400(sp)
L79:
    call printf
    sw a0, 408(sp)
L80:
    li t0, 0
    sw t0, 416(sp)
L81:
    lw a0, 416(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L82:
