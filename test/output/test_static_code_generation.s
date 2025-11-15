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
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L10:
L11:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L12:
    li t0, 0
    sw t0, 40(sp)
L13:
    lw t0, 40(sp)
    sw t0, 48(sp)
L14:
    li t0, 5
    sw t0, 56(sp)
L15:
    lw t3, 48(sp)
    lw t4, 56(sp)
    blt t3, t4, L20
L16:
    j L32
L17:
    lw t0, 48(sp)
    sw t0, 64(sp)
L18:
    lw t0, 48(sp)
    addi t2, t0, 1
    sw t2, 48(sp)
L19:
    j L14
L20:
    li t0, 2
    sw t0, 72(sp)
L21:
    la t6, main_t_Block_2_count_static_1_init
    lw t3, 0(t6)
    li t4, 0
    bne t3, t4, L24
L22:
    lw t0, 72(sp)
    la t6, main_t_Block_2_count_static_1
    sw t0, 0(t6)
L23:
    li t0, 1
    la t6, main_t_Block_2_count_static_1_init
    sw t0, 0(t6)
L24:
    la t6, main_t_Block_2_count_static_1
    lw t0, 0(t6)
    sw t0, 80(sp)
L25:
    la t6, main_t_Block_2_count_static_1
    lw t0, 0(t6)
    addi t2, t0, 1
    la t6, main_t_Block_2_count_static_1
    sw t2, 0(t6)
L26:
    la t0, _str_Block_2$t3
    sd t0, 88(sp)
L27:
    ld a0, 88(sp)
L28:
    la t6, main_t_Block_2_count_static_1
    lw a1, 0(t6)
L29:
    call printf
    sw a0, 96(sp)
L30:
L31:
    j L17
L32:
    la t0, _str_main_t$t4
    sd t0, 104(sp)
L33:
    ld a0, 104(sp)
L34:
    call printf
    sw a0, 112(sp)
L35:
    li t0, 0
    sw t0, 120(sp)
L36:
    lw a0, 120(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L37:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
