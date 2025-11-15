.data
.text
    .globl main
L0:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L1:
    li t0, 0
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    sw t0, 32(sp)
L3:
    j L6
L4:
    li t0, 100
    sw t0, 40(sp)
L5:
    lw t0, 40(sp)
    sw t0, 32(sp)
L6:
    li t0, 42
    sw t0, 48(sp)
L7:
    lw t0, 48(sp)
    sw t0, 32(sp)
L8:
    li t0, 0
    sw t0, 56(sp)
L9:
    lw t0, 56(sp)
    sw t0, 64(sp)
L10:
    li t0, 3
    sw t0, 72(sp)
L11:
    lw t3, 64(sp)
    lw t4, 72(sp)
    blt t3, t4, L13
L12:
    j L19
L13:
    li t0, 1
    sw t0, 80(sp)
L14:
    lw t0, 64(sp)
    lw t1, 80(sp)
    add t2, t0, t1
    sw t2, 88(sp)
L15:
    lw t0, 88(sp)
    sw t0, 64(sp)
L16:
    j L10
L17:
L18:
    j L19
L19:
    li t0, 0
    sw t0, 96(sp)
L20:
    lw t0, 96(sp)
    sw t0, 64(sp)
L21:
    li t0, 15
    sw t0, 104(sp)
L22:
    lw t3, 64(sp)
    lw t4, 104(sp)
    blt t3, t4, L28
L23:
    j L46
L24:
    li t0, 1
    sw t0, 112(sp)
L25:
    lw t0, 64(sp)
    lw t1, 112(sp)
    add t2, t0, t1
    sw t2, 120(sp)
L26:
    lw t0, 120(sp)
    sw t0, 64(sp)
L27:
    j L21
L28:
    li t0, 3
    sw t0, 128(sp)
L29:
    lw t0, 64(sp)
    lw t1, 128(sp)
    rem t2, t0, t1
    sw t2, 136(sp)
L30:
    li t0, 0
    sw t0, 144(sp)
L31:
    lw t3, 136(sp)
    lw t4, 144(sp)
    beq t3, t4, L33
L32:
    j L36
L33:
    j L24
L34:
L35:
    j L36
L36:
    li t0, 10
    sw t0, 152(sp)
L37:
    lw t3, 64(sp)
    lw t4, 152(sp)
    bge t3, t4, L39
L38:
    j L42
L39:
    j L46
L40:
L41:
    j L42
L42:
    lw t0, 32(sp)
    lw t1, 64(sp)
    add t2, t0, t1
    sw t2, 160(sp)
L43:
    lw t0, 160(sp)
    sw t0, 32(sp)
L44:
L45:
    j L24
L46:
    li t0, 0
    sw t0, 168(sp)
L47:
    lw t0, 168(sp)
    sw t0, 64(sp)
L48:
    li t0, 1
    sw t0, 176(sp)
L49:
    lw t0, 64(sp)
    lw t1, 176(sp)
    add t2, t0, t1
    sw t2, 184(sp)
L50:
    lw t0, 184(sp)
    sw t0, 64(sp)
L51:
    li t0, 2
    sw t0, 192(sp)
L52:
    lw t0, 64(sp)
    lw t1, 192(sp)
    rem t2, t0, t1
    sw t2, 200(sp)
L53:
    li t0, 1
    sw t0, 208(sp)
L54:
    lw t3, 200(sp)
    lw t4, 208(sp)
    beq t3, t4, L56
L55:
    j L59
L56:
    j L68
L57:
L58:
    j L59
L59:
    li t0, 8
    sw t0, 216(sp)
L60:
    lw t3, 64(sp)
    lw t4, 216(sp)
    bge t3, t4, L62
L61:
    j L65
L62:
    j L71
L63:
L64:
    j L65
L65:
    lw t0, 32(sp)
    lw t1, 64(sp)
    add t2, t0, t1
    sw t2, 224(sp)
L66:
    lw t0, 224(sp)
    sw t0, 32(sp)
L67:
L68:
    li t0, 20
    sw t0, 232(sp)
L69:
    lw t3, 64(sp)
    lw t4, 232(sp)
    blt t3, t4, L48
L70:
    j L71
L71:
    li t0, 0
    sw t0, 240(sp)
L72:
    lw t0, 240(sp)
    sw t0, 64(sp)
L73:
    li t0, 5
    sw t0, 248(sp)
L74:
    lw t3, 64(sp)
    lw t4, 248(sp)
    blt t3, t4, L80
L75:
    j L117
L76:
    li t0, 1
    sw t0, 256(sp)
L77:
    lw t0, 64(sp)
    lw t1, 256(sp)
    add t2, t0, t1
    sw t2, 264(sp)
L78:
    lw t0, 264(sp)
    sw t0, 64(sp)
L79:
    j L73
L80:
    li t0, 0
    sw t0, 272(sp)
L81:
    lw t0, 272(sp)
    sw t0, 280(sp)
L82:
    li t0, 5
    sw t0, 288(sp)
L83:
    lw t3, 280(sp)
    lw t4, 288(sp)
    blt t3, t4, L89
L84:
    j L106
L85:
    li t0, 1
    sw t0, 296(sp)
L86:
    lw t0, 280(sp)
    lw t1, 296(sp)
    add t2, t0, t1
    sw t2, 304(sp)
L87:
    lw t0, 304(sp)
    sw t0, 280(sp)
L88:
    j L82
L89:
    li t0, 2
    sw t0, 312(sp)
L90:
    lw t3, 280(sp)
    lw t4, 312(sp)
    beq t3, t4, L92
L91:
    j L95
L92:
    j L85
L93:
L94:
    j L95
L95:
    li t0, 3
    sw t0, 320(sp)
L96:
    lw t3, 280(sp)
    lw t4, 320(sp)
    beq t3, t4, L98
L97:
    j L101
L98:
    j L106
L99:
L100:
    j L101
L101:
    li t0, 1
    sw t0, 328(sp)
L102:
    lw t0, 32(sp)
    lw t1, 328(sp)
    add t2, t0, t1
    sw t2, 336(sp)
L103:
    lw t0, 336(sp)
    sw t0, 32(sp)
L104:
L105:
    j L85
L106:
    li t0, 2
    sw t0, 344(sp)
L107:
    lw t3, 64(sp)
    lw t4, 344(sp)
    beq t3, t4, L109
L108:
    j L112
L109:
    j L76
L110:
L111:
    j L112
L112:
    li t0, 10
    sw t0, 352(sp)
L113:
    lw t0, 32(sp)
    lw t1, 352(sp)
    add t2, t0, t1
    sw t2, 360(sp)
L114:
    lw t0, 360(sp)
    sw t0, 32(sp)
L115:
L116:
    j L76
L117:
    li t0, 0
    sw t0, 368(sp)
L118:
    lw a0, 368(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L119:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
