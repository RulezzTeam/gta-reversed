_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| | | | | | |
| 1604 | `0x715d48` | **CBRANCH** | `` | `(ram, 0x715d4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1605 | `0x715d4a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1606 | `0x715d4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1607 | `0x715d4f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x715d4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1609 | `0x715d52` | **FLOAT_SUB** | `(unique, 0x100004f3, 4)` | `(unique, 0x10000ab8, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| 1610 | `0x715d52` | **CAST** | `(unique, 0x10000ab8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1611 | `0x715d56` | **MULTIEQUAL** | `(unique, 0x100004ef, 4)` | `(unique, 0x100004ff, 4), (unique, 0x100004f3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1612 | `0x715d5e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004cb, 4), (unique, 0x100004ef, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1613 | `0x715d61` | **INT_ADD** | `(unique, 0x10000ac0, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 1614 | `0x715d61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1615 | `0x715d64` | **CBRANCH** | `` | `(ram, 0x715da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1616 | `0x715d66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1617 | `0x715d68` | **CBRANCH** | `` | `(ram, 0x715d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1618 | `0x715d6a` | **PTRSUB** | `(unique, 0x10000ad4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1619 | `0x715d6a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ad4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1620 | `0x715d6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1621 | `0x715d6f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1622 | `0x715d71` | **FLOAT_SUB** | `(unique, 0x10000537, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 1623 | `0x715d75` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000537, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1624 | `0x715d80` | **INT_ADD** | `(unique, 0x10000ad8, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 1625 | `0x715d80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1626 | `0x715d83` | **CBRANCH** | `` | `(ram, 0x715d98, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1627 | `0x715d85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1628 | `0x715d87` | **CBRANCH** | `` | `(ram, 0x715d8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1629 | `0x715d89` | **PTRSUB** | `(unique, 0x10000ae0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1630 | `0x715d89` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ae0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1631 | `0x715d8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1632 | `0x715d8e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1633 | `0x715d8e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1634 | `0x715d90` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xfffffffffffffff4, 4)` | P-code operation |
| 1635 | `0x715d90` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1636 | `0x715d94` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1637 | `0x715d96` | **BRANCH** | `` | `(ram, 0x715ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 1638 | `0x715d98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1639 | `0x715d9a` | **CBRANCH** | `` | `(ram, 0x715da1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1640 | `0x715d9c` | **PTRSUB** | `(unique, 0x10000adc, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1641 | `0x715d9c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000adc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1642 | `0x715da1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1643 | `0x715da1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1644 | `0x715da1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1645 | `0x715da3` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xfffffffffffffff4, 4)` | P-code operation |
| 1646 | `0x715da3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1647 | `0x715da7` | **BRANCH** | `` | `(ram, 0x715ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 1648 | `0x715da9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1649 | `0x715dab` | **CBRANCH** | `` | `(ram, 0x715db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1650 | `0x715dad` | **PTRSUB** | `(unique, 0x10000ac4, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1651 | `0x715dad` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ac4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1652 | `0x715db2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1653 | `0x715db2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x715db2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1655 | `0x715db5` | **FLOAT_SUB** | `(unique, 0x10000547, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 1656 | `0x715db9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000547, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1657 | `0x715dc4` | **INT_ADD** | `(unique, 0x10000ac8, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 1658 | `0x715dc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1659 | `0x715dc7` | **CBRANCH** | `` | `(ram, 0x715ddd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1660 | `0x715dc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1661 | `0x715dcb` | **CBRANCH** | `` | `(ram, 0x715dd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1662 | `0x715dcd` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1663 | `0x715dd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1664 | `0x715dd2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000ad0, 4)` | P-code operation |
| 1665 | `0x715dd2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x715dd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1667 | `0x715dd2` | **CAST** | `(unique, 0x10000ad0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1668 | `0x715dd5` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| 1669 | `0x715dd5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1670 | `0x715dd9` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1671 | `0x715ddb` | **BRANCH** | `` | `(ram, 0x715ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 1672 | `0x715ddd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1673 | `0x715ddf` | **CBRANCH** | `` | `(ram, 0x715de6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1674 | `0x715de1` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1675 | `0x715de6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1676 | `0x715de6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000acc, 4)` | P-code operation |
| 1677 | `0x715de6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x715de6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1679 | `0x715de6` | **CAST** | `(unique, 0x10000acc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1680 | `0x715de9` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xfffffffffffffff8, 4)` | P-code operation |
| 1681 | `0x715de9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1682 | `0x715ded` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c000000, 4)` | P-code operation |
| 1683 | `0x715ded` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1684 | `0x715ded` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1685 | `0x715df3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 1686 | `0x715df3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 1687 | `0x715dfe` | **CBRANCH** | `` | `(ram, 0x715e0a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1688 | `0x715e0a` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f400000, 4)` | P-code operation |
| | | | | | |
| 1689 | `0x715e12` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1690 | `0x715e15` | **CBRANCH** | `` | `(ram, 0x715e3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1691 | `0x715e2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1692 | `0x715e2f` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x715e2f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x715e2f` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x715e2f` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x715e2f` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x715e2f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x715e2f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x715e2f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x715e2f` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x715e2f` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x715e2f` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x715e2f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x715e2f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x715e2f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x715e2f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x715e2f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x715e2f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100004a3, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x715e2f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x715e2f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x715e2f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x715e2f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x715e2f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x715e2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x715e2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x715e2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x715e2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1718 | `0x715e36` | **COPY** | `(unique, 0x1000094c, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 1719 | `0x715e3a` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3d4ccccd, 4)` | P-code operation |
| 1720 | `0x715e3a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x715e3a` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0x1000094c, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 1722 | `0x715e3a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1723 | `0x715e3a` | **MULTIEQUAL** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (ram, 0xb7c502, 2)` | SSA phi-node: merge values from multiple contro... |
| 1724 | `0x715e3a` | **MULTIEQUAL** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (ram, 0xb7c504, 2)` | SSA phi-node: merge values from multiple contro... |
| 1725 | `0x715e3a` | **MULTIEQUAL** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (ram, 0xb7c506, 2)` | SSA phi-node: merge values from multiple contro... |
| 1726 | `0x715e3a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1727 | `0x715e3a` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 1728 | `0x715e3a` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1729 | `0x715e3a` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1730 | `0x715e3a` | **MULTIEQUAL** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (ram, 0xc6e954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1731 | `0x715e3a` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1732 | `0x715e3a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1733 | `0x715e3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1734 | `0x715e3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1735 | `0x715e3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1736 | `0x715e3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1737 | `0x715e3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100004a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1738 | `0x715e3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1739 | `0x715e3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1740 | `0x715e3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1741 | `0x715e3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1742 | `0x715e3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1743 | `0x715e3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1744 | `0x715e3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1745 | `0x715e3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1746 | `0x715e3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1747 | `0x715e42` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1748 | `0x715e45` | **CBRANCH** | `` | `(ram, 0x715eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1749 | `0x715e45` | **COPY** | `(unique, 0x1000092c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1750 | `0x715e4b` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| 1751 | `0x715e4b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 1752 | `0x715e56` | **CBRANCH** | `` | `(ram, 0x715e71, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1753 | `0x715e68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1754 | `0x715e68` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x715e68` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x715e68` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x715e68` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x715e68` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x715e68` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x715e68` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x715e68` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x715e68` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x715e68` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x715e68` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x715e68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x715e68` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x715e68` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x715e68` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x715e68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x715e68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x715e68` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x715e68` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x715e68` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x715e68` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x715e68` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x715e68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x715e68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x715e68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1779 | `0x715e6f` | **BRANCH** | `` | `(ram, 0x715e73, 1)` | Unconditional jump to target address |
| | | | | | |
| 1780 | `0x715e73` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x715e73` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1782 | `0x715e73` | **MULTIEQUAL** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (ram, 0xb7c502, 2)` | SSA phi-node: merge values from multiple contro... |
| 1783 | `0x715e73` | **MULTIEQUAL** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (ram, 0xb7c504, 2)` | SSA phi-node: merge values from multiple contro... |
| 1784 | `0x715e73` | **MULTIEQUAL** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (ram, 0xb7c506, 2)` | SSA phi-node: merge values from multiple contro... |
| 1785 | `0x715e73` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1786 | `0x715e73` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 1787 | `0x715e73` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1788 | `0x715e73` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1789 | `0x715e73` | **MULTIEQUAL** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (ram, 0xc6e954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1790 | `0x715e73` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1791 | `0x715e73` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1792 | `0x715e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x715e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1794 | `0x715e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1795 | `0x715e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1796 | `0x715e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x715e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x715e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1799 | `0x715e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1800 | `0x715e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1801 | `0x715e73` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1802 | `0x715e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1803 | `0x715e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1804 | `0x715e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1805 | `0x715e73` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1806 | `0x715e77` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1807 | `0x715e7c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1808 | `0x715e81` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1809 | `0x715e86` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1810 | `0x715e8b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ce30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1811 | `0x715e8b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x715e8b` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x715e8b` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x715e8b` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x715e8b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x715e8b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x715e8b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x715e8b` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x715e8b` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x715e8b` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x715e8b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x715e8b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x715e8b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x715e8b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x715e8b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x715e8b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x715e8b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x715e8b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x715e8b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x715e8b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x715e8b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x715e8b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x715e8b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x715e8b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x715e8b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1836 | `0x715e93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1837 | `0x715e95` | **CBRANCH** | `` | `(ram, 0x715ee7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1838 | `0x715e95` | **COPY** | `(unique, 0x10000930, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1839 | `0x715ea1` | **FLOAT_DIV** | `(unique, 0x10000583, 4)` | `(const, 0x3f800000, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point division |
| | | | | | |
| 1840 | `0x715ebb` | **FLOAT_MULT** | `(unique, 0x10000597, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 1841 | `0x715ed5` | **FLOAT_MULT** | `(unique, 0x100005b7, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 1842 | `0x715edf` | **CALL** | `` | `(ram, 0x70e4a0, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 1843 | `0x715edf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x715edf` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x715edf` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x715edf` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x715edf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x715edf` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x715edf` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x715edf` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x715edf` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x715edf` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x715edf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x715edf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x715edf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x715edf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x715edf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x715edf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x715edf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x715edf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x715edf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x715edf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x715edf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x715edf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x715edf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x715edf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x715edf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1868 | `0x715ee4` | **COPY** | `(unique, 0x10000934, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1869 | `0x715ef1` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 1870 | `0x715ef1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000928, 4), (unique, 0x1000092c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1871 | `0x715ef1` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1872 | `0x715ef1` | **MULTIEQUAL** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (ram, 0xb7c502, 2), (ram, 0xb7c502, 2...` | SSA phi-node: merge values from multiple contro... |
| 1873 | `0x715ef1` | **MULTIEQUAL** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (ram, 0xb7c504, 2), (ram, 0xb7c504, 2...` | SSA phi-node: merge values from multiple contro... |
| 1874 | `0x715ef1` | **MULTIEQUAL** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (ram, 0xb7c506, 2), (ram, 0xb7c506, 2...` | SSA phi-node: merge values from multiple contro... |
| 1875 | `0x715ef1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1876 | `0x715ef1` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4), (ram, 0xc4b950, 4...` | SSA phi-node: merge values from multiple contro... |
| 1877 | `0x715ef1` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4), (ram, 0xc4b954, 4...` | SSA phi-node: merge values from multiple contro... |
| 1878 | `0x715ef1` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1879 | `0x715ef1` | **MULTIEQUAL** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (ram, 0xc6e954, 4), (ram, 0xc6e954, 4...` | SSA phi-node: merge values from multiple contro... |
| 1880 | `0x715ef1` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1881 | `0x715ef1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1882 | `0x715ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1883 | `0x715ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1884 | `0x715ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1885 | `0x715ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1886 | `0x715ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1887 | `0x715ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1888 | `0x715ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1889 | `0x715ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1890 | `0x715ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1891 | `0x715ef1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1892 | `0x715ef1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1893 | `0x715ef1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1894 | `0x715ef1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1895 | `0x715ef1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1896 | `0x715ef5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 1897 | `0x715ef5` | **CBRANCH** | `` | `(ram, 0x715b80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1898 | `0x715efb` | **CALL** | `` | `(ram, 0x70cf20, 8)` | Direct function call |
| 1899 | `0x715efb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x715efb` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1901 | `0x715efb` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x715efb` | **MULTIEQUAL** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (ram, 0xb7c502, 2)` | SSA phi-node: merge values from multiple contro... |
| 1903 | `0x715efb` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x715efb` | **MULTIEQUAL** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (ram, 0xb7c504, 2)` | SSA phi-node: merge values from multiple contro... |
| 1905 | `0x715efb` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x715efb` | **MULTIEQUAL** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (ram, 0xb7c506, 2)` | SSA phi-node: merge values from multiple contro... |
| 1907 | `0x715efb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x715efb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1909 | `0x715efb` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x715efb` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 1911 | `0x715efb` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x715efb` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1913 | `0x715efb` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x715efb` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1915 | `0x715efb` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x715efb` | **MULTIEQUAL** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (ram, 0xc6e954, 4)` | SSA phi-node: merge values from multiple contro... |
| 1917 | `0x715efb` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x715efb` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x715efb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x715efb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0x715efb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x715efb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1923 | `0x715efb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x715efb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0x715efb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x715efb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0x715efb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x715efb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0x715efb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x715efb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0x715efb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x715efb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1933 | `0x715efb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x715efb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1935 | `0x715efb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x715efb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1937 | `0x715efb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x715efb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1939 | `0x715efb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x715efb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1941 | `0x715efb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x715efb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1943 | `0x715efb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x715efb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1945 | `0x715efb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x715efb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1947 | `0x715efb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x715efb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1949 | `0x715f0a` | **INT_ADD** | `(unique, 0x10000ae4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1950 | `0x715f0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1951 | `0x715f0a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1952 | `0x715f0a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x715f0a` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x715f0a` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x715f0a` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x715f0a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x715f0a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x715f0a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x715f0a` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x715f0a` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x715f0a` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x715f0a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x715f0a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x715f0a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x715f0a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x715f0a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x715f0a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x715f0a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x715f0a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x715f0a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x715f0a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x715f0a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x715f0a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x715f0a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x715f0a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x715f0a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x715f0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1978 | `0x715f16` | **INT_ADD** | `(unique, 0x10000ae8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 1979 | `0x715f16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1980 | `0x715f16` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1981 | `0x715f16` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x715f16` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x715f16` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x715f16` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x715f16` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x715f16` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x715f16` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x715f16` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x715f16` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x715f16` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x715f16` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x715f16` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x715f16` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x715f16` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x715f16` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x715f16` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x715f16` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x715f16` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x715f16` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x715f16` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x715f16` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x715f16` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x715f16` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x715f16` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x715f16` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeb4, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x715f16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2007 | `0x715f23` | **INT_ADD** | `(unique, 0x10000aec, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 2008 | `0x715f23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2009 | `0x715f23` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 2010 | `0x715f23` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x715f23` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x715f23` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x715f23` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x715f23` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x715f23` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x715f23` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x715f23` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x715f23` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x715f23` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x715f23` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x715f23` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x715f23` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x715f23` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x715f23` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x715f23` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x715f23` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x715f23` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x715f23` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x715f23` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x715f23` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x715f23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x715f23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x715f23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x715f23` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x715f23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2036 | `0x715f30` | **INT_ADD** | `(unique, 0x10000af0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 2037 | `0x715f30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2038 | `0x715f30` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 2039 | `0x715f30` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x715f30` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x715f30` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x715f30` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x715f30` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x715f30` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x715f30` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x715f30` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x715f30` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x715f30` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x715f30` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x715f30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x715f30` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x715f30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x715f30` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x715f30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x715f30` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x715f30` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x715f30` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x715f30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x715f30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x715f30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x715f30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x715f30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x715f30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x715f30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2065 | `0x715f39` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x715f39` | **MULTIEQUAL** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (ram, 0xb7c502, 2)` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x715f39` | **MULTIEQUAL** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (ram, 0xb7c504, 2)` | SSA phi-node: merge values from multiple contro... |
| 2068 | `0x715f39` | **MULTIEQUAL** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (ram, 0xb7c506, 2)` | SSA phi-node: merge values from multiple contro... |
| 2069 | `0x715f39` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2070 | `0x715f39` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 2071 | `0x715f39` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 2072 | `0x715f39` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2073 | `0x715f39` | **MULTIEQUAL** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (ram, 0xc6e954, 4)` | SSA phi-node: merge values from multiple contro... |
| 2074 | `0x715f39` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2075 | `0x715f39` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2076 | `0x715f3d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2077 | `0x715f3d` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2078 | `0x715f3d` | **COPY** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2)` | Direct copy/assignment of a value |
| 2079 | `0x715f3d` | **COPY** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2)` | Direct copy/assignment of a value |
| 2080 | `0x715f3d` | **COPY** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2)` | Direct copy/assignment of a value |
| 2081 | `0x715f3d` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2082 | `0x715f3d` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 2083 | `0x715f3d` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 2084 | `0x715f3d` | **COPY** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4)` | Direct copy/assignment of a value |
| 2085 | `0x715f3d` | **COPY** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4)` | Direct copy/assignment of a value |
| 2086 | `0x715f3d` | **COPY** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4)` | Direct copy/assignment of a value |
| 2087 | `0x715f3d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |