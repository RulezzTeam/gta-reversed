_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1623 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1632 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x6c0fa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x6c0fa6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1639 | `0x6c0fac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1640 | `0x6c0fae` | **CBRANCH** | `` | `(ram, 0x6c103c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1641 | `0x6c0fb4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1642 | `0x6c0fb4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1643 | `0x6c0fba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1644 | `0x6c0fba` | **FLOAT_SUB** | `(unique, 0x100005c1, 4)` | `(unique, 0x10000cf4, 4), (unique, 0x10000cf8, 4)` | Floating-point subtraction |
| 1645 | `0x6c0fba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1db, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1646 | `0x6c0fba` | **CAST** | `(unique, 0x10000cf4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 1647 | `0x6c0fba` | **CAST** | `(unique, 0x10000cf8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1648 | `0x6c0fc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1649 | `0x6c0fc0` | **FLOAT_DIV** | `(unique, 0x100005c5, 4)` | `(unique, 0x100005c1, 4), (unique, 0x10000cfc, 4)` | Floating-point division |
| 1650 | `0x6c0fc0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1651 | `0x6c0fc0` | **CAST** | `(unique, 0x10000cfc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1652 | `0x6c0fca` | **CALL** | `(unique, 0x10000d00, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 1653 | `0x6c0fca` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x6c0fca` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x6c0fca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x100005c5, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x6c0fca` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x6c0fca` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x6c0fca` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x6c0fca` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x6c0fca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xae5, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x6c0fca` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d00, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1683 | `0x6c0fcf` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 1684 | `0x6c0fcf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1685 | `0x6c0fd6` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1686 | `0x6c0fda` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1687 | `0x6c0fe2` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x1c, 4), (const, 0x0, 4)` | Direct function call |
| 1688 | `0x6c0fe2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x6c0fe2` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x6c0fe2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0xa900, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x6c0fe2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1717 | `0x6c0ff4` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1718 | `0x6c0ffd` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1719 | `0x6c1006` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffecc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1720 | `0x6c100a` | **CALL** | `` | `(ram, 0x59b120, 8), (stack, 0xfffffffffffffe90, 4), (cons...` | Direct function call |
| 1721 | `0x6c100a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x6c100a` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x6c100a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x6c100a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x6c100a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x6c100a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x6c100a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x6c100a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1750 | `0x6c1013` | **FLOAT_ADD** | `(unique, 0x100005f5, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffe8...` | Floating-point addition |
| | | | | | |
| 1751 | `0x6c1023` | **FLOAT_ADD** | `(unique, 0x10000601, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffe8...` | Floating-point addition |
| | | | | | |
| 1752 | `0x6c102f` | **FLOAT_ADD** | `(unique, 0x1000060d, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffe8...` | Floating-point addition |
| | | | | | |
| 1753 | `0x6c1037` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 1754 | `0x6c1037` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x6c1037` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x6c1037` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x100005f5, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000601, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x1000060d, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x6c1037` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x6c1037` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x6c1037` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x6c1037` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x6c1037` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1783 | `0x6c103c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1784 | `0x6c103c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1785 | `0x6c103c` | **MULTIEQUAL** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (ram, 0xc1c83c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1786 | `0x6c103c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1787 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1788 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1789 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1790 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1791 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1792 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1794 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1795 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1796 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1799 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1800 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1801 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1802 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1803 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1804 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1805 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1807 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1810 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1812 | `0x6c103c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1813 | `0x6c103c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1814 | `0x6c1042` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1815 | `0x6c104b` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 1816 | `0x6c104b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x6c104b` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x6c104b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x6c104b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x6c104b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x6c104b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x6c104b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x6c104b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1845 | `0x6c105c` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1846 | `0x6c1065` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c83c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1847 | `0x6c1067` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1848 | `0x6c106b` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffecc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1849 | `0x6c106f` | **CBRANCH** | `` | `(ram, 0x6c10ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1850 | `0x6c1071` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1851 | `0x6c1071` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1852 | `0x6c1077` | **INT_ADD** | `(unique, 0x10000d0e, 4)` | `(unique, 0x10000d0a, 4), (const, 0x10, 4)` | Integer addition |
| 1853 | `0x6c1077` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1854 | `0x6c1077` | **CAST** | `(unique, 0x10000d0a, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 1855 | `0x6c1077` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1856 | `0x6c107a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1857 | `0x6c107a` | **FLOAT_SUB** | `(unique, 0x10000629, 4)` | `(unique, 0x10000d12, 4), (unique, 0x10000d16, 4)` | Floating-point subtraction |
| 1858 | `0x6c107a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1859 | `0x6c107a` | **CAST** | `(unique, 0x10000d12, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 1860 | `0x6c107a` | **CAST** | `(unique, 0x10000d16, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1861 | `0x6c1084` | **INT_ADD** | `(unique, 0x10000d1a, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 1862 | `0x6c1084` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1863 | `0x6c1084` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1864 | `0x6c1087` | **INT_ADD** | `(unique, 0x10000d1e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1865 | `0x6c1087` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1866 | `0x6c1087` | **FLOAT_ADD** | `(unique, 0x10000635, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1867 | `0x6c1087` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1868 | `0x6c108a` | **FLOAT_MULT** | `(unique, 0x10000639, 4)` | `(unique, 0x10000635, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1869 | `0x6c1090` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1870 | `0x6c1090` | **FLOAT_SUB** | `(unique, 0x1000063d, 4)` | `(unique, 0x10000639, 4), (unique, 0x10000d22, 4)` | Floating-point subtraction |
| 1871 | `0x6c1090` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1872 | `0x6c1090` | **CAST** | `(unique, 0x10000d22, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1873 | `0x6c1096` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1874 | `0x6c1096` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1875 | `0x6c109c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1876 | `0x6c109c` | **FLOAT_SUB** | `(unique, 0x10000655, 4)` | `(unique, 0x10000d26, 4), (unique, 0x10000d2a, 4)` | Floating-point subtraction |
| 1877 | `0x6c109c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1da, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1878 | `0x6c109c` | **CAST** | `(unique, 0x10000d26, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 1879 | `0x6c109c` | **CAST** | `(unique, 0x10000d2a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1880 | `0x6c10a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1881 | `0x6c10a2` | **FLOAT_MULT** | `(unique, 0x1000064d, 4)` | `(unique, 0x10000655, 4), (unique, 0x10000d2e, 4)` | Floating-point multiplication |
| 1882 | `0x6c10a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1e9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1883 | `0x6c10a2` | **CAST** | `(unique, 0x10000d2e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1884 | `0x6c10a8` | **FLOAT_SUB** | `(unique, 0x10000645, 4)` | `(unique, 0x1000063d, 4), (unique, 0x1000064d, 4)` | Floating-point subtraction |
| | | | | | |
| 1885 | `0x6c10ae` | **LOAD** | `(unique, 0x10000afe, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1886 | `0x6c10ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1887 | `0x6c10ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (unique, 0x10000645, 4)` | SSA phi-node: merge values from multiple contro... |
| 1888 | `0x6c10ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (unique, 0x10000629, 4)` | SSA phi-node: merge values from multiple contro... |
| 1889 | `0x6c10ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x197, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1890 | `0x6c10ae` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000afe, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1891 | `0x6c10b5` | **CBRANCH** | `` | `(ram, 0x6c10dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1892 | `0x6c10b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1893 | `0x6c10b7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000d32, 4)` | P-code operation |
| 1894 | `0x6c10b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1895 | `0x6c10b7` | **CAST** | `(unique, 0x10000d32, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1896 | `0x6c10bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1897 | `0x6c10bd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1898 | `0x6c10c3` | **CALLOTHER** | `(unique, 0x10000d36, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1899 | `0x6c10c3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d36, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1900 | `0x6c10ca` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ca3d70a, 4)` | P-code operation |
| 1901 | `0x6c10ca` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1902 | `0x6c10d0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1903 | `0x6c10d5` | **CALL** | `` | `(ram, 0x59b120, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1904 | `0x6c10d5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x6c10d5` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x6c10d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x6c10d5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x6c10d5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x6c10d5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x6c10d5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x6c10d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1933 | `0x6c10da` | **BRANCH** | `` | `(ram, 0x6c10ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 1934 | `0x6c10dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1935 | `0x6c10dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1936 | `0x6c10e7` | **CALL** | `` | `(ram, 0x59b060, 8), (unique, 0x17200, 4)` | Direct function call |
| 1937 | `0x6c10e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x6c10e7` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x6c10e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x6c10e7` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x6c10e7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x6c10e7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x6c10e7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x6c10e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1966 | `0x6c10ec` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1967 | `0x6c10ec` | **MULTIEQUAL** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (ram, 0xc1c83c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1968 | `0x6c10ec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1969 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1970 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1971 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1972 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1973 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1974 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1975 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1976 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1977 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1978 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1979 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1980 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1984 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1986 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1987 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1988 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1990 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1991 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1992 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1994 | `0x6c10ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1995 | `0x6c10f4` | **FLOAT_ADD** | `(unique, 0x1000068a, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffe8...` | Floating-point addition |
| | | | | | |
| 1996 | `0x6c1100` | **FLOAT_ADD** | `(unique, 0x10000696, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffe8...` | Floating-point addition |
| | | | | | |
| 1997 | `0x6c110c` | **FLOAT_ADD** | `(unique, 0x100006a2, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffe8...` | Floating-point addition |
| | | | | | |
| 1998 | `0x6c1114` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 1999 | `0x6c1114` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x6c1114` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x6c1114` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x1000068a, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000696, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x100006a2, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x6c1114` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x6c1114` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x6c1114` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x6c1114` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x6c1114` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2028 | `0x6c1119` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2029 | `0x6c1119` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2030 | `0x6c111f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2031 | `0x6c1128` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 2032 | `0x6c1128` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x6c1128` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x6c1128` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x6c1128` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x6c1128` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x6c1128` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x6c1128` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x6c1128` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2061 | `0x6c1139` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2062 | `0x6c1142` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c83c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2063 | `0x6c1144` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2064 | `0x6c1148` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffecc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2065 | `0x6c114c` | **CBRANCH** | `` | `(ram, 0x6c1160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2066 | `0x6c114e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2067 | `0x6c114e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2068 | `0x6c114e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2069 | `0x6c1154` | **CBRANCH** | `` | `(ram, 0x6c1160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2070 | `0x6c1156` | **LOAD** | `(unique, 0x10000d40, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2071 | `0x6c1156` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2072 | `0x6c1156` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2073 | `0x6c1160` | **INT_ADD** | `(unique, 0x10000d48, 4)` | `(unique, 0x10000d44, 4), (const, 0x65d, 4)` | Integer addition |
| 2074 | `0x6c1160` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2075 | `0x6c1160` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2076 | `0x6c1160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2077 | `0x6c1160` | **CAST** | `(unique, 0x10000d44, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2078 | `0x6c1160` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2079 | `0x6c1167` | **CBRANCH** | `` | `(ram, 0x6c118e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2080 | `0x6c1169` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2081 | `0x6c1169` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000d4c, 4)` | P-code operation |
| 2082 | `0x6c1169` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2083 | `0x6c1169` | **CAST** | `(unique, 0x10000d4c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2084 | `0x6c116f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2085 | `0x6c116f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2086 | `0x6c1175` | **CALLOTHER** | `(unique, 0x10000d50, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 2087 | `0x6c1175` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d50, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2088 | `0x6c117c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d23d70a, 4)` | P-code operation |
| 2089 | `0x6c117c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2090 | `0x6c1182` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2091 | `0x6c1187` | **CALL** | `` | `(ram, 0x59b120, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 2092 | `0x6c1187` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x6c1187` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x6c1187` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x6c1187` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x6c1187` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x6c1187` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x6c1187` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x6c1187` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2121 | `0x6c118c` | **BRANCH** | `` | `(ram, 0x6c119e, 1)` | Unconditional jump to target address |
| | | | | | |
| 2122 | `0x6c118e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2123 | `0x6c118e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2124 | `0x6c1199` | **CALL** | `` | `(ram, 0x59b060, 8), (unique, 0x17200, 4)` | Direct function call |
| 2125 | `0x6c1199` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x6c1199` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x6c1199` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x6c1199` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x6c1199` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x6c1199` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x6c1199` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x6c1199` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2154 | `0x6c119e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2155 | `0x6c119e` | **MULTIEQUAL** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (ram, 0xc1c83c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2156 | `0x6c119e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2157 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2158 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2159 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2160 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2161 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2162 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2163 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2164 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2165 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2166 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2167 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2168 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2169 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2170 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2171 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2172 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2173 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2174 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2175 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2176 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2177 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2178 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2179 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2180 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2181 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2182 | `0x6c119e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2183 | `0x6c11a6` | **FLOAT_ADD** | `(unique, 0x100006db, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffe8...` | Floating-point addition |
| | | | | | |
| 2184 | `0x6c11b2` | **FLOAT_ADD** | `(unique, 0x100006e7, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffe8...` | Floating-point addition |
| | | | | | |
| 2185 | `0x6c11be` | **FLOAT_ADD** | `(unique, 0x100006f3, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffe8...` | Floating-point addition |
| | | | | | |
| 2186 | `0x6c11c6` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 2187 | `0x6c11c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x6c11c6` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x6c11c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x100006db, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x100006e7, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x100006f3, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x6c11c6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x6c11c6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x6c11c6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x6c11c6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x6c11c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2216 | `0x6c11cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2217 | `0x6c11cb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x169, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2218 | `0x6c11d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2219 | `0x6c11d3` | **CBRANCH** | `` | `(ram, 0x6c12f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2220 | `0x6c11df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1c83c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2221 | `0x6c11e1` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2222 | `0x6c11e9` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2223 | `0x6c11f1` | **CBRANCH** | `` | `(ram, 0x6c123d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2224 | `0x6c11f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2225 | `0x6c11f3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000d5a, 4)` | P-code operation |
| 2226 | `0x6c11f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2227 | `0x6c11f3` | **CAST** | `(unique, 0x10000d5a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2228 | `0x6c11f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2229 | `0x6c11f9` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000d5e, 4)` | P-code operation |
| 2230 | `0x6c11f9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 2231 | `0x6c11f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1da, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2232 | `0x6c11f9` | **CAST** | `(unique, 0x10000d5e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2233 | `0x6c11ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2234 | `0x6c11ff` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000d62, 4)` | P-code operation |
| 2235 | `0x6c11ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2236 | `0x6c11ff` | **CAST** | `(unique, 0x10000d62, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2237 | `0x6c1205` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2238 | `0x6c1205` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000d66, 4)` | P-code operation |
| 2239 | `0x6c1205` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 2240 | `0x6c1205` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1db, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2241 | `0x6c1205` | **CAST** | `(unique, 0x10000d66, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2242 | `0x6c120b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 2243 | `0x6c1211` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2244 | `0x6c1211` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000d6a, 4)` | P-code operation |
| 2245 | `0x6c1211` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 2246 | `0x6c1211` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2247 | `0x6c1211` | **CAST** | `(unique, 0x10000d6a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2248 | `0x6c1217` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 2249 | `0x6c121b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2250 | `0x6c121b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000d6e, 4)` | P-code operation |
| 2251 | `0x6c121b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2252 | `0x6c121b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2253 | `0x6c121b` | **CAST** | `(unique, 0x10000d6e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2254 | `0x6c1221` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 2255 | `0x6c1223` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 2256 | `0x6c1227` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2257 | `0x6c1227` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000d72, 4)` | P-code operation |
| 2258 | `0x6c1227` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2259 | `0x6c1227` | **CAST** | `(unique, 0x10000d72, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2260 | `0x6c122f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 2261 | `0x6c1235` | **CALLOTHER** | `(unique, 0x10000d76, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 2262 | `0x6c1235` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000d76, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2263 | `0x6c1239` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 2264 | `0x6c123d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 2265 | `0x6c123d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2266 | `0x6c123e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2267 | `0x6c1246` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 2268 | `0x6c1246` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x6c1246` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x6c1246` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x6c1246` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x6c1246` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x6c1246` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x6c1246` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x6c1246` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2297 | `0x6c124b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2298 | `0x6c124b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000d80, 4)` | P-code operation |
| 2299 | `0x6c124b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x192, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2300 | `0x6c124b` | **CAST** | `(unique, 0x10000d80, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2301 | `0x6c1251` | **CALLOTHER** | `(unique, 0x10000d84, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 2302 | `0x6c1251` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d84, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2303 | `0x6c125f` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2304 | `0x6c1273` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2305 | `0x6c1277` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 2306 | `0x6c127d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 2307 | `0x6c127f` | **INT_ADD** | `(unique, 0x10000d8e, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8, 4)` | Integer addition |
| 2308 | `0x6c127f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2309 | `0x6c127f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2310 | `0x6c127f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2311 | `0x6c127f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2312 | `0x6c1282` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f666666, 4)` | P-code operation |
| 2313 | `0x6c1282` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2314 | `0x6c1288` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xfffffffffffffe8c, 4)` | P-code operation |
| 2315 | `0x6c1288` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 2316 | `0x6c128c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2317 | `0x6c1292` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2318 | `0x6c1292` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x192, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2319 | `0x6c1298` | **FLOAT_ABS** | `(unique, 0x10000717, 4)` | `(unique, 0x10000d92, 4)` | Floating-point absolute value |
| 2320 | `0x6c1298` | **CAST** | `(unique, 0x10000d92, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2321 | `0x6c129a` | **FLOAT_MULT** | `(unique, 0x1000071b, 4)` | `(unique, 0x10000717, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 2322 | `0x6c12a0` | **FLOAT_ADD** | `(unique, 0x1000071f, 4)` | `(unique, 0x1000071b, 4), (stack, 0xfffffffffffffedc, 4)` | Floating-point addition |
| | | | | | |
| 2323 | `0x6c12a7` | **CALL** | `` | `(ram, 0x59b060, 8), (unique, 0x1000071f, 4)` | Direct function call |
| 2324 | `0x6c12a7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x6c12a7` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x6c12a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0xa900, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x6c12a7` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x6c12a7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x6c12a7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x6c12a7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x6c12a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2353 | `0x6c12ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2354 | `0x6c12ac` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x207, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2355 | `0x6c12b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2356 | `0x6c12b3` | **FLOAT_ADD** | `(unique, 0x10000733, 4)` | `(unique, 0x10000d96, 4), (unique, 0x10000d9a, 4)` | Floating-point addition |
| 2357 | `0x6c12b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x192, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2358 | `0x6c12b3` | **CAST** | `(unique, 0x10000d96, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 2359 | `0x6c12b3` | **CAST** | `(unique, 0x10000d9a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2360 | `0x6c12c0` | **CALL** | `` | `(ram, 0x59b2c0, 8), (unique, 0x10000733, 4)` | Direct function call |
| 2361 | `0x6c12c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x6c12c0` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x6c12c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x6c12c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x6c12c0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x6c12c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x6c12c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x6c12c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2390 | `0x6c12cd` | **FLOAT_ADD** | `(unique, 0x10000747, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffe8...` | Floating-point addition |
| | | | | | |
| 2391 | `0x6c12d9` | **FLOAT_ADD** | `(unique, 0x10000753, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffe8...` | Floating-point addition |
| | | | | | |
| 2392 | `0x6c12e5` | **FLOAT_ADD** | `(unique, 0x1000075f, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffe8...` | Floating-point addition |
| | | | | | |
| 2393 | `0x6c12ed` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 2394 | `0x6c12ed` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x6c12ed` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x6c12ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10000747, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000753, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x1000075f, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x6c12ed` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x6c12ed` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x6c12ed` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x6c12ed` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x6c12ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2423 | `0x6c12f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2424 | `0x6c12f2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2425 | `0x6c12f2` | **MULTIEQUAL** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (ram, 0xc1c83c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2426 | `0x6c12f2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2427 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2428 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2429 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2430 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2431 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2432 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2433 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2434 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2435 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2436 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2437 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2438 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2439 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2440 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2441 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2442 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2443 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2444 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2445 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2446 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2447 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2448 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2449 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2450 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2451 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2452 | `0x6c12f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2453 | `0x6c12f2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2454 | `0x6c12f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2455 | `0x6c12fa` | **CBRANCH** | `` | `(ram, 0x6c1361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2456 | `0x6c12fd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2457 | `0x6c1305` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 2458 | `0x6c1305` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x6c1305` | **INDIRECT** | `(ram, 0xc1c83c, 1)` | `(ram, 0xc1c83c, 1), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x6c1305` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x6c1305` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x6c1305` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x6c1305` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x6c1305` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x6c1305` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2487 | `0x6c1317` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2488 | `0x6c131b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2489 | `0x6c131b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x208, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_4.md)