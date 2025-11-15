.data
.text
    .globl main
L0:
test_multidim:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L1:
    li t0, 2
    sw t0, 24(sp)
L2:
    lw t0, 24(sp)
    li t1, 480
    mul t2, t0, t1
    sw t2, 32(sp)
L3:
    addi t0, sp, 32
    lw t1, 32(sp)
    add t2, t0, t1
    sd t2, 1480(sp)
L4:
    li t0, 1
    sw t0, 1488(sp)
L5:
    lw t0, 1488(sp)
    li t1, 120
    mul t2, t0, t1
    sw t2, 1496(sp)
L6:
    ld t0, 1480(sp)
    lw t1, 1496(sp)
    add t2, t0, t1
    sd t2, 1504(sp)
L7:
    li t0, 3
    sw t0, 1512(sp)
L8:
    lw t0, 1512(sp)
    li t1, 24
    mul t2, t0, t1
    sw t2, 1520(sp)
L9:
    ld t0, 1504(sp)
    lw t1, 1520(sp)
    add t2, t0, t1
    sd t2, 1528(sp)
L10:
    li t0, 2
    sw t0, 1536(sp)
L11:
    lw t0, 1536(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 1544(sp)
L12:
    ld t0, 1528(sp)
    lw t1, 1544(sp)
    add t2, t0, t1
    sd t2, 1552(sp)
L13:
    li t0, 100
    sw t0, 1560(sp)
L14:
    lw t0, 1560(sp)
    ld t2, 1552(sp)
    sw t0, 0(t2)
L15:
    li t0, 2
    sw t0, 1568(sp)
L16:
    lw t0, 1568(sp)
    li t1, 480
    mul t2, t0, t1
    sw t2, 1576(sp)
L17:
    addi t0, sp, 32
    lw t1, 1576(sp)
    add t2, t0, t1
    sd t2, 1584(sp)
L18:
    li t0, 3
    sw t0, 1592(sp)
L19:
    lw t0, 1592(sp)
    li t1, 120
    mul t2, t0, t1
    sw t2, 1600(sp)
L20:
    ld t0, 1584(sp)
    lw t1, 1600(sp)
    add t2, t0, t1
    sd t2, 1608(sp)
L21:
    li t0, 4
    sw t0, 1616(sp)
L22:
    lw t0, 1616(sp)
    li t1, 24
    mul t2, t0, t1
    sw t2, 1624(sp)
L23:
    ld t0, 1608(sp)
    lw t1, 1624(sp)
    add t2, t0, t1
    sd t2, 1632(sp)
L24:
    li t0, 5
    sw t0, 1640(sp)
L25:
    lw t0, 1640(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 1648(sp)
L26:
    ld t0, 1632(sp)
    lw t1, 1648(sp)
    add t2, t0, t1
    sd t2, 1656(sp)
L27:
    ld t2, 1656(sp)
    lw t0, 0(t2)
    sw t0, 1664(sp)
L28:
L29:
main:
    addi sp, sp, -512
    sd ra, 504(sp)
    sd s0, 496(sp)
    addi s0, sp, 512
L30:
    call test_multidim
    sw a0, 1672(sp)
L31:
    li t0, 0
    sw t0, 1680(sp)
L32:
    lw a0, 1680(sp)
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
L33:
    ld s0, 496(sp)
    ld ra, 504(sp)
    addi sp, sp, 512
    ret
