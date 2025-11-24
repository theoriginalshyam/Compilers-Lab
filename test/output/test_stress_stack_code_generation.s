.data
_str_main_t$t2:
    .asciz "Result1: %d (expected: 136)\n"
_str_main_t$t60:
    .asciz "Array sum: %d (expected: 1500)\n"
_str_main_t$t7:
    .asciz "Result2: %d (expected: 36)\n"
_str_nested_func_t$t10:
    .asciz "Nested func locals: %d %d %d\n"
_str_test_many_locals_t$t48:
    .asciz "Sum of 16 locals: %d\n"
.text
    .globl main
L0:
test_many_locals:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L1:
    li t0, 1
    sw t0, 160(sp)
L2:
    lw t0, 160(sp)
    sw t0, 96(sp)
L3:
    li t0, 2
    sw t0, 248(sp)
L4:
    lw t0, 248(sp)
    sw t0, 152(sp)
L5:
    li t0, 3
    sw t0, 424(sp)
L6:
    lw t0, 424(sp)
    sw t0, 144(sp)
L7:
    li t0, 4
    sw t0, 432(sp)
L8:
    lw t0, 432(sp)
    sw t0, 136(sp)
L9:
    li t0, 5
    sw t0, 440(sp)
L10:
    lw t0, 440(sp)
    sw t0, 128(sp)
L11:
    li t0, 6
    sw t0, 168(sp)
L12:
    lw t0, 168(sp)
    sw t0, 120(sp)
L13:
    li t0, 7
    sw t0, 176(sp)
L14:
    lw t0, 176(sp)
    sw t0, 112(sp)
L15:
    li t0, 8
    sw t0, 184(sp)
L16:
    lw t0, 184(sp)
    sw t0, 104(sp)
L17:
    li t0, 9
    sw t0, 192(sp)
L18:
    lw t0, 192(sp)
    sw t0, 24(sp)
L19:
    li t0, 10
    sw t0, 200(sp)
L20:
    lw t0, 200(sp)
    sw t0, 88(sp)
L21:
    li t0, 11
    sw t0, 208(sp)
L22:
    lw t0, 208(sp)
    sw t0, 80(sp)
L23:
    li t0, 12
    sw t0, 216(sp)
L24:
    lw t0, 216(sp)
    sw t0, 72(sp)
L25:
    li t0, 13
    sw t0, 224(sp)
L26:
    lw t0, 224(sp)
    sw t0, 64(sp)
L27:
    li t0, 14
    sw t0, 232(sp)
L28:
    lw t0, 232(sp)
    sw t0, 56(sp)
L29:
    li t0, 15
    sw t0, 240(sp)
L30:
    lw t0, 240(sp)
    sw t0, 48(sp)
L31:
    li t0, 16
    sw t0, 256(sp)
L32:
    lw t0, 256(sp)
    sw t0, 40(sp)
L33:
    lw t0, 96(sp)
    lw t1, 152(sp)
    add t2, t0, t1
    sw t2, 264(sp)
L34:
    lw t0, 264(sp)
    lw t1, 144(sp)
    add t2, t0, t1
    sw t2, 272(sp)
L35:
    lw t0, 272(sp)
    lw t1, 136(sp)
    add t2, t0, t1
    sw t2, 280(sp)
L36:
    lw t0, 280(sp)
    lw t1, 128(sp)
    add t2, t0, t1
    sw t2, 288(sp)
L37:
    lw t0, 288(sp)
    lw t1, 120(sp)
    add t2, t0, t1
    sw t2, 296(sp)
L38:
    lw t0, 296(sp)
    lw t1, 112(sp)
    add t2, t0, t1
    sw t2, 304(sp)
L39:
    lw t0, 304(sp)
    lw t1, 104(sp)
    add t2, t0, t1
    sw t2, 312(sp)
L40:
    lw t0, 312(sp)
    lw t1, 24(sp)
    add t2, t0, t1
    sw t2, 320(sp)
L41:
    lw t0, 320(sp)
    lw t1, 88(sp)
    add t2, t0, t1
    sw t2, 328(sp)
L42:
    lw t0, 328(sp)
    lw t1, 80(sp)
    add t2, t0, t1
    sw t2, 336(sp)
L43:
    lw t0, 336(sp)
    lw t1, 72(sp)
    add t2, t0, t1
    sw t2, 344(sp)
L44:
    lw t0, 344(sp)
    lw t1, 64(sp)
    add t2, t0, t1
    sw t2, 352(sp)
L45:
    lw t0, 352(sp)
    lw t1, 56(sp)
    add t2, t0, t1
    sw t2, 360(sp)
L46:
    lw t0, 360(sp)
    lw t1, 48(sp)
    add t2, t0, t1
    sw t2, 368(sp)
L47:
    lw t0, 368(sp)
    lw t1, 40(sp)
    add t2, t0, t1
    sw t2, 376(sp)
L48:
    lw t0, 376(sp)
    sw t0, 32(sp)
L49:
    la t0, _str_test_many_locals_t$t48
    sd t0, 408(sp)
L50:
    ld a0, 408(sp)
L51:
    lw a1, 32(sp)
L52:
    call printf
    sw a0, 416(sp)
L53:
    lw a0, 32(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L54:
L55:
nested_func:
    addi sp, sp, -336
    sd ra, 328(sp)
    sd s0, 320(sp)
    addi s0, sp, 336
    sw a0, 280(sp)
L56:
    li t0, 1
    sw t0, 232(sp)
L57:
    lw t0, 280(sp)
    lw t1, 232(sp)
    add t2, t0, t1
    sw t2, 240(sp)
L58:
    lw t0, 240(sp)
    sw t0, 288(sp)
L59:
    li t0, 2
    sw t0, 248(sp)
L60:
    lw t0, 280(sp)
    lw t1, 248(sp)
    add t2, t0, t1
    sw t2, 256(sp)
L61:
    lw t0, 256(sp)
    sw t0, 296(sp)
L62:
    li t0, 3
    sw t0, 264(sp)
L63:
    lw t0, 280(sp)
    lw t1, 264(sp)
    add t2, t0, t1
    sw t2, 272(sp)
L64:
    lw t0, 272(sp)
    sw t0, 304(sp)
L65:
    la t0, _str_nested_func_t$t10
    sd t0, 200(sp)
L66:
    ld a0, 200(sp)
L67:
    lw a1, 288(sp)
L68:
    lw a2, 296(sp)
L69:
    lw a3, 304(sp)
L70:
    call printf
    sw a0, 208(sp)
L71:
    lw t0, 288(sp)
    lw t1, 296(sp)
    add t2, t0, t1
    sw t2, 216(sp)
L72:
    lw t0, 216(sp)
    lw t1, 304(sp)
    add t2, t0, t1
    sw t2, 224(sp)
L73:
    lw a0, 224(sp)
    ld s0, 320(sp)
    ld ra, 328(sp)
    addi sp, sp, 336
    ret
L74:
L75:
main:
    addi sp, sp, -784
    sd ra, 776(sp)
    sd s0, 768(sp)
    addi s0, sp, 784
L76:
    call test_many_locals
    sw a0, 240(sp)
L77:
    lw t0, 240(sp)
    sw t0, 720(sp)
L78:
    la t0, _str_main_t$t2
    sd t0, 336(sp)
L79:
    ld a0, 336(sp)
L80:
    lw a1, 720(sp)
L81:
    call printf
    sw a0, 408(sp)
L82:
    li t0, 10
    sw t0, 536(sp)
L83:
    lw a0, 536(sp)
L84:
    call nested_func
    sw a0, 608(sp)
L85:
    lw t0, 608(sp)
    sw t0, 728(sp)
L86:
    la t0, _str_main_t$t7
    sd t0, 704(sp)
L87:
    ld a0, 704(sp)
L88:
    lw a1, 728(sp)
L89:
    call printf
    sw a0, 712(sp)
L90:
    li t0, 0
    sw t0, 248(sp)
L91:
    lw t0, 248(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 256(sp)
L92:
    addi t0, sp, 728
    lw t1, 256(sp)
    add t2, t0, t1
    sd t2, 264(sp)
L93:
    li t0, 100
    sw t0, 272(sp)
L94:
    lw t0, 272(sp)
    ld t2, 264(sp)
    sw t0, 0(t2)
L95:
    li t0, 1
    sw t0, 280(sp)
L96:
    lw t0, 280(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 288(sp)
L97:
    addi t0, sp, 728
    lw t1, 288(sp)
    add t2, t0, t1
    sd t2, 296(sp)
L98:
    li t0, 200
    sw t0, 304(sp)
L99:
    lw t0, 304(sp)
    ld t2, 296(sp)
    sw t0, 0(t2)
L100:
    li t0, 2
    sw t0, 344(sp)
L101:
    lw t0, 344(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 352(sp)
L102:
    addi t0, sp, 728
    lw t1, 352(sp)
    add t2, t0, t1
    sd t2, 360(sp)
L103:
    li t0, 300
    sw t0, 368(sp)
L104:
    lw t0, 368(sp)
    ld t2, 360(sp)
    sw t0, 0(t2)
L105:
    li t0, 3
    sw t0, 376(sp)
L106:
    lw t0, 376(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 384(sp)
L107:
    addi t0, sp, 728
    lw t1, 384(sp)
    add t2, t0, t1
    sd t2, 392(sp)
L108:
    li t0, 400
    sw t0, 400(sp)
L109:
    lw t0, 400(sp)
    ld t2, 392(sp)
    sw t0, 0(t2)
L110:
    li t0, 4
    sw t0, 416(sp)
L111:
    lw t0, 416(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 424(sp)
L112:
    addi t0, sp, 728
    lw t1, 424(sp)
    add t2, t0, t1
    sd t2, 432(sp)
L113:
    li t0, 500
    sw t0, 440(sp)
L114:
    lw t0, 440(sp)
    ld t2, 432(sp)
    sw t0, 0(t2)
L115:
    li t0, 0
    sw t0, 448(sp)
L116:
    lw t0, 448(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 456(sp)
L117:
    addi t0, sp, 728
    lw t1, 456(sp)
    add t2, t0, t1
    sd t2, 464(sp)
L118:
    li t0, 1
    sw t0, 472(sp)
L119:
    lw t0, 472(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 480(sp)
L120:
    addi t0, sp, 728
    lw t1, 480(sp)
    add t2, t0, t1
    sd t2, 488(sp)
L121:
    ld t3, 464(sp)
    lw t0, 0(t3)
    ld t4, 488(sp)
    lw t1, 0(t4)
    add t2, t0, t1
    sw t2, 496(sp)
L122:
    li t0, 2
    sw t0, 504(sp)
L123:
    lw t0, 504(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 512(sp)
L124:
    addi t0, sp, 728
    lw t1, 512(sp)
    add t2, t0, t1
    sd t2, 520(sp)
L125:
    lw t0, 496(sp)
    ld t4, 520(sp)
    lw t1, 0(t4)
    add t2, t0, t1
    sw t2, 528(sp)
L126:
    li t0, 3
    sw t0, 544(sp)
L127:
    lw t0, 544(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 552(sp)
L128:
    addi t0, sp, 728
    lw t1, 552(sp)
    add t2, t0, t1
    sd t2, 560(sp)
L129:
    lw t0, 528(sp)
    ld t4, 560(sp)
    lw t1, 0(t4)
    add t2, t0, t1
    sw t2, 568(sp)
L130:
    li t0, 4
    sw t0, 576(sp)
L131:
    lw t0, 576(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 584(sp)
L132:
    addi t0, sp, 728
    lw t1, 584(sp)
    add t2, t0, t1
    sd t2, 592(sp)
L133:
    lw t0, 568(sp)
    ld t4, 592(sp)
    lw t1, 0(t4)
    add t2, t0, t1
    sw t2, 600(sp)
L134:
    lw t0, 600(sp)
    sw t0, 768(sp)
L135:
    la t0, _str_main_t$t60
    sd t0, 656(sp)
L136:
    ld a0, 656(sp)
L137:
    lw a1, 768(sp)
L138:
    call printf
    sw a0, 664(sp)
L139:
    li t0, 0
    sw t0, 672(sp)
L140:
    lw a0, 672(sp)
    ld s0, 768(sp)
    ld ra, 776(sp)
    addi sp, sp, 784
    ret
L141:
    ld s0, 768(sp)
    ld ra, 776(sp)
    addi sp, sp, 784
    ret
