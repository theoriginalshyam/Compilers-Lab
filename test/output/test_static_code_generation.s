.data
global_static:
    .word 100
Global$t13:
    .word 100
normal_global:
    .word 8
Global$t15:
    .word 8
function1_t_func1_static_static_0_init:
    .word 0
function1_t_func1_static_static_0:
    .word 0
main_t_Block_2_count_static_1_init:
    .word 0
main_t_Block_2_count_static_1:
    .word 0
_str_Block_2$t3:
    .asciz "%d "
_str_main_t$t4:
    .asciz "\n%d %d\n"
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
    li t0, 8
    la t6, Global$t15
    sw t0, 0(t6)
L3:
    la t6, Global$t15
    lw t0, 0(t6)
    la t6, normal_global
    sw t0, 0(t6)
L4:
function1:
    addi sp, sp, -112
    sd ra, 104(sp)
    sd s0, 96(sp)
    addi s0, sp, 112
L5:
    li t0, 10
    sw t0, 40(sp)
L6:
    la t6, function1_t_func1_static_static_0_init
    lw t3, 0(t6)
    li t4, 0
    bne t3, t4, L9
L7:
    lw t0, 40(sp)
    la t6, function1_t_func1_static_static_0
    sw t0, 0(t6)
L8:
    li t0, 1
    la t6, function1_t_func1_static_static_0_init
    sw t0, 0(t6)
L9:
    la t6, function1_t_func1_static_static_0
    lw t0, 0(t6)
    sw t0, 48(sp)
L10:
    la t6, function1_t_func1_static_static_0
    lw t0, 0(t6)
    addi t2, t0, 1
    la t6, function1_t_func1_static_static_0
    sw t2, 0(t6)
L11:
    ld s0, 96(sp)
    ld ra, 104(sp)
    addi sp, sp, 112
    ret
L12:
L13:
main:
    addi sp, sp, -192
    sd ra, 184(sp)
    sd s0, 176(sp)
    addi s0, sp, 192
L14:
    li t0, 0
    sw t0, 80(sp)
L15:
    lw t0, 80(sp)
    sw t0, 136(sp)
L16:
    li t0, 5
    sw t0, 88(sp)
L17:
    lw t3, 136(sp)
    lw t4, 88(sp)
    blt t3, t4, L22
L18:
    j L34
L19:
    lw t0, 136(sp)
    sw t0, 96(sp)
L20:
    lw t0, 136(sp)
    addi t2, t0, 1
    sw t2, 136(sp)
L21:
    j L16
L22:
    li t0, 2
    sw t0, 40(sp)
L23:
    la t6, main_t_Block_2_count_static_1_init
    lw t3, 0(t6)
    li t4, 0
    bne t3, t4, L26
L24:
    lw t0, 40(sp)
    la t6, main_t_Block_2_count_static_1
    sw t0, 0(t6)
L25:
    li t0, 1
    la t6, main_t_Block_2_count_static_1_init
    sw t0, 0(t6)
L26:
    la t6, main_t_Block_2_count_static_1
    lw t0, 0(t6)
    sw t0, 48(sp)
L27:
    la t6, main_t_Block_2_count_static_1
    lw t0, 0(t6)
    addi t2, t0, 1
    la t6, main_t_Block_2_count_static_1
    sw t2, 0(t6)
L28:
    la t0, _str_Block_2$t3
    sd t0, 64(sp)
L29:
    ld a0, 64(sp)
L30:
    la t6, main_t_Block_2_count_static_1
    lw a1, 0(t6)
L31:
    call printf
    sw a0, 72(sp)
L32:
L33:
    j L19
L34:
    la t0, _str_main_t$t4
    sd t0, 112(sp)
L35:
    ld a0, 112(sp)
L36:
    la t6, normal_global
    lw a1, 0(t6)
L37:
    la t6, global_static
    lw a2, 0(t6)
L38:
    call printf
    sw a0, 120(sp)
L39:
    li t0, 0
    sw t0, 128(sp)
L40:
    lw a0, 128(sp)
    ld s0, 176(sp)
    ld ra, 184(sp)
    addi sp, sp, 192
    ret
L41:
    ld s0, 176(sp)
    ld ra, 184(sp)
    addi sp, sp, 192
    ret
