_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| | | | | | |
| 1593 | `0x6a9580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1594 | `0x6a9580` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1595 | `0x6a9586` | **INT_ADD** | `(unique, 0x10000938, 4)` | `(unique, 0x10000934, 4), (const, 0x42b, 4)` | Integer addition |
| 1596 | `0x6a9586` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 1597 | `0x6a9586` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xe76, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x6a9586` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x6a9586` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x6a9586` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe76, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x6a9586` | **CAST** | `(unique, 0x10000934, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1602 | `0x6a9586` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000938, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1603 | `0x6a958c` | **INT_ADD** | `(unique, 0x1000093c, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 1604 | `0x6a958c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1605 | `0x6a958c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1606 | `0x6a958f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1607 | `0x6a958f` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x6a958f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x6a958f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x6a958f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x6a958f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1612 | `0x6a9595` | **PTRADD** | `(unique, 0x10000940, 4)` | `(register, 0x4, 4), (const, 0x1f5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1613 | `0x6a9595` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000940, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1614 | `0x6a959b` | **PTRADD** | `(unique, 0x10000944, 4)` | `(register, 0x4, 4), (const, 0x1cb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1615 | `0x6a959b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000944, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1616 | `0x6a95a1` | **COPY** | `(register, 0x14, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1617 | `0x6a95a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 1618 | `0x6a95a6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x6a95a6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x6a95a6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x6a95a6` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x6a95a6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x6a95a6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x6a95a6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x6a95a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x6a95a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x6a95a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x6a95a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x6a95a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x6a95a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x6a95a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1632 | `0x6a95a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x6a95a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x6a95a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x6a95a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1636 | `0x6a95a8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 1637 | `0x6a95b3` | **CBRANCH** | `` | `(ram, 0x6a9653, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1638 | `0x6a95b9` | **INT_ADD** | `(unique, 0x1000094c, 4)` | `(unique, 0x10000948, 4), (const, 0x1b, 4)` | Integer addition |
| 1639 | `0x6a95b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1640 | `0x6a95b9` | **CAST** | `(unique, 0x10000948, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1641 | `0x6a95b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1642 | `0x6a95c3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e710, 8), (unique, 0x17000, 1)` | Direct function call |
| 1643 | `0x6a95c3` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x6a95c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x6a95c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x6a95c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x6a95c3` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x6a95c3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x6a95c3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x6a95c3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x6a95c3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x6a95c3` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x6a95c3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x6a95c3` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x6a95c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x6a95c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x6a95c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xebe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1658 | `0x6a95c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1659 | `0x6a95ca` | **CBRANCH** | `` | `(ram, 0x6a9653, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1660 | `0x6a95d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1661 | `0x6a95d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1662 | `0x6a95d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1663 | `0x6a95d5` | **INT_ADD** | `(unique, 0x10000950, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1664 | `0x6a95d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000950, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1665 | `0x6a95d8` | **CBRANCH** | `` | `(ram, 0x6a95dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1666 | `0x6a95da` | **PTRADD** | `(unique, 0x10000954, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1667 | `0x6a95da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000954, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1668 | `0x6a95dd` | **INT_ADD** | `(unique, 0x10000958, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1669 | `0x6a95dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1670 | `0x6a95dd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x6a95dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000958, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1672 | `0x6a95e3` | **FLOAT_MULT** | `(unique, 0x100005cd, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 1673 | `0x6a95e9` | **INT_ADD** | `(unique, 0x1000095c, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 1674 | `0x6a95e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1675 | `0x6a95e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1676 | `0x6a95ec` | **FLOAT_MULT** | `(unique, 0x100005f5, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 1677 | `0x6a95f2` | **INT_ADD** | `(unique, 0x10000960, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 1678 | `0x6a95f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1679 | `0x6a95f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000960, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1680 | `0x6a95f7` | **FLOAT_MULT** | `(unique, 0x10000635, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 1681 | `0x6a9606` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1682 | `0x6a9606` | **FLOAT_ADD** | `(unique, 0x100005e1, 4)` | `(unique, 0x100005cd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1683 | `0x6a9606` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1684 | `0x6a960d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1685 | `0x6a960d` | **FLOAT_ADD** | `(unique, 0x1000060d, 4)` | `(unique, 0x100005f5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1686 | `0x6a960d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1687 | `0x6a9617` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1688 | `0x6a9617` | **FLOAT_ADD** | `(unique, 0x10000641, 4)` | `(unique, 0x10000635, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1689 | `0x6a961d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1690 | `0x6a961d` | **FLOAT_SUB** | `(unique, 0x10000669, 4)` | `(unique, 0x100005e1, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1691 | `0x6a9625` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1692 | `0x6a9625` | **FLOAT_SUB** | `(unique, 0x10000621, 4)` | `(unique, 0x1000060d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1693 | `0x6a9625` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1694 | `0x6a9630` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1695 | `0x6a9630` | **FLOAT_SUB** | `(unique, 0x10000659, 4)` | `(unique, 0x10000641, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1696 | `0x6a9630` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1697 | `0x6a9644` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1698 | `0x6a964e` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 1699 | `0x6a964e` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x6a964e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x6a964e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x6a964e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x6a964e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000669, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x6a964e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000621, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x6a964e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000659, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x6a964e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x6a964e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100005e1, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x6a964e` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x6a964e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000635, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x6a964e` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x6a964e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x6a964e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x6a964e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1714 | `0x6a9653` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 1715 | `0x6a9653` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1716 | `0x6a9653` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x6a9653` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x6a9653` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x6a9653` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x6a9653` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x6a9653` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1722 | `0x6a9653` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1723 | `0x6a9653` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1724 | `0x6a9653` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1725 | `0x6a9653` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1726 | `0x6a9653` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1727 | `0x6a9653` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1728 | `0x6a9653` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1729 | `0x6a9653` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1730 | `0x6a9656` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1731 | `0x6a9659` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1732 | `0x6a9659` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1733 | `0x6a965a` | **CBRANCH** | `` | `(ram, 0x6a95a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1734 | `0x6a9662` | **CALL** | `` | `(ram, 0x408c75, 8)` | Direct function call |
| 1735 | `0x6a9662` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1736 | `0x6a9662` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x6a9662` | **COPY** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1)` | Direct copy/assignment of a value |
| 1738 | `0x6a9662` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1...` | SSA phi-node: merge values from multiple contro... |
| 1739 | `0x6a9662` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x6a9662` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1741 | `0x6a9662` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1742 | `0x6a9662` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x6a9662` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1744 | `0x6a9662` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1745 | `0x6a9662` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x6a9662` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1747 | `0x6a9662` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1748 | `0x6a9662` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x6a9662` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1750 | `0x6a9662` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x6a9662` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1752 | `0x6a9662` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x6a9662` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1754 | `0x6a9662` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x6a9662` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x6a9662` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x6a9662` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x6a9662` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x6a9662` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x6a9662` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x6a9662` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1762 | `0x6a9662` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x6a9662` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1764 | `0x6a9662` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x6a9662` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x6a9662` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x6a9662` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x6a9662` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x6a9662` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |