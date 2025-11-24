.data
.text
    .globl main
L0:
test_multidim:
    addi sp, sp, -1744
    sd ra, 1736(sp)
    sd s0, 1728(sp)
    addi s0, sp, 1744
L1:
    li t0, 2
    sw t0, 1488(sp)
L2:
    lw t0, 1488(sp)
    li t1, 480
    mul t2, t0, t1
    sw t2, 1552(sp)
L3:
    addi t0, sp, 16
    lw t1, 1552(sp)
    add t2, t0, t1
    sd t2, 1624(sp)
L4:
    li t0, 1
    sw t0, 1656(sp)
L5:
    lw t0, 1656(sp)
    li t1, 120
    mul t2, t0, t1
    sw t2, 1664(sp)
L6:
    ld t0, 1624(sp)
    lw t1, 1664(sp)
    add t2, t0, t1
    sd t2, 1672(sp)
L7:
    li t0, 3
    sw t0, 1680(sp)
L8:
    lw t0, 1680(sp)
    li t1, 24
    mul t2, t0, t1
    sw t2, 1496(sp)
L9:
    ld t0, 1672(sp)
    lw t1, 1496(sp)
    add t2, t0, t1
    sd t2, 1504(sp)
L10:
    li t0, 2
    sw t0, 1512(sp)
L11:
    lw t0, 1512(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 1520(sp)
L12:
    ld t0, 1504(sp)
    lw t1, 1520(sp)
    add t2, t0, t1
    sd t2, 1528(sp)
L13:
    li t0, 100
    sw t0, 1536(sp)
L14:
    lw t0, 1536(sp)
    ld t2, 1528(sp)
    sw t0, 0(t2)
L15:
    li t0, 2
    sw t0, 1544(sp)
L16:
    lw t0, 1544(sp)
    li t1, 480
    mul t2, t0, t1
    sw t2, 1560(sp)
L17:
    addi t0, sp, 16
    lw t1, 1560(sp)
    add t2, t0, t1
    sd t2, 1568(sp)
L18:
    li t0, 3
    sw t0, 1576(sp)
L19:
    lw t0, 1576(sp)
    li t1, 120
    mul t2, t0, t1
    sw t2, 1584(sp)
L20:
    ld t0, 1568(sp)
    lw t1, 1584(sp)
    add t2, t0, t1
    sd t2, 1592(sp)
L21:
    li t0, 4
    sw t0, 1600(sp)
L22:
    lw t0, 1600(sp)
    li t1, 24
    mul t2, t0, t1
    sw t2, 1608(sp)
L23:
    ld t0, 1592(sp)
    lw t1, 1608(sp)
    add t2, t0, t1
    sd t2, 1616(sp)
L24:
    li t0, 5
    sw t0, 1632(sp)
L25:
    lw t0, 1632(sp)
    li t1, 4
    mul t2, t0, t1
    sw t2, 1640(sp)
L26:
    ld t0, 1616(sp)
    lw t1, 1640(sp)
    add t2, t0, t1
    sd t2, 1648(sp)
L27:
    ld t2, 1648(sp)
    lw t0, 0(t2)
    sw t0, 1464(sp)
L28:
    ld s0, 1728(sp)
    ld ra, 1736(sp)
    addi sp, sp, 1744
    ret
L29:
L30:
main:
    addi sp, sp, -1552
    sd ra, 1544(sp)
    sd s0, 1536(sp)
    addi s0, sp, 1552
L31:
    call test_multidim
    sw a0, 1472(sp)
L32:
    li t0, 0
    sw t0, 1480(sp)
L33:
    lw a0, 1480(sp)
    ld s0, 1536(sp)
    ld ra, 1544(sp)
    addi sp, sp, 1552
    ret
L34:
    ld s0, 1536(sp)
    ld ra, 1544(sp)
    addi sp, sp, 1552
    ret
