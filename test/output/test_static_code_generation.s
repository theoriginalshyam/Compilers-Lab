.data
global_static:
    .word 0
Global$t13:
    .word 100
normal_global:
    .word 0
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
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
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
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L11:
    li t0, 0
    sw t0, 40(sp)
L12:
    lw t0, 40(sp)
    sw t0, 48(sp)
L13:
    li t0, 5
    sw t0, 56(sp)
L14:
    lw t3, 48(sp)
    lw t4, 56(sp)
    blt t3, t4, L19
L15:
    j L31
L16:
    lw t0, 48(sp)
    sw t0, 64(sp)
L17:
    lw t0, 48(sp)
    addi t2, t0, 1
    sw t2, 48(sp)
L18:
    j L13
L19:
    li t0, 2
    sw t0, 72(sp)
L20:
    la t6, main_t_Block_2_count_static_1_init
    lw t3, 0(t6)
    li t4, 0
    bne t3, t4, L23
L21:
    lw t0, 72(sp)
    la t6, main_t_Block_2_count_static_1
    sw t0, 0(t6)
L22:
    li t0, 1
    la t6, main_t_Block_2_count_static_1_init
    sw t0, 0(t6)
L23:
    la t6, main_t_Block_2_count_static_1
    lw t0, 0(t6)
    sw t0, 80(sp)
L24:
    la t6, main_t_Block_2_count_static_1
    lw t0, 0(t6)
    addi t2, t0, 1
    la t6, main_t_Block_2_count_static_1
    sw t2, 0(t6)
L25:
    la t0, _str_Block_2$t3
    sd t0, 88(sp)
L26:
    ld a0, 88(sp)
L27:
    la t6, main_t_Block_2_count_static_1
    lw a1, 0(t6)
L28:
    call printf
    sw a0, 96(sp)
L29:
L30:
    j L16
L31:
    la t0, _str_main_t$t4
    sd t0, 104(sp)
L32:
    ld a0, 104(sp)
L33:
    call printf
    sw a0, 112(sp)
L34:
    li t0, 0
    sw t0, 120(sp)
L35:
    lw a0, 120(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L36:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
