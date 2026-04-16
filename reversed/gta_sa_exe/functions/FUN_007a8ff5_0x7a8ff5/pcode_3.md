_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1531 | `0x7a975f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1532 | `0x7a9762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1533 | `0x7a9762` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1534 | `0x7a9762` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x7a9762` | **PTRSUB** | `(unique, 0x10000746, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 1536 | `0x7a9762` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000746, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1537 | `0x7a9767` | **CBRANCH** | `` | `(ram, 0x7a976e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1538 | `0x7a9769` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1539 | `0x7a976a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1540 | `0x7a976c` | **CBRANCH** | `` | `(ram, 0x7a9762, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1541 | `0x7a976e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1542 | `0x7a976e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1543 | `0x7a976e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x7a976e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 1545 | `0x7a976e` | **PTRSUB** | `(unique, 0x10000833, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 1546 | `0x7a976e` | **INT_ADD** | `(unique, 0x1000085b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1547 | `0x7a976e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000833, 4), (unique, 0x1000085b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1548 | `0x7a9773` | **CBRANCH** | `` | `(ram, 0x7a977a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1549 | `0x7a9775` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1550 | `0x7a9776` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1551 | `0x7a9778` | **CBRANCH** | `` | `(ram, 0x7a976e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1552 | `0x7a977a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 1553 | `0x7a977a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1554 | `0x7a977c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1555 | `0x7a977e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1556 | `0x7a9783` | **CBRANCH** | `` | `(ram, 0x7a9787, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1557 | `0x7a978c` | **PTRSUB** | `(unique, 0x1000083b, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 1558 | `0x7a978c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000083b, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1559 | `0x7a9791` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 1560 | `0x7a9791` | **COPY** | `(unique, 0x100009c3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1561 | `0x7a9794` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000522, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1562 | `0x7a9794` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x7a9794` | **MULTIEQUAL** | `(unique, 0x10000522, 4)` | `(unique, 0x100009c3, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1564 | `0x7a9799` | **CBRANCH** | `` | `(ram, 0x7a97a4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 1565 | `0x7a9799` | **COPY** | `(unique, 0x10000997, 4)` | `(unique, 0x10000baf, 4)` | Direct copy/assignment of a value |
| 1566 | `0x7a9799` | **COPY** | `(unique, 0x100009a7, 4)` | `(unique, 0x48c00, 4)` | Direct copy/assignment of a value |
| 1567 | `0x7a9799` | **CAST** | `(unique, 0x10000baf, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1568 | `0x7a979b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000522, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1569 | `0x7a979e` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x4, 4), (unique, 0x10000522, 4)` | Integer subtraction |
| | | | | | |
| 1570 | `0x7a97a0` | **COPY** | `(unique, 0x1000094f, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1571 | `0x7a97a2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1572 | `0x7a97a2` | **CBRANCH** | `` | `(ram, 0x7a97a4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1573 | `0x7a97a2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1574 | `0x7a97a2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 1575 | `0x7a97a2` | **BRANCH** | `` | `(ram, 0x7a97a2, 1)` | Unconditional jump to target address |
| 1576 | `0x7a97a2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x7a97a2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000094f, 4), (unique, 0x10000953, 4)` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1592 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1596 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1598 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000997, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1600 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100009a7, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1604 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x7a97a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1612 | `0x7a97a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x7a97a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x7a97a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x960, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x7a97a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1618 | `0x7a97a2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1619 | `0x7a97a2` | **COPY** | `(unique, 0x10000953, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1620 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000997, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100009a7, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1632 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1639 | `0x7a97a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1640 | `0x7a97a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1641 | `0x7a97aa` | **CBRANCH** | `` | `(ram, 0x7a97d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1642 | `0x7a97ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1643 | `0x7a97ad` | **CBRANCH** | `` | `(ram, 0x7a99d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1644 | `0x7a97b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000522, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1645 | `0x7a97b6` | **CBRANCH** | `` | `(ram, 0x7a97c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1646 | `0x7a97b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000522, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1647 | `0x7a97b9` | **CBRANCH** | `` | `(ram, 0x7a99d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1648 | `0x7a97bf` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xf9000004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1649 | `0x7a97c6` | **BRANCH** | `` | `(ram, 0x7a97f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1650 | `0x7a97c8` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xf8000004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1651 | `0x7a97cf` | **BRANCH** | `` | `(ram, 0x7a97f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1652 | `0x7a97d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000522, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1653 | `0x7a97d3` | **CBRANCH** | `` | `(ram, 0x7a97f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1654 | `0x7a97d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000522, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1655 | `0x7a97d6` | **CBRANCH** | `` | `(ram, 0x7a97e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1656 | `0x7a97d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000522, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1657 | `0x7a97d9` | **CBRANCH** | `` | `(ram, 0x7a99d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1658 | `0x7a97df` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xf9000003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1659 | `0x7a97e6` | **BRANCH** | `` | `(ram, 0x7a97f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1660 | `0x7a97e8` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xf8000003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1661 | `0x7a97ef` | **BRANCH** | `` | `(ram, 0x7a97f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1662 | `0x7a97f1` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xf7000003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1663 | `0x7a97f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1664 | `0x7a97fa` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1665 | `0x7a97fc` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1666 | `0x7a97fc` | **INT_2COMP** | `(unique, 0x100003f5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1667 | `0x7a97fe` | **INT_AND** | `(unique, 0x10000bb3, 4)` | `(unique, 0x100003f5, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| 1668 | `0x7a97fe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000bb3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1669 | `0x7a9806` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1670 | `0x7a9808` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1671 | `0x7a9808` | **INT_2COMP** | `(unique, 0x100003fd, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1672 | `0x7a980a` | **INT_NEGATE** | `(register, 0x0, 4)` | `(unique, 0x100003fd, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 1673 | `0x7a980c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 1674 | `0x7a9811` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1675 | `0x7a9811` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1676 | `0x7a9817` | **INT_ADD** | `(unique, 0x10000bb7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1677 | `0x7a9817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1678 | `0x7a9817` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1679 | `0x7a981a` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1680 | `0x7a981d` | **INT_ADD** | `(unique, 0x10000bbb, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 1681 | `0x7a981d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1682 | `0x7a9820` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1683 | `0x7a9820` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1684 | `0x7a9823` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 1685 | `0x7a9825` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1686 | `0x7a9825` | **INT_ADD** | `(unique, 0x10000bbf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1687 | `0x7a9825` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1688 | `0x7a9825` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1689 | `0x7a982b` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1690 | `0x7a9833` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1691 | `0x7a9833` | **CBRANCH** | `` | `(ram, 0x7a9851, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1692 | `0x7a9837` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1693 | `0x7a9837` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x7a9837` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1695 | `0x7a9839` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1696 | `0x7a9839` | **INT_ADD** | `(unique, 0x10000bc3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1697 | `0x7a9839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1698 | `0x7a9839` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1699 | `0x7a983c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1700 | `0x7a983c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| 1701 | `0x7a983c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1702 | `0x7a9842` | **CBRANCH** | `` | `(ram, 0x7a99d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1703 | `0x7a9848` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1704 | `0x7a9849` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1705 | `0x7a984c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1706 | `0x7a984f` | **CBRANCH** | `` | `(ram, 0x7a9837, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1707 | `0x7a9851` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1708 | `0x7a9851` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1709 | `0x7a9853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1710 | `0x7a9853` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1711 | `0x7a9853` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1712 | `0x7a9859` | **CBRANCH** | `` | `(ram, 0x7a9886, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1713 | `0x7a985b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1714 | `0x7a985e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1715 | `0x7a985e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1716 | `0x7a9861` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1717 | `0x7a9863` | **CBRANCH** | `` | `(ram, 0x7a9880, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1718 | `0x7a9865` | **INT_ADD** | `(unique, 0x10000bc7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1719 | `0x7a9865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1720 | `0x7a9865` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1721 | `0x7a9868` | **INT_ADD** | `(unique, 0x10000bcb, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1722 | `0x7a9868` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1723 | `0x7a9868` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bcb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1724 | `0x7a986b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1725 | `0x7a986b` | **INT_ADD** | `(unique, 0x10000bcf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1726 | `0x7a986b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1727 | `0x7a986b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1728 | `0x7a986e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1729 | `0x7a9870` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1730 | `0x7a9870` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1731 | `0x7a9873` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1732 | `0x7a9873` | **INT_ADD** | `(unique, 0x10000bd3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1733 | `0x7a9873` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1734 | `0x7a9873` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bd3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1735 | `0x7a9876` | **INT_ADD** | `(unique, 0x10000bd7, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 1736 | `0x7a9876` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1737 | `0x7a9876` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1738 | `0x7a9876` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1739 | `0x7a9876` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1740 | `0x7a987a` | **CBRANCH** | `` | `(ram, 0x7a99d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1741 | `0x7a9880` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1742 | `0x7a9881` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1743 | `0x7a9884` | **CBRANCH** | `` | `(ram, 0x7a985b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1744 | `0x7a9886` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1745 | `0x7a9889` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1746 | `0x7a988f` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1747 | `0x7a9892` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1748 | `0x7a9894` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1749 | `0x7a9894` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1750 | `0x7a9894` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1751 | `0x7a9897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1752 | `0x7a9897` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1753 | `0x7a989a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1754 | `0x7a989c` | **CBRANCH** | `` | `(ram, 0x7a98bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1755 | `0x7a989c` | **COPY** | `(unique, 0x100008c3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1756 | `0x7a989e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0xffffffffffffffc4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1757 | `0x7a98a1` | **INT_ADD** | `(unique, 0x10000bdb, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1758 | `0x7a98a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1759 | `0x7a98a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bdb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1760 | `0x7a98a4` | **INT_ADD** | `(unique, 0x10000bdf, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1761 | `0x7a98a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1762 | `0x7a98a4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bdf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1763 | `0x7a98a7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1764 | `0x7a98a7` | **INT_ADD** | `(unique, 0x10000be3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1765 | `0x7a98a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1766 | `0x7a98a7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000be3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1767 | `0x7a98aa` | **INT_ADD** | `(unique, 0x10000be7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1768 | `0x7a98aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1769 | `0x7a98aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1770 | `0x7a98b0` | **CBRANCH** | `` | `(ram, 0x7a98b5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 1771 | `0x7a98b0` | **COPY** | `(unique, 0x1000097b, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1772 | `0x7a98b2` | **COPY** | `(unique, 0x1000097f, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1773 | `0x7a98b5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 1774 | `0x7a98b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000097b, 4), (unique, 0x1000097f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1775 | `0x7a98b8` | **CBRANCH** | `` | `(ram, 0x7a98bd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 1776 | `0x7a98b8` | **COPY** | `(unique, 0x100008c7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1777 | `0x7a98ba` | **COPY** | `(unique, 0x100008cb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1778 | `0x7a98bd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 1779 | `0x7a98bd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008c3, 4), (unique, 0x100008c7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x7a98bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1781 | `0x7a98be` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1782 | `0x7a98c1` | **CBRANCH** | `` | `(ram, 0x7a9894, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1783 | `0x7a98c6` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1784 | `0x7a98c8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1785 | `0x7a98c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1786 | `0x7a98cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1787 | `0x7a98cb` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1788 | `0x7a98ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1789 | `0x7a98d0` | **CBRANCH** | `` | `(ram, 0x7a98f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1790 | `0x7a98d2` | **INT_ADD** | `(unique, 0x10000beb, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1791 | `0x7a98d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1792 | `0x7a98d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000beb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1793 | `0x7a98d5` | **INT_ADD** | `(unique, 0x10000bef, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1794 | `0x7a98d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1795 | `0x7a98d5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1796 | `0x7a98db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1797 | `0x7a98de` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1798 | `0x7a98de` | **INT_ADD** | `(unique, 0x10000bf3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1799 | `0x7a98de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1800 | `0x7a98de` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bf3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1801 | `0x7a98e1` | **INT_ADD** | `(unique, 0x10000bf7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1802 | `0x7a98e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1803 | `0x7a98e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1804 | `0x7a98e4` | **CBRANCH** | `` | `(ram, 0x7a98ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1805 | `0x7a98e6` | **INT_SUB** | `(unique, 0x10000bff, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| 1806 | `0x7a98e6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000bff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1807 | `0x7a98eb` | **BRANCH** | `` | `(ram, 0x7a98f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1808 | `0x7a98ed` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000bfb, 4), (register, 0x8, 4)` | Integer addition |
| 1809 | `0x7a98ed` | **CAST** | `(unique, 0x10000bfb, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1810 | `0x7a98ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1811 | `0x7a98f1` | **CBRANCH** | `` | `(ram, 0x7a98f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1812 | `0x7a98f3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 1813 | `0x7a98f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1814 | `0x7a98f4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1815 | `0x7a98f7` | **CBRANCH** | `` | `(ram, 0x7a98c8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1816 | `0x7a98f9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1817 | `0x7a98f9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1818 | `0x7a98f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1819 | `0x7a98fc` | **CBRANCH** | `` | `(ram, 0x7a996d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 1820 | `0x7a98fc` | **COPY** | `(unique, 0x1000099b, 4)` | `(unique, 0x10000c03, 4)` | Direct copy/assignment of a value |
| 1821 | `0x7a98fc` | **CAST** | `(unique, 0x10000c03, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1822 | `0x7a9901` | **PTRADD** | `(unique, 0x10000c07, 4)` | `(register, 0x18, 4), (unique, 0x10000419, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1823 | `0x7a9901` | **INT_2COMP** | `(unique, 0x10000419, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Two's complement negation (unary minus) |
| 1824 | `0x7a9901` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000c07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1825 | `0x7a9904` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1826 | `0x7a9909` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1827 | `0x7a990c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1828 | `0x7a990c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1829 | `0x7a990f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1830 | `0x7a9911` | **CBRANCH** | `` | `(ram, 0x7a9930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1831 | `0x7a9913` | **INT_ADD** | `(unique, 0x10000c0b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1832 | `0x7a9913` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1833 | `0x7a9913` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1834 | `0x7a9916` | **INT_ADD** | `(unique, 0x10000c0f, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1835 | `0x7a9916` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1836 | `0x7a9916` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1837 | `0x7a991c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1838 | `0x7a991c` | **INT_ADD** | `(unique, 0x10000c13, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1839 | `0x7a991c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1840 | `0x7a991c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1841 | `0x7a991f` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000c17, 4), (register, 0x8, 4)` | Integer addition |
| 1842 | `0x7a991f` | **CAST** | `(unique, 0x10000c17, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1843 | `0x7a9921` | **INT_ADD** | `(unique, 0x10000c1b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1844 | `0x7a9921` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1845 | `0x7a9921` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| 1846 | `0x7a9921` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1847 | `0x7a9924` | **CBRANCH** | `` | `(ram, 0x7a9930, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1848 | `0x7a9926` | **INT_ADD** | `(unique, 0x10000c1f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1849 | `0x7a9926` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1850 | `0x7a9926` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1851 | `0x7a9926` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1852 | `0x7a992a` | **CBRANCH** | `` | `(ram, 0x7a99d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1853 | `0x7a9930` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1854 | `0x7a9931` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1855 | `0x7a9934` | **CBRANCH** | `` | `(ram, 0x7a9909, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1856 | `0x7a9936` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1857 | `0x7a9938` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1858 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1859 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1860 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1861 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1862 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1863 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1864 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1865 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1866 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1867 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1868 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1869 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1870 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1871 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1872 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1873 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000099b, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1874 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1875 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1876 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1877 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1878 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1879 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1880 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1881 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1882 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1883 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1884 | `0x7a9938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1885 | `0x7a993b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1886 | `0x7a993b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x18, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1887 | `0x7a993e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1888 | `0x7a9940` | **CBRANCH** | `` | `(ram, 0x7a9967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1889 | `0x7a9945` | **INT_ADD** | `(unique, 0x10000c23, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1890 | `0x7a9945` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1891 | `0x7a9945` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1892 | `0x7a9948` | **INT_ADD** | `(unique, 0x10000c27, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1893 | `0x7a9948` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1894 | `0x7a9948` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1895 | `0x7a994b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000c2b, 4), (register, 0x18, 4)` | Integer addition |
| 1896 | `0x7a994b` | **CAST** | `(unique, 0x10000c2b, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1897 | `0x7a994e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1898 | `0x7a994e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1899 | `0x7a9951` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1900 | `0x7a9951` | **INT_ADD** | `(unique, 0x10000c2f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1901 | `0x7a9951` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1902 | `0x7a9951` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1903 | `0x7a9954` | **INT_ADD** | `(unique, 0x10000c33, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1904 | `0x7a9954` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1905 | `0x7a9954` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1906 | `0x7a995a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffbc, 4)` | Load value from memory address |
| | | | | | |
| 1907 | `0x7a995e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7aee3b, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1908 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x7a995e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x7a995e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x7a995e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x7a995e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1935 | `0x7a9963` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1936 | `0x7a9965` | **CBRANCH** | `` | `(ram, 0x7a99d5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1937 | `0x7a9967` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 1938 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1939 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1940 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1941 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1942 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1943 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1944 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1945 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1946 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1947 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1948 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1949 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1950 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1951 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1952 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1954 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1955 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1956 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1957 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1958 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1959 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1960 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1961 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1962 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1963 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1964 | `0x7a9967` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1965 | `0x7a9968` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1966 | `0x7a996b` | **CBRANCH** | `` | `(ram, 0x7a9938, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1967 | `0x7a996d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1968 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1969 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1970 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1971 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1972 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1973 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1974 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1975 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1976 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1977 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1978 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1979 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1980 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000099b, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1984 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1986 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1987 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1988 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1990 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1991 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1992 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x7a996d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1994 | `0x7a9971` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1995 | `0x7a9977` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1996 | `0x7a9977` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1997 | `0x7a997a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1998 | `0x7a997c` | **CBRANCH** | `` | `(ram, 0x7a99b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1999 | `0x7a997e` | **INT_ADD** | `(unique, 0x10000c37, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 2000 | `0x7a997e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2001 | `0x7a997e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2002 | `0x7a9981` | **INT_ADD** | `(unique, 0x10000c3b, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 2003 | `0x7a9981` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2004 | `0x7a9981` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2005 | `0x7a9984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2006 | `0x7a9984` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2007 | `0x7a9987` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2008 | `0x7a9987` | **INT_ADD** | `(unique, 0x10000c3f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2009 | `0x7a9987` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2010 | `0x7a9987` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2011 | `0x7a998a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2012 | `0x7a998c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2013 | `0x7a998c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2014 | `0x7a998f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2015 | `0x7a9991` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2016 | `0x7a9991` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2017 | `0x7a9994` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2018 | `0x7a9994` | **CBRANCH** | `` | `(ram, 0x7a99b2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2019 | `0x7a9996` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2020 | `0x7a9996` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2021 | `0x7a9996` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2022 | `0x7a9999` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2023 | `0x7a9999` | **INT_ADD** | `(unique, 0x10000c43, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2024 | `0x7a9999` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2025 | `0x7a9999` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2026 | `0x7a999c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2027 | `0x7a999c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2028 | `0x7a999e` | **CBRANCH** | `` | `(ram, 0x7a99ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2029 | `0x7a99a0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2030 | `0x7a99a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 2031 | `0x7a99a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2032 | `0x7a99a3` | **CBRANCH** | `` | `(ram, 0x7a99ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2033 | `0x7a99a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 2034 | `0x7a99a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2035 | `0x7a99ac` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2036 | `0x7a99ad` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2037 | `0x7a99ad` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x10000c47, 4)` | Unsigned integer less-than (<) |
| 2038 | `0x7a99ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2039 | `0x7a99ad` | **CAST** | `(unique, 0x10000c47, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2040 | `0x7a99b0` | **CBRANCH** | `` | `(ram, 0x7a9996, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2041 | `0x7a99b2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2042 | `0x7a99b5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2043 | `0x7a99b9` | **CBRANCH** | `` | `(ram, 0x7a9971, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2044 | `0x7a99bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 2045 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x7a99bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x7a99bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x7a99bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x7a99bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2072 | `0x7a99c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2073 | `0x7a99c7` | **CBRANCH** | `` | `(ram, 0x7a99dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2074 | `0x7a99cb` | **CALL** | `(unique, 0x10000c4b, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 2075 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x7a99cb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x7a99cb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x7a99cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x7a99cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x7a99cb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2103 | `0x7a99d3` | **BRANCH** | `` | `(ram, 0x7a99e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2104 | `0x7a99dd` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2105 | `0x7a99e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2106 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2107 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2108 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2109 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2110 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2111 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2112 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2113 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2114 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2115 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2116 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2117 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2118 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2119 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2120 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2121 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2122 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2123 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2124 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2125 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2126 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2127 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2128 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2129 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2130 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2131 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2132 | `0x7a99e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2133 | `0x7a99e3` | **CBRANCH** | `` | `(ram, 0x7a99ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2134 | `0x7a99f7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000c4f, 4), (const, 0x1, 4)` | Integer addition |
| 2135 | `0x7a99f7` | **CAST** | `(unique, 0x10000c4f, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2136 | `0x7a99f8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Integer multiplication |
| | | | | | |
| 2137 | `0x7a9a00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (stack, 0xffffffffffffffe0, 4), (regi...` | Direct function call |
| 2138 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x7a9a00` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x7a9a00` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x7a9a00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x7a9a00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2165 | `0x7a9a05` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2166 | `0x7a9a07` | **CBRANCH** | `` | `(ram, 0x7a9ad8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2167 | `0x7a9a0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2168 | `0x7a9a0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2169 | `0x7a9a16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (unique, 0x17200, 4)` | Direct function call |
| 2170 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x7a9a16` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x7a9a16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x7a9a16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x7a9a16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2197 | `0x7a9a1b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2198 | `0x7a9a1d` | **CBRANCH** | `` | `(ram, 0x7a9ad8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2199 | `0x7a9a23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2200 | `0x7a9a23` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2201 | `0x7a9a29` | **INT_ADD** | `(unique, 0x10000c53, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 2202 | `0x7a9a29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2203 | `0x7a9a29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2204 | `0x7a9a32` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2205 | `0x7a9a36` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000c57, 4), (const, 0x4, 4)` | Integer multiplication |
| 2206 | `0x7a9a36` | **INT_ADD** | `(unique, 0x10000c5b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2207 | `0x7a9a36` | **CAST** | `(unique, 0x10000c57, 4)` | `(stack, 0xffffffffffffffac, 4)` | Type cast without changing bit representation |
| 2208 | `0x7a9a36` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2209 | `0x7a9a3c` | **INT_ADD** | `(unique, 0x10000c63, 4)` | `(unique, 0x10000c5f, 4), (const, 0x8, 4)` | Integer addition |
| 2210 | `0x7a9a3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2211 | `0x7a9a3c` | **CAST** | `(unique, 0x10000c5f, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 2212 | `0x7a9a3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2213 | `0x7a9a41` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000c67, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2214 | `0x7a9a41` | **COPY** | `(unique, 0x1000089b, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 2215 | `0x7a9a41` | **COPY** | `(unique, 0x10000917, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 2216 | `0x7a9a41` | **CAST** | `(unique, 0x10000c67, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2217 | `0x7a9a44` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2218 | `0x7a9a44` | **CBRANCH** | `` | `(ram, 0x7a9a46, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 2219 | `0x7a9a44` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 2220 | `0x7a9a44` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2221 | `0x7a9a44` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 2222 | `0x7a9a44` | **BRANCH** | `` | `(ram, 0x7a9a44, 1)` | Unconditional jump to target address |
| 2223 | `0x7a9a44` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2224 | `0x7a9a44` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000089b, 4), (unique, 0x1000089f, 4)` | SSA phi-node: merge values from multiple contro... |
| 2225 | `0x7a9a44` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000917, 4), (unique, 0x1000091b, 4)` | SSA phi-node: merge values from multiple contro... |
| 2226 | `0x7a9a44` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2227 | `0x7a9a44` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2228 | `0x7a9a44` | **COPY** | `(unique, 0x1000089f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 2229 | `0x7a9a44` | **COPY** | `(unique, 0x1000091b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2230 | `0x7a9a48` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000c6b, 4), (const, 0x3, 4)` | Bitwise AND |
| 2231 | `0x7a9a48` | **CAST** | `(unique, 0x10000c6b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2232 | `0x7a9a4b` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2233 | `0x7a9a4b` | **COPY** | `(unique, 0x10000893, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 2234 | `0x7a9a4b` | **COPY** | `(unique, 0x1000090f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2235 | `0x7a9a4f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2236 | `0x7a9a4f` | **CBRANCH** | `` | `(ram, 0x7a9a51, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 2237 | `0x7a9a4f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 2238 | `0x7a9a4f` | **INT_ADD** | `(unique, 0x10000c73, 4)` | `(unique, 0x10000c6f, 4), (const, 0x1, 4)` | Integer addition |
| 2239 | `0x7a9a4f` | **INT_ADD** | `(unique, 0x10000c7b, 4)` | `(unique, 0x10000c77, 4), (const, 0x1, 4)` | Integer addition |
| 2240 | `0x7a9a4f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000c7f, 4)` | Load value from memory address |
| 2241 | `0x7a9a4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c83, 4), (unique, 0x12...` | Store value to memory address |
| 2242 | `0x7a9a4f` | **BRANCH** | `` | `(ram, 0x7a9a4f, 1)` | Unconditional jump to target address |
| 2243 | `0x7a9a4f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2244 | `0x7a9a4f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000893, 4), (unique, 0x10000897, 4)` | SSA phi-node: merge values from multiple contro... |
| 2245 | `0x7a9a4f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000090f, 4), (unique, 0x10000913, 4)` | SSA phi-node: merge values from multiple contro... |
| 2246 | `0x7a9a4f` | **COPY** | `(unique, 0x10000897, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2247 | `0x7a9a4f` | **COPY** | `(unique, 0x10000913, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 2248 | `0x7a9a4f` | **CAST** | `(unique, 0x10000c6f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2249 | `0x7a9a4f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000c73, 4)` | Type cast without changing bit representation |
| 2250 | `0x7a9a4f` | **CAST** | `(unique, 0x10000c77, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 2251 | `0x7a9a4f` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000c7b, 4)` | Type cast without changing bit representation |
| 2252 | `0x7a9a4f` | **CAST** | `(unique, 0x10000c7f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 2253 | `0x7a9a4f` | **CAST** | `(unique, 0x10000c83, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2254 | `0x7a9a51` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2255 | `0x7a9a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2256 | `0x7a9a54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2257 | `0x7a9a54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2258 | `0x7a9a5a` | **LOAD** | `(unique, 0x10000c87, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2259 | `0x7a9a5a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Pointer arithmetic with element-size scaling |
| 2260 | `0x7a9a5a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2261 | `0x7a9a5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2262 | `0x7a9a5f` | **CBRANCH** | `` | `(ram, 0x7a9a9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2263 | `0x7a9a61` | **LOAD** | `(unique, 0x10000c8b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2264 | `0x7a9a61` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2265 | `0x7a9a61` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2266 | `0x7a9a64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2267 | `0x7a9a66` | **INT_ADD** | `(unique, 0x10000c93, 4)` | `(unique, 0x10000c8f, 4), (const, 0x10, 4)` | Integer addition |
| 2268 | `0x7a9a66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2269 | `0x7a9a66` | **CAST** | `(unique, 0x10000c8f, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 2270 | `0x7a9a66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2271 | `0x7a9a6c` | **INT_ADD** | `(unique, 0x10000c97, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x17200, 4)` | Integer addition |
| 2272 | `0x7a9a6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2273 | `0x7a9a6c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2274 | `0x7a9a6f` | **INT_ADD** | `(unique, 0x10000c9f, 4)` | `(unique, 0x10000c9b, 4), (const, 0x8, 4)` | Integer addition |
| 2275 | `0x7a9a6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2276 | `0x7a9a6f` | **CAST** | `(unique, 0x10000c9b, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 2277 | `0x7a9a6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2278 | `0x7a9a72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2279 | `0x7a9a72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2280 | `0x7a9a78` | **INT_ADD** | `(unique, 0x10000ca7, 4)` | `(unique, 0x17200, 4), (unique, 0x10000ca3, 4)` | Integer addition |
| 2281 | `0x7a9a78` | **CAST** | `(unique, 0x10000ca3, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 2282 | `0x7a9a78` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000ca7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2283 | `0x7a9a7b` | **INT_ADD** | `(unique, 0x10000caf, 4)` | `(unique, 0x17200, 4), (unique, 0x10000cab, 4)` | Integer addition |
| 2284 | `0x7a9a7b` | **CAST** | `(unique, 0x10000cab, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| 2285 | `0x7a9a7b` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000caf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2286 | `0x7a9a7e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2287 | `0x7a9a84` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000cb3, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2288 | `0x7a9a84` | **COPY** | `(unique, 0x1000088b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 2289 | `0x7a9a84` | **COPY** | `(unique, 0x10000907, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 2290 | `0x7a9a84` | **CAST** | `(unique, 0x10000cb3, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2291 | `0x7a9a87` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2292 | `0x7a9a87` | **CBRANCH** | `` | `(ram, 0x7a9a89, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 2293 | `0x7a9a87` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |

---

[Next part →](pcode_4.md)