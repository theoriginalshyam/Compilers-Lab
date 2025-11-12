.data
:
    .word 0
Global$t13:
    .word 0
normal_global:
    .word 0
:
    .word 0
:
    .word initialized
:
    .word 0
:
    .word initialized
:
    .word 0
:
    .word 0
:
    .word initialized
:
    .word 0
:
    .word initialized
:
    .word 0
:
    .word initialized
:
    .word 0
:
    .word initialized
:
    .word 0
:
    .word initialized
:
    .word 0
:
    .word initialized
:
    .word 0
:
    .word initialized
:
    .word 0
:
    .word initialized
_str_Block_10$t3:
    .asciz "%d "
_str_main_t$t4:
    .asciz "\n"
.text
    .globl main
L0:
    li t0, 100
    la t6, Global$t13
    sw t0, 0(t6)
L1:
    la t6, Global$t13
    lw t0, 0(t6)
    la t6, global_static
    sw t0, 0(t6)
L2:
function1:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L3:
    li t0, 10
    sw t0, 24(sp)
L4:
    la t6, function1_t_func1_static_static_0_init
    lw t3, 0(t6)
    li t4, 0
    bne t3, t4, L7
L5:
    lw t0, 24(sp)
    la t6, function1_t_func1_static_static_0
    sw t0, 0(t6)
L6:
    li t0, 1
    la t6, function1_t_func1_static_static_0_init
    sw t0, 0(t6)
L7:
    la t6, function1_t_func1_static_static_0
    lw t0, 0(t6)
    sw t0, 32(sp)
L8:
    la t6, function1_t_func1_static_static_0
    lw t0, 0(t6)
    addi t2, t0, 1
    la t6, function1_t_func1_static_static_0
    sw t2, 0(t6)
L9:
L10:
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
function2:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L11:
    li t0, 20
    sw t0, 40(sp)
L12:
    la t6, function2_t_func2_static_static_1_init
    lw t3, 0(t6)
    li t4, 0
    bne t3, t4, L15
L13:
    lw t0, 40(sp)
    la t6, function2_t_func2_static_static_1
    sw t0, 0(t6)
L14:
    li t0, 1
    la t6, function2_t_func2_static_static_1_init
    sw t0, 0(t6)
L15:
    la t6, function2_t_func2_static_static_1
    lw t0, 0(t6)
    la t6, function2_t_another_static_static_2
    lw t1, 0(t6)
    add t2, t0, t1
    la t6, function2_t_func2_static_static_1
    sw t2, 0(t6)
L16:
L17:
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
nested_scopes:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L18:
    li t0, 5
    sw t0, 48(sp)
L19:
    la t6, nested_scopes_t_outer_static_static_3_init
    lw t3, 0(t6)
    li t4, 0
    bne t3, t4, L22
L20:
    lw t0, 48(sp)
    la t6, nested_scopes_t_outer_static_static_3
    sw t0, 0(t6)
L21:
    li t0, 1
    la t6, nested_scopes_t_outer_static_static_3_init
    sw t0, 0(t6)
L22:
    li t0, 15
    sw t0, 56(sp)
L23:
    la t6, nested_scopes_t_Block_3_inner_static_static_4_init
    lw t3, 0(t6)
    li t4, 0
    bne t3, t4, L26
L24:
    lw t0, 56(sp)
    la t6, nested_scopes_t_Block_3_inner_static_static_4
    sw t0, 0(t6)
L25:
    li t0, 1
    la t6, nested_scopes_t_Block_3_inner_static_static_4_init
    sw t0, 0(t6)
L26:
L27:
    li t0, 25
    sw t0, 64(sp)
L28:
    la t6, nested_scopes_t_Block_4_another_inner_static_5_init
    lw t3, 0(t6)
    li t4, 0
    bne t3, t4, L31
L29:
    lw t0, 64(sp)
    la t6, nested_scopes_t_Block_4_another_inner_static_5
    sw t0, 0(t6)
L30:
    li t0, 1
    la t6, nested_scopes_t_Block_4_another_inner_static_5_init
    sw t0, 0(t6)
L31:
L32:
L33:
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
same_name_different_scopes:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L34:
    li t0, 1
    sw t0, 72(sp)
L35:
    la t6, same_name_different_scopes_t_counter_static_6_init
    lw t3, 0(t6)
    li t4, 0
    bne t3, t4, L38
L36:
    lw t0, 72(sp)
    la t6, same_name_different_scopes_t_counter_static_6
    sw t0, 0(t6)
L37:
    li t0, 1
    la t6, same_name_different_scopes_t_counter_static_6_init
    sw t0, 0(t6)
L38:
    li t0, 2
    sw t0, 80(sp)
L39:
    la t6, same_name_different_scopes_t_Block_6_counter_static_7_init
    lw t3, 0(t6)
    li t4, 0
    bne t3, t4, L42
L40:
    lw t0, 80(sp)
    la t6, same_name_different_scopes_t_Block_6_counter_static_7
    sw t0, 0(t6)
L41:
    li t0, 1
    la t6, same_name_different_scopes_t_Block_6_counter_static_7_init
    sw t0, 0(t6)
L42:
L43:
L44:
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
function_a:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L45:
    li t0, 100
    sw t0, 88(sp)
L46:
    la t6, function_a_t_shared_name_static_8_init
    lw t3, 0(t6)
    li t4, 0
    bne t3, t4, L49
L47:
    lw t0, 88(sp)
    la t6, function_a_t_shared_name_static_8
    sw t0, 0(t6)
L48:
    li t0, 1
    la t6, function_a_t_shared_name_static_8_init
    sw t0, 0(t6)
L49:
L50:
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
function_b:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L51:
    li t0, 200
    sw t0, 96(sp)
L52:
    la t6, function_b_t_shared_name_static_9_init
    lw t3, 0(t6)
    li t4, 0
    bne t3, t4, L55
L53:
    lw t0, 96(sp)
    la t6, function_b_t_shared_name_static_9
    sw t0, 0(t6)
L54:
    li t0, 1
    la t6, function_b_t_shared_name_static_9_init
    sw t0, 0(t6)
L55:
L56:
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
main:
    addi sp, sp, -256
    sd ra, 248(sp)
    sd s0, 240(sp)
    addi s0, sp, 256
L57:
    li t0, 0
    sw t0, 104(sp)
L58:
    lw t0, 104(sp)
    sw t0, 112(sp)
L59:
    li t0, 5
    sw t0, 120(sp)
L60:
    lw t3, 112(sp)
    lw t4, 120(sp)
    blt t3, t4, L65
L61:
    j L77
L62:
    lw t0, 112(sp)
    sw t0, 128(sp)
L63:
    lw t0, 112(sp)
    addi t2, t0, 1
    sw t2, 112(sp)
L64:
    j L59
L65:
    li t0, 2
    sw t0, 136(sp)
L66:
    la t6, main_t_Block_10_count_static_10_init
    lw t3, 0(t6)
    li t4, 0
    bne t3, t4, L69
L67:
    lw t0, 136(sp)
    la t6, main_t_Block_10_count_static_10
    sw t0, 0(t6)
L68:
    li t0, 1
    la t6, main_t_Block_10_count_static_10_init
    sw t0, 0(t6)
L69:
    la t6, main_t_Block_10_count_static_10
    lw t0, 0(t6)
    sw t0, 144(sp)
L70:
    la t6, main_t_Block_10_count_static_10
    lw t0, 0(t6)
    addi t2, t0, 1
    la t6, main_t_Block_10_count_static_10
    sw t2, 0(t6)
L71:
    la t0, _str_Block_10$t3
    sd t0, 152(sp)
L72:
    ld a0, 152(sp)
L73:
    la t6, main_t_Block_10_count_static_10
    lw a1, 0(t6)
L74:
    call printf
    sw a0, 160(sp)
L75:
L76:
    j L62
L77:
    la t0, _str_main_t$t4
    sd t0, 168(sp)
L78:
    ld a0, 168(sp)
L79:
    call printf
    sw a0, 176(sp)
L80:
    li t0, 0
    sw t0, 184(sp)
L81:
    lw a0, 184(sp)
    ld s0, 240(sp)
    ld ra, 248(sp)
    addi sp, sp, 256
    ret
L82:
