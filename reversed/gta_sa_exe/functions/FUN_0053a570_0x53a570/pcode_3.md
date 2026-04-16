_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1545 | `0x53ae26` | **CBRANCH** | `` | `(ram, 0x53ae31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1546 | `0x53ae28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1547 | `0x53ae28` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1548 | `0x53ae28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1549 | `0x53ae2b` | **CBRANCH** | `` | `(ram, 0x53aebc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1550 | `0x53ae31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1551 | `0x53ae31` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x53ae31` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x53ae31` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x53ae31` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x53ae31` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x53ae31` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x53ae31` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x53ae31` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x53ae31` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x53ae31` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x53ae31` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x53ae31` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1563 | `0x53ae36` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x10000529, 2), (const, 0x7f, 2)` | Bitwise AND |
| | | | | | |
| 1564 | `0x53ae39` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100008d4, 2)` | Sign-extend integer to a larger bit-width |
| 1565 | `0x53ae39` | **SUBPIECE** | `(unique, 0x10000529, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1566 | `0x53ae39` | **CAST** | `(unique, 0x100008d4, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1567 | `0x53ae44` | **INT2FLOAT** | `(unique, 0x10000545, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1568 | `0x53ae4c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1569 | `0x53ae54` | **FLOAT_MULT** | `(unique, 0x10000541, 4)` | `(unique, 0x10000545, 4), (const, 0x3b000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1570 | `0x53ae5e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1571 | `0x53ae66` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1572 | `0x53ae92` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1573 | `0x53ae95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008d6, 4)` | Load value from memory address |
| 1574 | `0x53ae95` | **CAST** | `(unique, 0x100008d6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1575 | `0x53ae97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1576 | `0x53ae97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008da, 4)` | Load value from memory address |
| 1577 | `0x53ae97` | **CAST** | `(unique, 0x100008da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1578 | `0x53aea1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1579 | `0x53aea1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008de, 4)` | Load value from memory address |
| 1580 | `0x53aea1` | **CAST** | `(unique, 0x100008de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1581 | `0x53aeac` | **CALL** | `` | `(ram, 0x7000e0, 8), (const, 0x0, 4), (unique, 0x17200, 4)...` | Direct function call |
| 1582 | `0x53aeac` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x53aeac` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x53aeac` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x53aeac` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x53aeac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x53aeac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x53aeac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x53aeac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x53aeac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x53aeac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x53aeac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x53aeac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1594 | `0x53aebb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1595 | `0x53aebb` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1596 | `0x53aebb` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1597 | `0x53aebb` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1598 | `0x53aebb` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 1599 | `0x53aebb` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1600 | `0x53aebb` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1601 | `0x53aebc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1602 | `0x53aebc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008c4, 4)` | Load value from memory address |
| 1603 | `0x53aebc` | **CAST** | `(unique, 0x100008c4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1604 | `0x53aec1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1605 | `0x53aec1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 1606 | `0x53aec9` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1607 | `0x53aecc` | **CBRANCH** | `` | `(ram, 0x53a69c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1608 | `0x53aed2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1609 | `0x53aed2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008c8, 4)` | Load value from memory address |
| 1610 | `0x53aed2` | **CAST** | `(unique, 0x100008c8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1611 | `0x53aed7` | **FLOAT_SUB** | `(unique, 0x10000571, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 1612 | `0x53aee1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1613 | `0x53aee1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008cc, 4), (unique, 0x10...` | Store value to memory address |
| 1614 | `0x53aee1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x53aee1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x53aee1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x53aee1` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x53aee1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x53aee1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x53aee1` | **CAST** | `(unique, 0x100008cc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1621 | `0x53aeea` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b58, 4)` | Integer addition |
| | | | | | |
| 1622 | `0x53aef0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1623 | `0x53aef0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008d0, 4), (register, 0x...` | Store value to memory address |
| 1624 | `0x53aef0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xda3, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x53aef0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xda3, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x53aef0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xda3, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x53aef0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xda3, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x53aef0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xda3, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x53aef0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda3, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x53aef0` | **CAST** | `(unique, 0x100008d0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1631 | `0x53aef3` | **CALL** | `` | `(ram, 0x539360, 8)` | Direct function call |
| 1632 | `0x53aef3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x53aef3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x53aef3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x53aef3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x53aef3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x53aef3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x53aef3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x53aef3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x53aef3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x53aef3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x53aef3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x53aef3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xda6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1644 | `0x53aeff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1645 | `0x53aeff` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1646 | `0x53aeff` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1647 | `0x53aeff` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 1648 | `0x53aeff` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 1649 | `0x53aeff` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1650 | `0x53aeff` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_SQRT** | Floating-point square root |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT2FLOAT** | P-code operation |
| **INT_SUB** | Integer subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |