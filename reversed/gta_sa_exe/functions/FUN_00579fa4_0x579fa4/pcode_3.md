_Part 3 of 6_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1516 | `0x57a385` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x57a385` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x57a385` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x57a385` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x57a385` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x57a385` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x57a385` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x57a385` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x57a385` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x57a385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000dd5, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x57a385` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (unique, 0x10001302, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1527 | `0x57a38a` | **INT_ADD** | `(unique, 0x10001320, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 1528 | `0x57a38a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1529 | `0x57a38a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1530 | `0x57a38a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1531 | `0x57a395` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 1532 | `0x57a39b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000104e, 4), (unique, 0x10001116, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1533 | `0x57a39b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001324, 4)` | Load value from memory address |
| 1534 | `0x57a39b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1535 | `0x57a39b` | **PTRSUB** | `(unique, 0x1000104e, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 1536 | `0x57a39b` | **INT_ADD** | `(unique, 0x10001116, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | Integer addition |
| 1537 | `0x57a39b` | **CAST** | `(unique, 0x10001324, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1538 | `0x57a3ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1539 | `0x57a3b1` | **INT2FLOAT** | `(unique, 0x10000e19, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1540 | `0x57a3b5` | **CBRANCH** | `` | `(ram, 0x57a3bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1541 | `0x57a3b7` | **INT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1542 | `0x57a3bb` | **BRANCH** | `` | `(ram, 0x57a3d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1543 | `0x57a3bd` | **INT2FLOAT** | `(unique, 0x10000e1d, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1544 | `0x57a3c3` | **FLOAT_MULT** | `(unique, 0x10000e15, 4)` | `(unique, 0x10000e1d, 4), (unique, 0x10000e19, 4)` | Floating-point multiplication |
| | | | | | |
| 1545 | `0x57a3c5` | **FLOAT_MULT** | `(unique, 0x10000e11, 4)` | `(unique, 0x10000e15, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 1546 | `0x57a3d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 1547 | `0x57a3d1` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0xa900, 4), (unique, 0x10000e11, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1548 | `0x57a3db` | **CBRANCH** | `` | `(ram, 0x57a3e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1549 | `0x57a3dd` | **COPY** | `(unique, 0x10000e21, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1550 | `0x57a3e3` | **BRANCH** | `` | `(ram, 0x57a3f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1551 | `0x57a3e5` | **INT2FLOAT** | `(unique, 0x10000e39, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1552 | `0x57a3eb` | **FLOAT_MULT** | `(unique, 0x10000e31, 4)` | `(unique, 0x10000e39, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1553 | `0x57a3f1` | **MULTIEQUAL** | `(unique, 0x10000e25, 4)` | `(unique, 0x10000e21, 4), (unique, 0x10000e31, 4)` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x57a3f1` | **INT2FLOAT** | `(unique, 0x10000e2d, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1555 | `0x57a3fd` | **FLOAT_SUB** | `(unique, 0x10000e29, 4)` | `(unique, 0x10000e2d, 4), (unique, 0x10000e25, 4)` | Floating-point subtraction |
| | | | | | |
| 1556 | `0x57a405` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000e29, 4), (stack, 0x14...` | Direct function call |
| 1557 | `0x57a405` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x57a405` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x57a405` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x57a405` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x57a405` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x57a405` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x57a405` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x57a405` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x57a405` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x57a405` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x57a405` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x57a405` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1569 | `0x57a40d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1570 | `0x57a40d` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x57a40d` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x57a40d` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1573 | `0x57a40d` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x57a40d` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x57a40d` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x57a40d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x57a40d` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x57a40d` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1579 | `0x57a40d` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x57a40d` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x57a40d` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1582 | `0x57a40f` | **CBRANCH** | `` | `(ram, 0x57a5f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1583 | `0x57a419` | **INT_ADD** | `(unique, 0x10001328, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 1584 | `0x57a419` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1585 | `0x57a419` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1586 | `0x57a419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1587 | `0x57a41c` | **CBRANCH** | `` | `(ram, 0x57a5f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1588 | `0x57a422` | **INT_ADD** | `(unique, 0x1000132c, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 1589 | `0x57a422` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1590 | `0x57a422` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000132c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1591 | `0x57a428` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1592 | `0x57a42a` | **CBRANCH** | `` | `(ram, 0x57a5f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1593 | `0x57a430` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1594 | `0x57a432` | **CBRANCH** | `` | `(ram, 0x57a5f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1595 | `0x57a438` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000fb2, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1596 | `0x57a43e` | **CBRANCH** | `` | `(ram, 0x57a50c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1597 | `0x57a444` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1598 | `0x57a44b` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 1599 | `0x57a451` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001066, 4), (unique, 0x1000111a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1600 | `0x57a451` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1601 | `0x57a451` | **PTRSUB** | `(unique, 0x10001066, 4)` | `(const, 0x0, 4), (const, 0x8ce022, 4)` | Pointer subtraction or struct field offset access |
| 1602 | `0x57a451` | **INT_ADD** | `(unique, 0x1000111a, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 1603 | `0x57a45b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1604 | `0x57a461` | **CBRANCH** | `` | `(ram, 0x57a4d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1605 | `0x57a463` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1606 | `0x57a464` | **CBRANCH** | `` | `(ram, 0x57a4af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1607 | `0x57a489` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x42200000, 4)` | Direct function call |
| 1608 | `0x57a489` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x57a489` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x57a489` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x57a489` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x57a489` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x57a489` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x57a489` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x57a489` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x57a489` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x57a489` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x57a489` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x57a489` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1620 | `0x57a49b` | **CALL** | `` | `(ram, 0x71a0e0, 8), (register, 0xc, 4), (const, 0x1, 4), ...` | Direct function call |
| 1621 | `0x57a49b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x57a49b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x57a49b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x57a49b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x57a49b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x57a49b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x57a49b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x57a49b` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x57a49b` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x57a49b` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x57a49b` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x57a49b` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1633 | `0x57a4ad` | **BRANCH** | `` | `(ram, 0x57a503, 1)` | Unconditional jump to target address |
| | | | | | |
| 1634 | `0x57a4b1` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x42200000, 4)` | Direct function call |
| 1635 | `0x57a4b1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x57a4b1` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xba0, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x57a4b1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x57a4b1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x57a4b1` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xba0, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x57a4b1` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xba0, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x57a4b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x57a4b1` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x57a4b1` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x57a4b1` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x57a4b1` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x57a4b1` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0xba0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1647 | `0x57a4d5` | **BRANCH** | `` | `(ram, 0x57a503, 1)` | Unconditional jump to target address |
| | | | | | |
| 1648 | `0x57a4fa` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x42200000, 4)` | Direct function call |
| 1649 | `0x57a4fa` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x57a4fa` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x57a4fa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x57a4fa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x57a4fa` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x57a4fa` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x57a4fa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x57a4fa` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x57a4fa` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x57a4fa` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x57a4fa` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x57a4fa` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1661 | `0x57a503` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1662 | `0x57a503` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x57a503` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x57a503` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x57a503` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x57a503` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x57a503` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x57a503` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x57a503` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x57a503` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x57a503` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x57a503` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x57a503` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x57a503` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x57a503` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x57a503` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x57a503` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x57a503` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x57a503` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x57a503` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x57a503` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x57a503` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x57a503` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x57a503` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x57a503` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1686 | `0x57a50c` | **INT_ADD** | `(unique, 0x10001330, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer addition |
| 1687 | `0x57a50c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1688 | `0x57a50c` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x57a50c` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 1690 | `0x57a50c` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1691 | `0x57a50c` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1692 | `0x57a50c` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 1693 | `0x57a50c` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x57a50c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x57a50c` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x57a50c` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x57a50c` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1698 | `0x57a50c` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1699 | `0x57a50c` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1700 | `0x57a50c` | **MULTIEQUAL** | `(stack, 0x20, 2)` | `(unique, 0x10000fb2, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x57a50c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1702 | `0x57a50f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1703 | `0x57a511` | **CBRANCH** | `` | `(ram, 0x57a5f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1704 | `0x57a517` | **INT_ADD** | `(unique, 0x10001334, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 1705 | `0x57a517` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1706 | `0x57a517` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1707 | `0x57a51d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1708 | `0x57a51f` | **CBRANCH** | `` | `(ram, 0x57a5f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1709 | `0x57a525` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xe, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1710 | `0x57a527` | **CBRANCH** | `` | `(ram, 0x57a5f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1711 | `0x57a52d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x12, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1712 | `0x57a52f` | **CBRANCH** | `` | `(ram, 0x57a5f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1713 | `0x57a535` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0x20, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1714 | `0x57a53a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1715 | `0x57a541` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 1716 | `0x57a54b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001052, 4), (unique, 0x1000111e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1717 | `0x57a54b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001338, 4)` | Load value from memory address |
| 1718 | `0x57a54b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1719 | `0x57a54b` | **PTRSUB** | `(unique, 0x10001052, 4)` | `(const, 0x0, 4), (const, 0x8ce020, 4)` | Pointer subtraction or struct field offset access |
| 1720 | `0x57a54b` | **INT_ADD** | `(unique, 0x1000111e, 4)` | `(stack, 0x10, 4), (register, 0x8, 4)` | Integer addition |
| 1721 | `0x57a54b` | **CAST** | `(unique, 0x10001338, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1722 | `0x57a553` | **INT2FLOAT** | `(unique, 0x10000760, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1723 | `0x57a56d` | **INT2FLOAT** | `(unique, 0x10000e7a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1724 | `0x57a571` | **INT2FLOAT** | `(unique, 0x10000e7e, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1725 | `0x57a577` | **FLOAT_MULT** | `(unique, 0x10000e72, 4)` | `(unique, 0x10000e7e, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 1726 | `0x57a57d` | **FLOAT_MULT** | `(unique, 0x10000e76, 4)` | `(unique, 0x10000e72, 4), (unique, 0x10000e7a, 4)` | Floating-point multiplication |
| | | | | | |
| 1727 | `0x57a583` | **CALL** | `(unique, 0x1000133c, 10)` | `(ram, 0x5733e0, 8), (const, 0x40a00000, 4)` | Direct function call |
| 1728 | `0x57a583` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x57a583` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x57a583` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x57a583` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x57a583` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x57a583` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x57a583` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x57a583` | **INDIRECT** | `(stack, 0xc0, 4)` | `(unique, 0x10000760, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x57a583` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x57a583` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x57a583` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x57a583` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x57a583` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000133c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1741 | `0x57a588` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x10000e76, 4)` | P-code operation |
| 1742 | `0x57a588` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1743 | `0x57a591` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1744 | `0x57a598` | **CALL** | `(unique, 0x10001346, 10)` | `(ram, 0x5733e0, 8), (const, 0x42000000, 4)` | Direct function call |
| 1745 | `0x57a598` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x57a598` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x57a598` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x57a598` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x57a598` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x57a598` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x57a598` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x57a598` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x57a598` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x57a598` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x57a598` | **INDIRECT** | `(stack, 0xcc, 4)` | `(unique, 0xa900, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x57a598` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x57a598` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001346, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1758 | `0x57a59d` | **INT2FLOAT** | `(unique, 0xb2500, 10)` | `(register, 0x4, 4)` | P-code operation |
| 1759 | `0x57a59d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1760 | `0x57a5a6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1761 | `0x57a5ad` | **CALL** | `(unique, 0x10001350, 10)` | `(ram, 0x5733e0, 8), (const, 0x423c0000, 4)` | Direct function call |
| 1762 | `0x57a5ad` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x57a5ad` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x57a5ad` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x57a5ad` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x57a5ad` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x57a5ad` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x57a5ad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x57a5ad` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x57a5ad` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x57a5ad` | **INDIRECT** | `(stack, 0xc8, 4)` | `(unique, 0xa900, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x57a5ad` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x57a5ad` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x57a5ad` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001350, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1775 | `0x57a5b2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000e76, 4)` | P-code operation |
| 1776 | `0x57a5b2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1777 | `0x57a5c5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1778 | `0x57a5d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 1779 | `0x57a5d8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x57a5d8` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x57a5d8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x57a5d8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x57a5d8` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x57a5d8` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x57a5d8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x57a5d8` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x57a5d8` | **INDIRECT** | `(stack, 0xc4, 4)` | `(unique, 0xa900, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x57a5d8` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x57a5d8` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x57a5d8` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1791 | `0x57a5de` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1792 | `0x57a5ec` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 1793 | `0x57a5ec` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x57a5ec` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x57a5ec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x57a5ec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x57a5ec` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x57a5ec` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x57a5ec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x57a5ec` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x57a5ec` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x57a5ec` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x57a5ec` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x57a5ec` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1805 | `0x57a5f1` | **INT_ADD** | `(unique, 0x1000135a, 4)` | `(register, 0x14, 4), (const, 0xd8, 4)` | Integer addition |
| 1806 | `0x57a5f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1807 | `0x57a5f1` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x57a5f1` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x57a5f1` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 1810 | `0x57a5f1` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x57a5f1` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 1812 | `0x57a5f1` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| 1813 | `0x57a5f1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1814 | `0x57a5f1` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1815 | `0x57a5f1` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1816 | `0x57a5f1` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1817 | `0x57a5f1` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1818 | `0x57a5f1` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1819 | `0x57a5f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000135a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1820 | `0x57a5f7` | **INT_ADD** | `(unique, 0x1000135e, 4)` | `(register, 0x14, 4), (const, 0xd4, 4)` | Integer addition |
| 1821 | `0x57a5f7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1822 | `0x57a5f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1823 | `0x57a5f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000135e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1824 | `0x57a5fd` | **CBRANCH** | `` | `(ram, 0x57a639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1825 | `0x57a5ff` | **INT_ADD** | `(unique, 0x10001362, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 1826 | `0x57a5ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1827 | `0x57a5ff` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1828 | `0x57a5ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1829 | `0x57a606` | **INT_ADD** | `(unique, 0x10001366, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 1830 | `0x57a606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1831 | `0x57a606` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1832 | `0x57a609` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 1833 | `0x57a612` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 1834 | `0x57a612` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001006, 4), (unique, 0x10001126, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1835 | `0x57a612` | **PTRSUB** | `(unique, 0x10001006, 4)` | `(const, 0x0, 4), (const, 0x8ce013, 4)` | Pointer subtraction or struct field offset access |
| 1836 | `0x57a612` | **INT_ADD** | `(unique, 0x10001126, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1837 | `0x57a619` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86545c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1838 | `0x57a61e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1839 | `0x57a623` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1840 | `0x57a623` | **COPY** | `(unique, 0x1000120e, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| 1841 | `0x57a623` | **COPY** | `(unique, 0x1000123e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1842 | `0x57a625` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1843 | `0x57a625` | **CBRANCH** | `` | `(ram, 0x57a627, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1844 | `0x57a625` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1845 | `0x57a625` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1846 | `0x57a625` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1847 | `0x57a625` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1848 | `0x57a625` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1849 | `0x57a625` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1850 | `0x57a625` | **CBRANCH** | `` | `(ram, 0x57a625, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1851 | `0x57a625` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1852 | `0x57a625` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000120e, 4), (unique, 0x10001212, 4)` | SSA phi-node: merge values from multiple contro... |
| 1853 | `0x57a625` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000123e, 4), (unique, 0x10001242, 4)` | SSA phi-node: merge values from multiple contro... |
| 1854 | `0x57a625` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1855 | `0x57a625` | **COPY** | `(unique, 0x10001212, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1856 | `0x57a625` | **COPY** | `(unique, 0x10001242, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1857 | `0x57a627` | **CBRANCH** | `` | `(ram, 0x57a639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1858 | `0x57a627` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1859 | `0x57a629` | **INT_ADD** | `(unique, 0x1000136a, 4)` | `(register, 0x14, 4), (const, 0x1b18, 4)` | Integer addition |
| 1860 | `0x57a629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1861 | `0x57a629` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1862 | `0x57a629` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000136a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1863 | `0x57a630` | **CBRANCH** | `` | `(ram, 0x57a639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1864 | `0x57a634` | **CALL** | `` | `(ram, 0x57cd30, 8)` | Direct function call |
| 1865 | `0x57a634` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x57a634` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x57a634` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x57a634` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x57a634` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x57a634` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x57a634` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x57a634` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x57a634` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x57a634` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x57a634` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x57a634` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1877 | `0x57a639` | **INT_ADD** | `(unique, 0x1000136e, 4)` | `(register, 0x14, 4), (const, 0xcc, 4)` | Integer addition |
| 1878 | `0x57a639` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1879 | `0x57a639` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1880 | `0x57a639` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 1881 | `0x57a639` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 1882 | `0x57a639` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 1883 | `0x57a639` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 1884 | `0x57a639` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| 1885 | `0x57a639` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1886 | `0x57a639` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1887 | `0x57a639` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1888 | `0x57a639` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1889 | `0x57a639` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1890 | `0x57a639` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1891 | `0x57a639` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000136e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1892 | `0x57a63f` | **INT_ADD** | `(unique, 0x10001372, 4)` | `(register, 0x14, 4), (const, 0xc8, 4)` | Integer addition |
| 1893 | `0x57a63f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1894 | `0x57a63f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1895 | `0x57a63f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1896 | `0x57a645` | **CBRANCH** | `` | `(ram, 0x57a681, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1897 | `0x57a647` | **INT_ADD** | `(unique, 0x10001376, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 1898 | `0x57a647` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1899 | `0x57a647` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1900 | `0x57a647` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1901 | `0x57a64e` | **INT_ADD** | `(unique, 0x1000137a, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 1902 | `0x57a64e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1903 | `0x57a64e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000137a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1904 | `0x57a651` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 1905 | `0x57a65a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 1906 | `0x57a65a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000100a, 4), (unique, 0x1000112a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1907 | `0x57a65a` | **PTRSUB** | `(unique, 0x1000100a, 4)` | `(const, 0x0, 4), (const, 0x8ce013, 4)` | Pointer subtraction or struct field offset access |
| 1908 | `0x57a65a` | **INT_ADD** | `(unique, 0x1000112a, 4)` | `(unique, 0x7b00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1909 | `0x57a661` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x865454, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1910 | `0x57a666` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1911 | `0x57a66b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1912 | `0x57a66b` | **COPY** | `(unique, 0x10001206, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| 1913 | `0x57a66b` | **COPY** | `(unique, 0x10001236, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1914 | `0x57a66d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1915 | `0x57a66d` | **CBRANCH** | `` | `(ram, 0x57a66f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1916 | `0x57a66d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1917 | `0x57a66d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1918 | `0x57a66d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1919 | `0x57a66d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1920 | `0x57a66d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1921 | `0x57a66d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1922 | `0x57a66d` | **CBRANCH** | `` | `(ram, 0x57a66d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1923 | `0x57a66d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1924 | `0x57a66d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10001206, 4), (unique, 0x1000120a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0x57a66d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001236, 4), (unique, 0x1000123a, 4)` | SSA phi-node: merge values from multiple contro... |
| 1926 | `0x57a66d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0x57a66d` | **COPY** | `(unique, 0x1000120a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1928 | `0x57a66d` | **COPY** | `(unique, 0x1000123a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1929 | `0x57a66f` | **CBRANCH** | `` | `(ram, 0x57a681, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1930 | `0x57a66f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1931 | `0x57a671` | **INT_ADD** | `(unique, 0x1000137e, 4)` | `(register, 0x14, 4), (const, 0x1b18, 4)` | Integer addition |
| 1932 | `0x57a671` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1933 | `0x57a671` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1934 | `0x57a671` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000137e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1935 | `0x57a678` | **CBRANCH** | `` | `(ram, 0x57a681, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1936 | `0x57a67c` | **CALL** | `` | `(ram, 0x57cd30, 8)` | Direct function call |
| 1937 | `0x57a67c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x57a67c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x57a67c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x57a67c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x57a67c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x57a67c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x57a67c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x57a67c` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x57a67c` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x57a67c` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x57a67c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x57a67c` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1949 | `0x57a681` | **INT_ADD** | `(unique, 0x10001382, 4)` | `(register, 0x14, 4), (const, 0xd8, 4)` | Integer addition |
| 1950 | `0x57a681` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1951 | `0x57a681` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1952 | `0x57a681` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x57a681` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 1954 | `0x57a681` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 1955 | `0x57a681` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 1956 | `0x57a681` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| 1957 | `0x57a681` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1958 | `0x57a681` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1959 | `0x57a681` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1960 | `0x57a681` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1961 | `0x57a681` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1962 | `0x57a681` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1963 | `0x57a681` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1964 | `0x57a687` | **INT_ADD** | `(unique, 0x10001386, 4)` | `(register, 0x14, 4), (const, 0xd4, 4)` | Integer addition |
| 1965 | `0x57a687` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1966 | `0x57a687` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1967 | `0x57a687` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1968 | `0x57a68d` | **CBRANCH** | `` | `(ram, 0x57a6c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1969 | `0x57a68f` | **INT_ADD** | `(unique, 0x1000138a, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 1970 | `0x57a68f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1971 | `0x57a68f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1972 | `0x57a68f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000138a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1973 | `0x57a696` | **INT_ADD** | `(unique, 0x1000138e, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 1974 | `0x57a696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1975 | `0x57a696` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000138e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1976 | `0x57a699` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 1977 | `0x57a6a2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 1978 | `0x57a6a2` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000100e, 4), (unique, 0x1000112e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1979 | `0x57a6a2` | **PTRSUB** | `(unique, 0x1000100e, 4)` | `(const, 0x0, 4), (const, 0x8ce013, 4)` | Pointer subtraction or struct field offset access |
| 1980 | `0x57a6a2` | **INT_ADD** | `(unique, 0x1000112e, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1981 | `0x57a6a9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86545c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1982 | `0x57a6ae` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1983 | `0x57a6b3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1984 | `0x57a6b3` | **COPY** | `(unique, 0x100011fe, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| 1985 | `0x57a6b3` | **COPY** | `(unique, 0x1000122e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1986 | `0x57a6b5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1987 | `0x57a6b5` | **CBRANCH** | `` | `(ram, 0x57a6b7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1988 | `0x57a6b5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1989 | `0x57a6b5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1990 | `0x57a6b5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1991 | `0x57a6b5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1992 | `0x57a6b5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1993 | `0x57a6b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1994 | `0x57a6b5` | **CBRANCH** | `` | `(ram, 0x57a6b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1995 | `0x57a6b5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1996 | `0x57a6b5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100011fe, 4), (unique, 0x10001202, 4)` | SSA phi-node: merge values from multiple contro... |
| 1997 | `0x57a6b5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000122e, 4), (unique, 0x10001232, 4)` | SSA phi-node: merge values from multiple contro... |
| 1998 | `0x57a6b5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1999 | `0x57a6b5` | **COPY** | `(unique, 0x10001202, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2000 | `0x57a6b5` | **COPY** | `(unique, 0x10001232, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2001 | `0x57a6b7` | **CBRANCH** | `` | `(ram, 0x57a6c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2002 | `0x57a6b7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2003 | `0x57a6bd` | **CALL** | `` | `(ram, 0x57cd10, 8), (const, 0x1, 4)` | Direct function call |
| 2004 | `0x57a6bd` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x57a6bd` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x57a6bd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x57a6bd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x57a6bd` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x57a6bd` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x57a6bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x57a6bd` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x57a6bd` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x57a6bd` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x57a6bd` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x57a6bd` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2016 | `0x57a6c2` | **INT_ADD** | `(unique, 0x10001392, 4)` | `(register, 0x14, 4), (const, 0xcc, 4)` | Integer addition |
| 2017 | `0x57a6c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2018 | `0x57a6c2` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2019 | `0x57a6c2` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 2020 | `0x57a6c2` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2021 | `0x57a6c2` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2022 | `0x57a6c2` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 2023 | `0x57a6c2` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 2024 | `0x57a6c2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2025 | `0x57a6c2` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2026 | `0x57a6c2` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2027 | `0x57a6c2` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2028 | `0x57a6c2` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x57a6c2` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x57a6c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001392, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2031 | `0x57a6c8` | **INT_ADD** | `(unique, 0x10001396, 4)` | `(register, 0x14, 4), (const, 0xc8, 4)` | Integer addition |
| 2032 | `0x57a6c8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2033 | `0x57a6c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 2034 | `0x57a6c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2035 | `0x57a6ce` | **CBRANCH** | `` | `(ram, 0x57a703, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2036 | `0x57a6d0` | **INT_ADD** | `(unique, 0x1000139a, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 2037 | `0x57a6d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2038 | `0x57a6d0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 2039 | `0x57a6d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000139a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2040 | `0x57a6d7` | **INT_ADD** | `(unique, 0x1000139e, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 2041 | `0x57a6d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2042 | `0x57a6d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000139e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2043 | `0x57a6da` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 2044 | `0x57a6e3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 2045 | `0x57a6e3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001012, 4), (unique, 0x10001132, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2046 | `0x57a6e3` | **PTRSUB** | `(unique, 0x10001012, 4)` | `(const, 0x0, 4), (const, 0x8ce013, 4)` | Pointer subtraction or struct field offset access |
| 2047 | `0x57a6e3` | **INT_ADD** | `(unique, 0x10001132, 4)` | `(unique, 0x7b00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 2048 | `0x57a6ea` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x865454, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2049 | `0x57a6ef` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2050 | `0x57a6f4` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2051 | `0x57a6f4` | **COPY** | `(unique, 0x100011f6, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| 2052 | `0x57a6f4` | **COPY** | `(unique, 0x10001226, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2053 | `0x57a6f6` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2054 | `0x57a6f6` | **CBRANCH** | `` | `(ram, 0x57a6f8, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2055 | `0x57a6f6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2056 | `0x57a6f6` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2057 | `0x57a6f6` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2058 | `0x57a6f6` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2059 | `0x57a6f6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2060 | `0x57a6f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2061 | `0x57a6f6` | **CBRANCH** | `` | `(ram, 0x57a6f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2062 | `0x57a6f6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2063 | `0x57a6f6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100011f6, 4), (unique, 0x100011fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x57a6f6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001226, 4), (unique, 0x1000122a, 4)` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x57a6f6` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x57a6f6` | **COPY** | `(unique, 0x100011fa, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2067 | `0x57a6f6` | **COPY** | `(unique, 0x1000122a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2068 | `0x57a6f8` | **CBRANCH** | `` | `(ram, 0x57a703, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2069 | `0x57a6f8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2070 | `0x57a6fe` | **CALL** | `` | `(ram, 0x57cd10, 8), (const, 0x1, 4)` | Direct function call |
| 2071 | `0x57a6fe` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x57a6fe` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x57a6fe` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x57a6fe` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x57a6fe` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x57a6fe` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x57a6fe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x57a6fe` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x57a6fe` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x57a6fe` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x57a6fe` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x57a6fe` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2083 | `0x57a703` | **INT_ADD** | `(unique, 0x100013a2, 4)` | `(register, 0x14, 4), (const, 0xc8, 4)` | Integer addition |
| 2084 | `0x57a703` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2085 | `0x57a703` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2086 | `0x57a703` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 2087 | `0x57a703` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2088 | `0x57a703` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2089 | `0x57a703` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 2090 | `0x57a703` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| 2091 | `0x57a703` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2092 | `0x57a703` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2093 | `0x57a703` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2094 | `0x57a703` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2095 | `0x57a703` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2096 | `0x57a703` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 2097 | `0x57a703` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2098 | `0x57a709` | **INT_ADD** | `(unique, 0x100013a6, 4)` | `(register, 0x14, 4), (const, 0xcc, 4)` | Integer addition |
| 2099 | `0x57a709` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2100 | `0x57a709` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 2101 | `0x57a709` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2102 | `0x57a70f` | **CBRANCH** | `` | `(ram, 0x57a756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2103 | `0x57a711` | **INT_ADD** | `(unique, 0x100013aa, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 2104 | `0x57a711` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2105 | `0x57a711` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2106 | `0x57a717` | **INT_ADD** | `(unique, 0x100013ae, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 2107 | `0x57a717` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2108 | `0x57a717` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2109 | `0x57a71a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2110 | `0x57a71d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 2111 | `0x57a726` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 2112 | `0x57a726` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001016, 4), (unique, 0x10001136, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2113 | `0x57a726` | **PTRSUB** | `(unique, 0x10001016, 4)` | `(const, 0x0, 4), (const, 0x8ce013, 4)` | Pointer subtraction or struct field offset access |
| 2114 | `0x57a726` | **INT_ADD** | `(unique, 0x10001136, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 2115 | `0x57a72d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x865454, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2116 | `0x57a732` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2117 | `0x57a737` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2118 | `0x57a737` | **COPY** | `(unique, 0x100011ee, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| 2119 | `0x57a737` | **COPY** | `(unique, 0x1000121e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2120 | `0x57a739` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2121 | `0x57a739` | **CBRANCH** | `` | `(ram, 0x57a73b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2122 | `0x57a739` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2123 | `0x57a739` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2124 | `0x57a739` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2125 | `0x57a739` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2126 | `0x57a739` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2127 | `0x57a739` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2128 | `0x57a739` | **CBRANCH** | `` | `(ram, 0x57a739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2129 | `0x57a739` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2130 | `0x57a739` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100011ee, 4), (unique, 0x100011f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 2131 | `0x57a739` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000121e, 4), (unique, 0x10001222, 4)` | SSA phi-node: merge values from multiple contro... |
| 2132 | `0x57a739` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2133 | `0x57a739` | **COPY** | `(unique, 0x100011f2, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2134 | `0x57a739` | **COPY** | `(unique, 0x10001222, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2135 | `0x57a73b` | **CBRANCH** | `` | `(ram, 0x57a756, 1), (unique, 0x10000e8d, 1)` | Conditional branch based on boolean condition |
| 2136 | `0x57a73b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2137 | `0x57a73b` | **BOOL_NEGATE** | `(unique, 0x10000e8d, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2138 | `0x57a73d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2139 | `0x57a740` | **CBRANCH** | `` | `(ram, 0x57a747, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2140 | `0x57a742` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2141 | `0x57a745` | **CBRANCH** | `` | `(ram, 0x57a756, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2142 | `0x57a74b` | **INT_ADD** | `(unique, 0x100013b2, 4)` | `(register, 0x14, 4), (const, 0xcc, 4)` | Integer addition |
| 2143 | `0x57a74b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2144 | `0x57a74b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x57a74b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x57a74b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x57a74b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x57a74b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x57a74b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x57a74b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x57a74b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2152 | `0x57a751` | **CALL** | `` | `(ram, 0x57cd10, 8), (const, 0x3, 4)` | Direct function call |
| 2153 | `0x57a751` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x57a751` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x57a751` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x57a751` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x57a751` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x57a751` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x57a751` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x57a751` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x57a751` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x57a751` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x57a751` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x57a751` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2165 | `0x57a756` | **INT_ADD** | `(unique, 0x100013b6, 4)` | `(register, 0x14, 4), (const, 0xd4, 4)` | Integer addition |
| 2166 | `0x57a756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2167 | `0x57a756` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2168 | `0x57a756` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 2169 | `0x57a756` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 2170 | `0x57a756` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 2171 | `0x57a756` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 2172 | `0x57a756` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| 2173 | `0x57a756` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 2174 | `0x57a756` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2175 | `0x57a756` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2176 | `0x57a756` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2177 | `0x57a756` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2178 | `0x57a756` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 2179 | `0x57a756` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2180 | `0x57a75c` | **INT_ADD** | `(unique, 0x100013ba, 4)` | `(register, 0x14, 4), (const, 0xd8, 4)` | Integer addition |
| 2181 | `0x57a75c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2182 | `0x57a75c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 2183 | `0x57a75c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2184 | `0x57a762` | **CBRANCH** | `` | `(ram, 0x57a7a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2185 | `0x57a764` | **INT_ADD** | `(unique, 0x100013be, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 2186 | `0x57a764` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2187 | `0x57a764` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2188 | `0x57a76a` | **INT_ADD** | `(unique, 0x100013c2, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 2189 | `0x57a76a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2190 | `0x57a76a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2191 | `0x57a76d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2192 | `0x57a770` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 2193 | `0x57a779` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 2194 | `0x57a779` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000101a, 4), (unique, 0x1000113a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2195 | `0x57a779` | **PTRSUB** | `(unique, 0x1000101a, 4)` | `(const, 0x0, 4), (const, 0x8ce013, 4)` | Pointer subtraction or struct field offset access |
| 2196 | `0x57a779` | **INT_ADD** | `(unique, 0x1000113a, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 2197 | `0x57a780` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86545c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2198 | `0x57a785` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2199 | `0x57a78a` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2200 | `0x57a78a` | **COPY** | `(unique, 0x100011e6, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| 2201 | `0x57a78a` | **COPY** | `(unique, 0x10001216, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2202 | `0x57a78c` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2203 | `0x57a78c` | **CBRANCH** | `` | `(ram, 0x57a78e, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2204 | `0x57a78c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2205 | `0x57a78c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2206 | `0x57a78c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2207 | `0x57a78c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2208 | `0x57a78c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2209 | `0x57a78c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2210 | `0x57a78c` | **CBRANCH** | `` | `(ram, 0x57a78c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2211 | `0x57a78c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2212 | `0x57a78c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100011e6, 4), (unique, 0x100011ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 2213 | `0x57a78c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001216, 4), (unique, 0x1000121a, 4)` | SSA phi-node: merge values from multiple contro... |
| 2214 | `0x57a78c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2215 | `0x57a78c` | **COPY** | `(unique, 0x100011ea, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2216 | `0x57a78c` | **COPY** | `(unique, 0x1000121a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2217 | `0x57a78e` | **CBRANCH** | `` | `(ram, 0x57a7a9, 1), (unique, 0x10000e90, 1)` | Conditional branch based on boolean condition |
| 2218 | `0x57a78e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2219 | `0x57a78e` | **BOOL_NEGATE** | `(unique, 0x10000e90, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2220 | `0x57a790` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2221 | `0x57a793` | **CBRANCH** | `` | `(ram, 0x57a79a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2222 | `0x57a795` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2223 | `0x57a798` | **CBRANCH** | `` | `(ram, 0x57a7a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2224 | `0x57a79e` | **INT_ADD** | `(unique, 0x100013c6, 4)` | `(register, 0x14, 4), (const, 0xd8, 4)` | Integer addition |
| 2225 | `0x57a79e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2226 | `0x57a79e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x57a79e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x57a79e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x57a79e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x57a79e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x57a79e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x57a79e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x57a79e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2234 | `0x57a7a4` | **CALL** | `` | `(ram, 0x57cd10, 8), (const, 0x3, 4)` | Direct function call |
| 2235 | `0x57a7a4` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x57a7a4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x57a7a4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x57a7a4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x57a7a4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x57a7a4` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x57a7a4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x57a7a4` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x57a7a4` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x57a7a4` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x57a7a4` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x57a7a4` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2247 | `0x57a7a9` | **INT_ADD** | `(unique, 0x100013ca, 4)` | `(register, 0x14, 4), (const, 0x15d, 4)` | Integer addition |
| 2248 | `0x57a7a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2249 | `0x57a7a9` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 2250 | `0x57a7a9` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2251 | `0x57a7a9` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1), (ram, 0xba6745, 1...` | SSA phi-node: merge values from multiple contro... |
| 2252 | `0x57a7a9` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 2253 | `0x57a7a9` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 2254 | `0x57a7a9` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1...` | SSA phi-node: merge values from multiple contro... |
| 2255 | `0x57a7a9` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1...` | SSA phi-node: merge values from multiple contro... |
| 2256 | `0x57a7a9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 2257 | `0x57a7a9` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2258 | `0x57a7a9` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2259 | `0x57a7a9` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2260 | `0x57a7a9` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2261 | `0x57a7a9` | **MULTIEQUAL** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (stack, 0xf0, 1), (stack, 0xf0, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 2262 | `0x57a7a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2263 | `0x57a7b4` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 2264 | `0x57a7ba` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fee, 4), (unique, 0x1000113e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2265 | `0x57a7ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2266 | `0x57a7ba` | **PTRSUB** | `(unique, 0x10000fee, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 2267 | `0x57a7ba` | **INT_ADD** | `(unique, 0x1000113e, 4)` | `(stack, 0x10, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 2268 | `0x57a7db` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2269 | `0x57a7e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2270 | `0x57a7e8` | **CBRANCH** | `` | `(ram, 0x57a7fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2271 | `0x57a7f0` | **COPY** | `(stack, 0xbc, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2272 | `0x57a7fb` | **BRANCH** | `` | `(ram, 0x57a81e, 1)` | Unconditional jump to target address |
| | | | | | |
| 2273 | `0x57a7fd` | **INT2FLOAT** | `(unique, 0x10000e93, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2274 | `0x57a811` | **FLOAT_MULT** | `(unique, 0x10000876, 4)` | `(unique, 0x10000e93, 4), (const, 0x3e200000, 4)` | Floating-point multiplication |
| | | | | | |
| 2275 | `0x57a81e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 2276 | `0x57a81e` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (unique, 0x10000876, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2277 | `0x57a828` | **CBRANCH** | `` | `(ram, 0x57a847, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2278 | `0x57a82a` | **COPY** | `(stack, 0x60, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2279 | `0x57a832` | **COPY** | `(stack, 0xa4, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2280 | `0x57a83d` | **COPY** | `(stack, 0x68, 4)` | `(const, 0x42fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2281 | `0x57a845` | **BRANCH** | `` | `(ram, 0x57a872, 1)` | Unconditional jump to target address |
| | | | | | |
| 2282 | `0x57a847` | **INT2FLOAT** | `(unique, 0x10000e9f, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 2283 | `0x57a853` | **FLOAT_MULT** | `(unique, 0x10000e9b, 4)` | `(unique, 0x10000e9f, 4), (const, 0x3d36db6e, 4)` | Floating-point multiplication |
| | | | | | |
| 2284 | `0x57a85f` | **FLOAT_MULT** | `(unique, 0x10000ea3, 4)` | `(unique, 0x10000e9f, 4), (const, 0x3c124925, 4)` | Floating-point multiplication |
| | | | | | |
| 2285 | `0x57a868` | **FLOAT_MULT** | `(unique, 0x10000ea7, 4)` | `(unique, 0x10000e9f, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| | | | | | |
| 2286 | `0x57a872` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 2287 | `0x57a872` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (unique, 0x10000e9b, 4)` | SSA phi-node: merge values from multiple contro... |
| 2288 | `0x57a872` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (unique, 0x10000ea7, 4)` | SSA phi-node: merge values from multiple contro... |
| 2289 | `0x57a872` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (unique, 0x10000ea3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2290 | `0x57a878` | **CBRANCH** | `` | `(ram, 0x57a887, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2291 | `0x57a87a` | **COPY** | `(stack, 0xb4, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2292 | `0x57a885` | **BRANCH** | `` | `(ram, 0x57a89a, 1)` | Unconditional jump to target address |
| | | | | | |
| 2293 | `0x57a887` | **INT2FLOAT** | `(unique, 0x10000ebb, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2294 | `0x57a88d` | **FLOAT_MULT** | `(unique, 0x10000eb7, 4)` | `(unique, 0x10000ebb, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| | | | | | |
| 2295 | `0x57a89a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2296 | `0x57a89a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1799, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x57a89a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1799, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x57a89a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1799, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x57a89a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1799, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x57a89a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1799, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x57a89a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1799, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x57a89a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1799, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x57a89a` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (unique, 0x10000eb7, 4)` | SSA phi-node: merge values from multiple contro... |
| 2304 | `0x57a89a` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1799, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x57a89a` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1799, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x57a89a` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1799, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x57a89a` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1799, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x57a89a` | **INDIRECT** | `(stack, 0xf0, 1)` | `(stack, 0xf0, 1), (const, 0x1799, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2309 | `0x57a89f` | **INT_ADD** | `(unique, 0x10001450, 4)` | `(register, 0x14, 4), (const, 0x3c, 4)` | Integer addition |
| 2310 | `0x57a89f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2311 | `0x57a89f` | **INT2FLOAT** | `(unique, 0x10000896, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 2312 | `0x57a89f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2313 | `0x57a8a7` | **FLOAT_MULT** | `(unique, 0x10000892, 4)` | `(unique, 0x10000896, 4), (const, 0x3b2aaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 2314 | `0x57a8d1` | **CALL** | `` | `(ram, 0x576860, 8), (stack, 0xb4, 4), (stack, 0x68, 4), (...` | Direct function call |
| 2315 | `0x57a8d1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x17db, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)