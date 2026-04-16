_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1520 | `0x6a11dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1521 | `0x6a11dd` | **FLOAT_MULT** | `(unique, 0x1000060a, 4)` | `(unique, 0x100005ba, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1522 | `0x6a11dd` | **PTRSUB** | `(unique, 0x10000ab0, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 1523 | `0x6a11dd` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000ab0, 4), (unique, 0x10000cfa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1524 | `0x6a11dd` | **CAST** | `(unique, 0x10000cfa, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1525 | `0x6a11e5` | **FLOAT_ADD** | `(unique, 0x1000060e, 4)` | `(unique, 0x1000060a, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point addition |
| | | | | | |
| 1526 | `0x6a11e9` | **FLOAT_ADD** | `(unique, 0x10000612, 4)` | `(unique, 0x1000060e, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 1527 | `0x6a11f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000cfe, 4)` | Load value from memory address |
| 1528 | `0x6a11f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1529 | `0x6a11f1` | **CAST** | `(unique, 0x10000cfe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1530 | `0x6a11f8` | **INT_ADD** | `(unique, 0x10000d02, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 1531 | `0x6a11f8` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000d02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1532 | `0x6a11fa` | **FLOAT_ADD** | `(unique, 0x10000626, 4)` | `(unique, 0x100005d6, 4), (unique, 0x10000083, 4)` | Floating-point addition |
| | | | | | |
| 1533 | `0x6a11fe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| 1534 | `0x6a11fe` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x6a11fe` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x6a11fe` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x6a11fe` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x6a11fe` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x6a11fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1540 | `0x6a1204` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1541 | `0x6a1204` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x6a1204` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x6a1204` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x6a1204` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x6a1204` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1163, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x6a1204` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1163, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x6a1204` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1548 | `0x6a120b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 1549 | `0x6a120b` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x1169, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x6a120b` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x1169, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x6a120b` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x1169, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x6a120b` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x1169, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x6a120b` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1169, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x6a120b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1169, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x6a120b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1556 | `0x6a1212` | **FLOAT_SUB** | `(unique, 0x1000062e, 4)` | `(unique, 0x10000612, 4), (unique, 0x10000626, 4)` | Floating-point subtraction |
| | | | | | |
| 1557 | `0x6a1218` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d06, 4)` | Load value from memory address |
| 1558 | `0x6a1218` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1559 | `0x6a1218` | **CAST** | `(unique, 0x10000d06, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1560 | `0x6a121f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1561 | `0x6a1222` | **INT_ADD** | `(unique, 0x10000d0a, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4)` | Integer addition |
| 1562 | `0x6a1222` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1563 | `0x6a1222` | **FLOAT_SUB** | `(unique, 0x10000686, 4)` | `(unique, 0x1000062e, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1564 | `0x6a1222` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1565 | `0x6a1227` | **FLOAT_ABS** | `(unique, 0x100006a2, 4)` | `(unique, 0x10000686, 4)` | Floating-point absolute value |
| | | | | | |
| 1566 | `0x6a122d` | **FLOAT_ABS** | `(unique, 0x100006c2, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Floating-point absolute value |
| | | | | | |
| 1567 | `0x6a1233` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100006c2, 4), (unique, 0x100006a2, 4)` | Floating-point less-than |
| | | | | | |
| 1568 | `0x6a123a` | **CBRANCH** | `` | `(ram, 0x6a1242, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1569 | `0x6a1240` | **BRANCH** | `` | `(ram, 0x6a1244, 1)` | Unconditional jump to target address |
| 1570 | `0x6a1240` | **COPY** | `(unique, 0x10000b9a, 4)` | `(unique, 0x10000686, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1571 | `0x6a1244` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000b9a, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1572 | `0x6a1248` | **INT_ADD** | `(unique, 0x10000d0e, 4)` | `(unique, 0x6c00, 4), (const, 0x10, 4)` | Integer addition |
| 1573 | `0x6a1248` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000d0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1574 | `0x6a124b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (stack, 0xffffffff...` | Store value to memory address |
| 1575 | `0x6a124b` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x6a124b` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x6a124b` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x6a124b` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x6a124b` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1204, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x6a124b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1581 | `0x6a1251` | **INT_ADD** | `(unique, 0x10000d12, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 1582 | `0x6a1251` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1583 | `0x6a1251` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x6a1251` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x6a1251` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x6a1251` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x6a1251` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x120a, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x6a1251` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x120a, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x6a1251` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1590 | `0x6a125c` | **INT_ADD** | `(unique, 0x10000d16, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4)` | Integer addition |
| 1591 | `0x6a125c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 1592 | `0x6a125c` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x1213, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x6a125c` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x1213, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x6a125c` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x1213, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x6a125c` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x1213, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x6a125c` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1213, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x6a125c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1213, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x6a125c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1599 | `0x6a125f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100006...` | Store value to memory address |
| 1600 | `0x6a125f` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x6a125f` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x6a125f` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x6a125f` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x6a125f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x6a125f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x6a125f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1607 | `0x6a1265` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1608 | `0x6a1267` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 1609 | `0x6a1267` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x6a1267` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x6a1267` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x6a1267` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x6a1267` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x6a1267` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x6a1267` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0xc, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1616 | `0x6a126d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 1617 | `0x6a1278` | **CBRANCH** | `` | `(ram, 0x6a12a3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1618 | `0x6a127a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000d1a, 4)` | Load value from memory address |
| 1619 | `0x6a127a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1620 | `0x6a127a` | **CAST** | `(unique, 0x10000d1a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1621 | `0x6a127d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 1622 | `0x6a127d` | **INT_ADD** | `(unique, 0x10000d1e, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1623 | `0x6a127d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1624 | `0x6a127d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000d1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1625 | `0x6a1285` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1626 | `0x6a1285` | **FLOAT_SUB** | `(unique, 0x1000066e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1627 | `0x6a1285` | **PTRSUB** | `(unique, 0x10000b61, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 1628 | `0x6a1285` | **INT_ADD** | `(unique, 0x10000b85, 4)` | `(unique, 0x10000d22, 4), (const, 0x4, 4)` | Integer addition |
| 1629 | `0x6a1285` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000b61, 4), (unique, 0x10000b85, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1630 | `0x6a1285` | **CAST** | `(unique, 0x10000d22, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1631 | `0x6a1289` | **FLOAT_DIV** | `(unique, 0x10000662, 4)` | `(unique, 0x1000066e, 4), (unique, 0x10000626, 4)` | Floating-point division |
| | | | | | |
| 1632 | `0x6a128b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000066...` | Store value to memory address |
| 1633 | `0x6a128b` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x6a128b` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x6a128b` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x6a128b` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x6a128b` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x1275, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x6a128b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1639 | `0x6a1295` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000662, 4)` | Floating-point less-than |
| | | | | | |
| 1640 | `0x6a1298` | **CBRANCH** | `` | `(ram, 0x6a12a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1641 | `0x6a129f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x3f800000...` | Store value to memory address |
| 1642 | `0x6a129f` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x6a129f` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x6a129f` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x6a129f` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x6a129f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x6a129f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1648 | `0x6a12a1` | **BRANCH** | `` | `(ram, 0x6a12a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1649 | `0x6a12a5` | **INT_ADD** | `(unique, 0x10000d2a, 4)` | `(unique, 0x10000d26, 4), (const, 0x1, 4)` | Integer addition |
| 1650 | `0x6a12a5` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x6a12a5` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x6a12a5` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x6a12a5` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x6a12a5` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x6a12a5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x6a12a5` | **CAST** | `(unique, 0x10000d26, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 1657 | `0x6a12a5` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000d2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1658 | `0x6a12ad` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 1659 | `0x6a12b0` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1660 | `0x6a12b3` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1661 | `0x6a12b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1662 | `0x6a12b8` | **CBRANCH** | `` | `(ram, 0x6a1180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1663 | `0x6a12be` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x6a12be` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x6a12be` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x6a12be` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x6a12be` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x6a12be` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x6a12be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x6a12be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x6a12be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000062e, 4), (unique, 0x100004ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x6a12be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x6a12be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x6a12be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x6a12be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1676 | `0x6a12c2` | **FLOAT_SUB** | `(unique, 0x100006e2, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 1677 | `0x6a12ca` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100006e2, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 1678 | `0x6a12d5` | **CBRANCH** | `` | `(ram, 0x6a13c7, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1679 | `0x6a12df` | **FLOAT_DIV** | `(unique, 0x100006f2, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x100006e2, 4)` | Floating-point division |
| | | | | | |
| 1680 | `0x6a12e3` | **FLOAT_ABS** | `(unique, 0x100006f6, 4)` | `(unique, 0x100006f2, 4)` | Floating-point absolute value |
| | | | | | |
| 1681 | `0x6a12ed` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x100006f6, 4)` | Floating-point less-than |
| | | | | | |
| 1682 | `0x6a12f0` | **CBRANCH** | `` | `(ram, 0x6a13c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1683 | `0x6a12fa` | **FLOAT_ADD** | `(unique, 0x1000084d, 4)` | `(unique, 0x100006e2, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| | | | | | |
| 1684 | `0x6a12fe` | **FLOAT_MULT** | `(unique, 0x10000851, 4)` | `(unique, 0x1000084d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1685 | `0x6a1304` | **FLOAT_DIV** | `(unique, 0x10000855, 4)` | `(unique, 0x10000851, 4), (unique, 0x100006e2, 4)` | Floating-point division |
| | | | | | |
| 1686 | `0x6a1308` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000855, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1687 | `0x6a1313` | **CBRANCH** | `` | `(ram, 0x6a131f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1688 | `0x6a1317` | **COPY** | `(unique, 0x100008a9, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1689 | `0x6a131d` | **BRANCH** | `` | `(ram, 0x6a1350, 1)` | Unconditional jump to target address |
| | | | | | |
| 1690 | `0x6a1327` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000855, 4)` | Floating-point less-than |
| | | | | | |
| 1691 | `0x6a132a` | **CBRANCH** | `` | `(ram, 0x6a1336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1692 | `0x6a132e` | **COPY** | `(unique, 0x100008a5, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1693 | `0x6a1334` | **BRANCH** | `` | `(ram, 0x6a1350, 1)` | Unconditional jump to target address |
| | | | | | |
| 1694 | `0x6a1336` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000855, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than |
| | | | | | |
| 1695 | `0x6a1341` | **CBRANCH** | `` | `(ram, 0x6a1350, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1696 | `0x6a134b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f19999a, 4), (unique, 0x10000855, 4)` | Floating-point less-than |
| | | | | | |
| 1697 | `0x6a134e` | **CBRANCH** | `` | `(ram, 0x6a1355, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1698 | `0x6a1350` | **MULTIEQUAL** | `(unique, 0x10000859, 4)` | `(unique, 0x100008a9, 4), (unique, 0x100008a5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1699 | `0x6a1350` | **COPY** | `(unique, 0x100008c7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1700 | `0x6a1355` | **MULTIEQUAL** | `(unique, 0x1000085d, 4)` | `(unique, 0x10000859, 4), (unique, 0x10000855, 4)` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x6a1355` | **MULTIEQUAL** | `(unique, 0x100008c5, 1)` | `(unique, 0x100008c7, 1), (unique, 0x100008c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1702 | `0x6a135b` | **FLOAT_MULT** | `(unique, 0x10000895, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0x8d31b8, 4)` | Floating-point multiplication |
| | | | | | |
| 1703 | `0x6a1361` | **FLOAT_SUB** | `(unique, 0x10000891, 4)` | `(const, 0x3f000000, 4), (unique, 0x10000895, 4)` | Floating-point subtraction |
| | | | | | |
| 1704 | `0x6a1369` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000891, 4), (unique, 0x1000085d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1705 | `0x6a1370` | **CBRANCH** | `` | `(ram, 0x6a1376, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1706 | `0x6a137c` | **FLOAT_MULT** | `(unique, 0x10000885, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0x8d31b4, 4)` | Floating-point multiplication |
| | | | | | |
| 1707 | `0x6a1382` | **FLOAT_ADD** | `(unique, 0x1000087d, 4)` | `(unique, 0x10000885, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 1708 | `0x6a138e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000085d, 4), (unique, 0x1000087d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1709 | `0x6a1391` | **CBRANCH** | `` | `(ram, 0x6a139b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1710 | `0x6a1397` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x6d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1711 | `0x6a1399` | **BRANCH** | `` | `(ram, 0x6a13bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 1712 | `0x6a13a1` | **FLOAT_MULT** | `(unique, 0x10000871, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0x8d31b0, 4)` | Floating-point multiplication |
| | | | | | |
| 1713 | `0x6a13a7` | **FLOAT_ADD** | `(unique, 0x10000869, 4)` | `(unique, 0x10000871, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 1714 | `0x6a13b3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000085d, 4), (unique, 0x10000869, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1715 | `0x6a13b6` | **CBRANCH** | `` | `(ram, 0x6a13c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1716 | `0x6a13b8` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x6a13b8` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x6a13b8` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x6a13b8` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x6a13b8` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x6a13b8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1722 | `0x6a13b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1723 | `0x6a13b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1724 | `0x6a13b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1725 | `0x6a13b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1726 | `0x6a13b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1727 | `0x6a13b8` | **MULTIEQUAL** | `(unique, 0x100008c6, 1)` | `(unique, 0x100008c5, 1), (unique, 0x100008c5, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1728 | `0x6a13ba` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x6b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1729 | `0x6a13bc` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1730 | `0x6a13bc` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1731 | `0x6a13bc` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1732 | `0x6a13bc` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1733 | `0x6a13bc` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1734 | `0x6a13bc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1735 | `0x6a13bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1736 | `0x6a13bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1737 | `0x6a13bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1738 | `0x6a13bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1739 | `0x6a13bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1740 | `0x6a13bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1741 | `0x6a13bc` | **MULTIEQUAL** | `(unique, 0x100008cb, 1)` | `(unique, 0x100008c6, 1), (unique, 0x100008c5, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1742 | `0x6a13c2` | **CALL** | `` | `(ram, 0x4f6420, 8), (stack, 0xffffffffffffff88, 4), (cons...` | Direct function call |
| 1743 | `0x6a13c2` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x6a13c2` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x6a13c2` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x6a13c2` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x6a13c2` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x6a13c2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x6a13c2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x6a13c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x6a13c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x6a13c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x6a13c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1754 | `0x6a13c7` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1755 | `0x6a13c7` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x6a13c7` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1757 | `0x6a13c7` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x6a13c7` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1759 | `0x6a13c7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x6a13c7` | **MULTIEQUAL** | `(unique, 0x100008c4, 1)` | `(unique, 0x100008cb, 1), (unique, 0x100008c8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1761 | `0x6a13cd` | **CBRANCH** | `` | `(ram, 0x6a140c, 1), (unique, 0x10000b8d, 1)` | Conditional branch based on boolean condition |
| 1762 | `0x6a13cd` | **BOOL_NEGATE** | `(unique, 0x10000b8d, 1)` | `(unique, 0x100008c4, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1763 | `0x6a13cf` | **INT_ADD** | `(unique, 0x10000dde, 4)` | `(register, 0x4, 4), (const, 0x888, 4)` | Integer addition |
| 1764 | `0x6a13cf` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x6a13cf` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x6a13cf` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x6a13cf` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x6a13cf` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x6a13cf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x6a13cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dde, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1771 | `0x6a13d5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1772 | `0x6a13da` | **COPY** | `(unique, 0x10000b8e, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1773 | `0x6a13e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1774 | `0x6a13e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000b8e, 4), (unique, 0x10000b92, 4)` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x6a13e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x6a13e0` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x6a13e0` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x6a13e0` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x6a13e0` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x6a13e0` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x6a13e0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1782 | `0x6a13e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1783 | `0x6a13e3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1784 | `0x6a13e6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1785 | `0x6a13e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1786 | `0x6a13e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1787 | `0x6a13e7` | **FLOAT_DIV** | `(unique, 0x1000072e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 1788 | `0x6a13ea` | **FLOAT_SUB** | `(unique, 0x10000732, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000072e, 4)` | Floating-point subtraction |
| | | | | | |
| 1789 | `0x6a13f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1790 | `0x6a13f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xffffffd3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1791 | `0x6a13f6` | **FLOAT_SUB** | `(unique, 0x1000073a, 4)` | `(unique, 0xa900, 4), (unique, 0x10000732, 4)` | Floating-point subtraction |
| | | | | | |
| 1792 | `0x6a13fe` | **FLOAT_SUB** | `(unique, 0x10000742, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000732, 4)` | Floating-point subtraction |
| | | | | | |
| 1793 | `0x6a1400` | **FLOAT_DIV** | `(unique, 0x10000746, 4)` | `(unique, 0x1000073a, 4), (unique, 0x10000742, 4)` | Floating-point division |
| | | | | | |
| 1794 | `0x6a1402` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100007...` | Store value to memory address |
| 1795 | `0x6a1402` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x6a1402` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x6a1402` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x6a1402` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x6a1402` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x6a1402` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x6a1402` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xffffffd7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1802 | `0x6a140a` | **CBRANCH** | `` | `(ram, 0x6a13e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1803 | `0x6a140a` | **COPY** | `(unique, 0x10000b92, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1804 | `0x6a140c` | **INT_ADD** | `(unique, 0x10000de2, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 1805 | `0x6a140c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1806 | `0x6a140c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1807 | `0x6a140c` | **MULTIEQUAL** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (ram, 0x8d31b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x6a140c` | **MULTIEQUAL** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (ram, 0x8d31b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x6a140c` | **MULTIEQUAL** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (ram, 0x8d31b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1810 | `0x6a140c` | **MULTIEQUAL** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (ram, 0x8d31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x6a140c` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1812 | `0x6a140c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1813 | `0x6a140c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000de2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1814 | `0x6a1418` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 1815 | `0x6a1418` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000091c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1816 | `0x6a1418` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000de6, 4), (const, 0x0, 4)` | Store value to memory address |
| 1817 | `0x6a1418` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x6a1418` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x6a1418` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x6a1418` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x6a1418` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x6a1418` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x6a1418` | **PTRSUB** | `(unique, 0x1000091c, 4)` | `(const, 0x0, 4), (const, 0xc1cb78, 4)` | Pointer subtraction or struct field offset access |
| 1824 | `0x6a1418` | **CAST** | `(unique, 0x10000de6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1825 | `0x6a141f` | **INT_ADD** | `(unique, 0x10000dea, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 1826 | `0x6a141f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1827 | `0x6a141f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1828 | `0x6a141f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1829 | `0x6a1429` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 1830 | `0x6a1429` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000924, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1831 | `0x6a1429` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000dee, 4), (const, 0x0, 4)` | Store value to memory address |
| 1832 | `0x6a1429` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x6a1429` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x6a1429` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x6a1429` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x6a1429` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x6a1429` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x6a1429` | **PTRSUB** | `(unique, 0x10000924, 4)` | `(const, 0x0, 4), (const, 0xc1cb7c, 4)` | Pointer subtraction or struct field offset access |
| 1839 | `0x6a1429` | **CAST** | `(unique, 0x10000dee, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1840 | `0x6a1430` | **INT_ADD** | `(unique, 0x10000df2, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 1841 | `0x6a1430` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1842 | `0x6a1430` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1843 | `0x6a1430` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000df2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1844 | `0x6a143a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 1845 | `0x6a143a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000092c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1846 | `0x6a143a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000df6, 4), (const, 0x0, 4)` | Store value to memory address |
| 1847 | `0x6a143a` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x6a143a` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x6a143a` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x6a143a` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x6a143a` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x6a143a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x6a143a` | **PTRSUB** | `(unique, 0x1000092c, 4)` | `(const, 0x0, 4), (const, 0xc1cb80, 4)` | Pointer subtraction or struct field offset access |
| 1854 | `0x6a143a` | **CAST** | `(unique, 0x10000df6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1855 | `0x6a1441` | **INT_ADD** | `(unique, 0x10000dfa, 4)` | `(register, 0x4, 4), (const, 0x48b, 4)` | Integer addition |
| 1856 | `0x6a1441` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1857 | `0x6a1441` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1858 | `0x6a1441` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dfa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1859 | `0x6a144b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 1860 | `0x6a144b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000934, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1861 | `0x6a144b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000dfe, 4), (const, 0x0, 4)` | Store value to memory address |
| 1862 | `0x6a144b` | **INDIRECT** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x6a144b` | **INDIRECT** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x6a144b` | **INDIRECT** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x6a144b` | **INDIRECT** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x6a144b` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x6a144b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x6a144b` | **PTRSUB** | `(unique, 0x10000934, 4)` | `(const, 0x0, 4), (const, 0xc1cb84, 4)` | Pointer subtraction or struct field offset access |
| 1869 | `0x6a144b` | **CAST** | `(unique, 0x10000dfe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1870 | `0x6a1454` | **COPY** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4)` | Direct copy/assignment of a value |
| 1871 | `0x6a1454` | **COPY** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4)` | Direct copy/assignment of a value |
| 1872 | `0x6a1454` | **COPY** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4)` | Direct copy/assignment of a value |
| 1873 | `0x6a1454` | **COPY** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4)` | Direct copy/assignment of a value |
| 1874 | `0x6a1454` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 1875 | `0x6a1454` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1876 | `0x6a1459` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1877 | `0x6a1459` | **COPY** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4)` | Direct copy/assignment of a value |
| 1878 | `0x6a1459` | **COPY** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4)` | Direct copy/assignment of a value |
| 1879 | `0x6a1459` | **COPY** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4)` | Direct copy/assignment of a value |
| 1880 | `0x6a1459` | **COPY** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4)` | Direct copy/assignment of a value |
| 1881 | `0x6a1459` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 1882 | `0x6a1459` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1883 | `0x6a1459` | **COPY** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4)` | Direct copy/assignment of a value |
| 1884 | `0x6a1459` | **COPY** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4)` | Direct copy/assignment of a value |
| 1885 | `0x6a1459` | **COPY** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4)` | Direct copy/assignment of a value |
| 1886 | `0x6a1459` | **COPY** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4)` | Direct copy/assignment of a value |
| 1887 | `0x6a1459` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 1888 | `0x6a1459` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1889 | `0x6a1459` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1890 | `0x6a1459` | **COPY** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4)` | Direct copy/assignment of a value |
| 1891 | `0x6a1459` | **COPY** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4)` | Direct copy/assignment of a value |
| 1892 | `0x6a1459` | **COPY** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4)` | Direct copy/assignment of a value |
| 1893 | `0x6a1459` | **COPY** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4)` | Direct copy/assignment of a value |
| 1894 | `0x6a1459` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 1895 | `0x6a1459` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1896 | `0x6a1459` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1897 | `0x6a1459` | **COPY** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4)` | Direct copy/assignment of a value |
| 1898 | `0x6a1459` | **COPY** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4)` | Direct copy/assignment of a value |
| 1899 | `0x6a1459` | **COPY** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4)` | Direct copy/assignment of a value |
| 1900 | `0x6a1459` | **COPY** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4)` | Direct copy/assignment of a value |
| 1901 | `0x6a1459` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 1902 | `0x6a1459` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1903 | `0x6a1459` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1904 | `0x6a1459` | **COPY** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4)` | Direct copy/assignment of a value |
| 1905 | `0x6a1459` | **COPY** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4)` | Direct copy/assignment of a value |
| 1906 | `0x6a1459` | **COPY** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4)` | Direct copy/assignment of a value |
| 1907 | `0x6a1459` | **COPY** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4)` | Direct copy/assignment of a value |
| 1908 | `0x6a1459` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 1909 | `0x6a1459` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1910 | `0x6a1459` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1911 | `0x6a1459` | **COPY** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4)` | Direct copy/assignment of a value |
| 1912 | `0x6a1459` | **COPY** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4)` | Direct copy/assignment of a value |
| 1913 | `0x6a1459` | **COPY** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4)` | Direct copy/assignment of a value |
| 1914 | `0x6a1459` | **COPY** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4)` | Direct copy/assignment of a value |
| 1915 | `0x6a1459` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 1916 | `0x6a1459` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1917 | `0x6a1459` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1918 | `0x6a1459` | **COPY** | `(ram, 0x8d31b0, 4)` | `(ram, 0x8d31b0, 4)` | Direct copy/assignment of a value |
| 1919 | `0x6a1459` | **COPY** | `(ram, 0x8d31b4, 4)` | `(ram, 0x8d31b4, 4)` | Direct copy/assignment of a value |
| 1920 | `0x6a1459` | **COPY** | `(ram, 0x8d31b8, 4)` | `(ram, 0x8d31b8, 4)` | Direct copy/assignment of a value |
| 1921 | `0x6a1459` | **COPY** | `(ram, 0x8d31bc, 4)` | `(ram, 0x8d31bc, 4)` | Direct copy/assignment of a value |
| 1922 | `0x6a1459` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 1923 | `0x6a1459` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1924 | `0x6a1459` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SUB** | Integer subtraction |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_DIV** | Floating-point division |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |