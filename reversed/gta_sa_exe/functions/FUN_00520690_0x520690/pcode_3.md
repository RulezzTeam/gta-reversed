_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1662 | `0x520c89` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100005be, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x520c89` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003c7, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x520c89` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003d3, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x520c89` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x520c89` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100005ae, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x520c89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100005b2, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x520c89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1669 | `0x520c8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1670 | `0x520c90` | **CBRANCH** | `` | `(ram, 0x520d08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1671 | `0x520c92` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005e7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1672 | `0x520c92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000082b, 4)` | Load value from memory address |
| 1673 | `0x520c92` | **PTRSUB** | `(unique, 0x100005e7, 4)` | `(const, 0x0, 4), (const, 0x8cce24, 4)` | Pointer subtraction or struct field offset access |
| 1674 | `0x520c92` | **CAST** | `(unique, 0x1000082b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1675 | `0x520c9a` | **LOAD** | `(unique, 0x1000082f, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1676 | `0x520c9a` | **PTRSUB** | `(unique, 0x100005e3, 4)` | `(const, 0x0, 4), (const, 0x8cce18, 4)` | Pointer subtraction or struct field offset access |
| 1677 | `0x520c9a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005e3, 4), (unique, 0x1000062b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1678 | `0x520c9a` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000082f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1679 | `0x520ca4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1680 | `0x520ca4` | **FLOAT_SUB** | `(unique, 0x10000473, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1681 | `0x520caa` | **INT_ADD** | `(unique, 0x10000833, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1682 | `0x520caa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1683 | `0x520caa` | **FLOAT_SUB** | `(unique, 0x10000457, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1684 | `0x520caa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000833, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1685 | `0x520cb1` | **INT_ADD** | `(unique, 0x10000837, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1686 | `0x520cb1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1687 | `0x520cb1` | **FLOAT_SUB** | `(unique, 0x100004b7, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1688 | `0x520cb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000837, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1689 | `0x520cba` | **FLOAT_MULT** | `(unique, 0x100003f7, 4)` | `(unique, 0x10000473, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1690 | `0x520cc0` | **FLOAT_MULT** | `(unique, 0x100003ff, 4)` | `(unique, 0x10000457, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1691 | `0x520cc6` | **FLOAT_MULT** | `(unique, 0x10000407, 4)` | `(unique, 0x100004b7, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1692 | `0x520ccc` | **FLOAT_ADD** | `(unique, 0x100004c3, 4)` | `(unique, 0x100003f7, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 1693 | `0x520cda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 1694 | `0x520cda` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x520cda` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x520cda` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x520cda` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x520cda` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x520cda` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x520cda` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x520cda` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x520cda` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x520cda` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x520cda` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x520cda` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x769, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1706 | `0x520cdc` | **FLOAT_ADD** | `(unique, 0x1000043b, 4)` | `(unique, 0x100003ff, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| | | | | | |
| 1707 | `0x520ce8` | **FLOAT_ADD** | `(unique, 0x1000041f, 4)` | `(unique, 0x10000407, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 1708 | `0x520cec` | **INT_ADD** | `(unique, 0x1000083b, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1709 | `0x520cec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1710 | `0x520cec` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x520cec` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x520cec` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x520cec` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x520cec` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x520cec` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x520cec` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x520cec` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x520cec` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x520cec` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x520cec` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x520cec` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x520cec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1723 | `0x520cf7` | **INT_ADD** | `(unique, 0x1000083f, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1724 | `0x520cf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1725 | `0x520cf7` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x520cf7` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x520cf7` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x520cf7` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x520cf7` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x520cf7` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x520cf7` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x520cf7` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x520cf7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x520cf7` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x520cf7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x520cf7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x795, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x520cf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1738 | `0x520cfa` | **INT_ADD** | `(unique, 0x10000843, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1739 | `0x520cfa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1740 | `0x520cfa` | **FLOAT_ADD** | `(unique, 0x100004ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1741 | `0x520cfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000843, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1742 | `0x520d00` | **INT_ADD** | `(unique, 0x10000847, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1743 | `0x520d00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 1744 | `0x520d00` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x520d00` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x520d00` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x520d00` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x520d00` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x520d00` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x520d00` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x520d00` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x520d00` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x520d00` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x520d00` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x520d00` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x520d00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000847, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1757 | `0x520d08` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x520d08` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 1759 | `0x520d08` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1)` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x520d08` | **MULTIEQUAL** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (ram, 0x8cce4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1761 | `0x520d08` | **MULTIEQUAL** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (ram, 0xb6f018, 4)` | SSA phi-node: merge values from multiple contro... |
| 1762 | `0x520d08` | **MULTIEQUAL** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (ram, 0xb6f01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1763 | `0x520d08` | **MULTIEQUAL** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (ram, 0xb6f020, 4)` | SSA phi-node: merge values from multiple contro... |
| 1764 | `0x520d08` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x520d08` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x520d08` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x520d08` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x520d08` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x520d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100004c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x520d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000043b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x520d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000041f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x520d08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100003f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x520d08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100004b7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1774 | `0x520d0c` | **INT_ADD** | `(unique, 0x1000084b, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 1775 | `0x520d0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1776 | `0x520d0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000084b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1777 | `0x520d12` | **INT_ADD** | `(unique, 0x1000084f, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1778 | `0x520d12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1779 | `0x520d12` | **FLOAT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1780 | `0x520d12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000084f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1781 | `0x520d1a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1782 | `0x520d1f` | **INT_ADD** | `(unique, 0x10000853, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1783 | `0x520d1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 1784 | `0x520d1f` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x520d1f` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x520d1f` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x520d1f` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x520d1f` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x520d1f` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x520d1f` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x520d1f` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x520d1f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x520d1f` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x520d1f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x520d1f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x520d1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000853, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1797 | `0x520d2b` | **FLOAT_ADD** | `(unique, 0x100004e7, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 1798 | `0x520d38` | **CALL** | `` | `(ram, 0x50cfa0, 8), (unique, 0x17200, 4), (unique, 0x6800...` | Direct function call |
| 1799 | `0x520d38` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x520d38` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x520d38` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x520d38` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x520d38` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x520d38` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x520d38` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x520d38` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x520d38` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x520d38` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x520d38` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x520d38` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x520d38` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x520d38` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x520d38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100004e7, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x520d38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x520d38` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x520d38` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x520d38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x520d38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x520d38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x520d38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1821 | `0x520d3d` | **INT_ADD** | `(unique, 0x10000857, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 1822 | `0x520d3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1823 | `0x520d3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000857, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1824 | `0x520d43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1825 | `0x520d45` | **COPY** | `(ram, 0xb6fc70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1826 | `0x520d4f` | **CBRANCH** | `` | `(ram, 0x520d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1827 | `0x520d5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ff0, 8), (const, 0x0, 4)` | Direct function call |
| 1828 | `0x520d5b` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x520d5b` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x520d5b` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x520d5b` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x520d5b` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x520d5b` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x520d5b` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x520d5b` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x520d5b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x520d5b` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x520d5b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x520d5b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x520d5b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x520d5b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x520d5b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x520d5b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x520d5b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x520d5b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x520d5b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x520d5b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x520d5b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x520d5b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1850 | `0x520d60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1851 | `0x520d62` | **CBRANCH** | `` | `(ram, 0x520d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1852 | `0x520d64` | **INT_ADD** | `(unique, 0x1000085b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1853 | `0x520d64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1854 | `0x520d64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1855 | `0x520d67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1856 | `0x520d69` | **CBRANCH** | `` | `(ram, 0x520d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1857 | `0x520d71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1858 | `0x520d71` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x520d71` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x520d71` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x520d71` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x520d71` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x520d71` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x520d71` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x520d71` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x520d71` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x831, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x520d71` | **PTRSUB** | `(unique, 0x100005f3, 4)` | `(const, 0x0, 4), (const, 0xb6fc74, 4)` | Pointer subtraction or struct field offset access |
| 1868 | `0x520d71` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005f3, 4), (ram, 0xb6fc70, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1869 | `0x520d78` | **INT_ADD** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1870 | `0x520d7e` | **MULTIEQUAL** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (ram, 0x8cce4c, 4), (ram, 0x8cce4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1871 | `0x520d7e` | **MULTIEQUAL** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (ram, 0xb6f018, 4), (ram, 0xb6f018, 4...` | SSA phi-node: merge values from multiple contro... |
| 1872 | `0x520d7e` | **MULTIEQUAL** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (ram, 0xb6f01c, 4), (ram, 0xb6f01c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1873 | `0x520d7e` | **MULTIEQUAL** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (ram, 0xb6f020, 4), (ram, 0xb6f020, 4...` | SSA phi-node: merge values from multiple contro... |
| 1874 | `0x520d7e` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1875 | `0x520d7e` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1876 | `0x520d7e` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4...` | SSA phi-node: merge values from multiple contro... |
| 1877 | `0x520d7e` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 1878 | `0x520d7e` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1879 | `0x520d7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1880 | `0x520d7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1881 | `0x520d7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1882 | `0x520d7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1883 | `0x520d7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1884 | `0x520d7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1885 | `0x520d7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1886 | `0x520d7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1887 | `0x520d7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1888 | `0x520d7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1889 | `0x520d7e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1890 | `0x520d89` | **COPY** | `(ram, 0x8a5b14, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1891 | `0x520d90` | **COPY** | `(ram, 0x8a5b15, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1892 | `0x520d97` | **COPY** | `(ram, 0x8a5b17, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1893 | `0x520d9e` | **CALL** | `` | `(ram, 0x520190, 8), (unique, 0x6800, 4), (unique, 0x7600, 4)` | Direct function call |
| 1894 | `0x520d9e` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x520d9e` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x520d9e` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x520d9e` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x520d9e` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x520d9e` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x520d9e` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x520d9e` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x520d9e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x520d9e` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x520d9e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x520d9e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x520d9e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x520d9e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x520d9e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x520d9e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x520d9e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x520d9e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x520d9e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x520d9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x520d9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x520d9e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1916 | `0x520da7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1917 | `0x520da7` | **FLOAT_SUB** | `(unique, 0x1000050f, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1918 | `0x520db5` | **INT_ADD** | `(unique, 0x1000085f, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 1919 | `0x520db5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1920 | `0x520db5` | **FLOAT_SUB** | `(unique, 0x1000051b, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1921 | `0x520db5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1922 | `0x520dc4` | **INT_ADD** | `(unique, 0x10000863, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 1923 | `0x520dc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1924 | `0x520dc4` | **FLOAT_SUB** | `(unique, 0x10000527, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1925 | `0x520dc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000863, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1926 | `0x520dc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 1927 | `0x520dc7` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x520dc7` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x520dc7` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x520dc7` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x520dc7` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x520dc7` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x520dc7` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x520dc7` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x520dc7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x520dc7` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x520dc7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x520dc7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1939 | `0x520dca` | **INT_ADD** | `(unique, 0x10000867, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 1940 | `0x520dca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1941 | `0x520dca` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x520dca` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x520dca` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x520dca` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x520dca` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x520dca` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x520dca` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x520dca` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x520dca` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x520dca` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x520dca` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x520dca` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x520dca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000867, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1954 | `0x520dd7` | **INT_ADD** | `(unique, 0x1000086b, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 1955 | `0x520dd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1956 | `0x520dd7` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x520dd7` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x520dd7` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x520dd7` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x520dd7` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x520dd7` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x520dd7` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x520dd7` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x520dd7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x520dd7` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x520dd7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x520dd7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x520dd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1969 | `0x520dda` | **CALL** | `` | `(ram, 0x509ce0, 8)` | Direct function call |
| 1970 | `0x520dda` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x520dda` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x520dda` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x520dda` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x520dda` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x520dda` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x520dda` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x520dda` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x520dda` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x520dda` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x520dda` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x520dda` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x520dda` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x520dda` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x520dda` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x520dda` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000050f, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x520dda` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000051b, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x520dda` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000527, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x520dda` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x520dda` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x520dda` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x520dda` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1992 | `0x520ddf` | **INT_ADD** | `(unique, 0x1000086f, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 1993 | `0x520ddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1994 | `0x520ddf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000086f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1995 | `0x520de5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1996 | `0x520df3` | **CALL** | `` | `(ram, 0x516b20, 8), (const, 0x0, 4), (unique, 0x17200, 4)...` | Direct function call |
| 1997 | `0x520df3` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x520df3` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x520df3` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x520df3` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x520df3` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x520df3` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x520df3` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x520df3` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x520df3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x520df3` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x520df3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x520df3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x520df3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x520df3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x520df3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x520df3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x520df3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x520df3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x520df3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x520df3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x520df3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x520df3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2019 | `0x520df8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f0f0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2020 | `0x520dff` | **CBRANCH** | `` | `(ram, 0x520e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2021 | `0x520e07` | **INT_ADD** | `(unique, 0x10000873, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 2022 | `0x520e07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2023 | `0x520e07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000873, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2024 | `0x520e15` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 2025 | `0x520e18` | **CBRANCH** | `` | `(ram, 0x520e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2026 | `0x520e20` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (const, 0x3d4cccc...` | Direct function call |
| 2027 | `0x520e20` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x520e20` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x520e20` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x520e20` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x520e20` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x520e20` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x520e20` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x520e20` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x520e20` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x520e20` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x520e20` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x520e20` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x520e20` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x520e20` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x520e20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x520e20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x520e20` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x520e20` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x520e20` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x520e20` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x520e20` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x520e20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2049 | `0x520e28` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1...` | SSA phi-node: merge values from multiple contro... |
| 2050 | `0x520e28` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1...` | SSA phi-node: merge values from multiple contro... |
| 2051 | `0x520e28` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1...` | SSA phi-node: merge values from multiple contro... |
| 2052 | `0x520e28` | **MULTIEQUAL** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (ram, 0x8cce4c, 4), (ram, 0x8cce4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2053 | `0x520e28` | **MULTIEQUAL** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (ram, 0xb6f018, 4), (ram, 0xb6f018, 4...` | SSA phi-node: merge values from multiple contro... |
| 2054 | `0x520e28` | **MULTIEQUAL** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (ram, 0xb6f01c, 4), (ram, 0xb6f01c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2055 | `0x520e28` | **MULTIEQUAL** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (ram, 0xb6f020, 4), (ram, 0xb6f020, 4...` | SSA phi-node: merge values from multiple contro... |
| 2056 | `0x520e28` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2057 | `0x520e28` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x520e28` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4...` | SSA phi-node: merge values from multiple contro... |
| 2059 | `0x520e28` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 2060 | `0x520e28` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2061 | `0x520e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2062 | `0x520e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2063 | `0x520e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x520e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x520e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x520e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x520e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2068 | `0x520e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2069 | `0x520e28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2070 | `0x520e28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2071 | `0x520e2a` | **CALL** | `` | `(ram, 0x509ce0, 8)` | Direct function call |
| 2072 | `0x520e2a` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x520e2a` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x520e2a` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x520e2a` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x520e2a` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x520e2a` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x520e2a` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x520e2a` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x520e2a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x520e2a` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x520e2a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x520e2a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x520e2a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x520e2a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x520e2a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x520e2a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x520e2a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x520e2a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x520e2a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x520e2a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x520e2a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x520e2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2094 | `0x520e32` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2095 | `0x520e38` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2096 | `0x520e38` | **COPY** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1)` | Direct copy/assignment of a value |
| 2097 | `0x520e38` | **COPY** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1)` | Direct copy/assignment of a value |
| 2098 | `0x520e38` | **COPY** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1)` | Direct copy/assignment of a value |
| 2099 | `0x520e38` | **COPY** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4)` | Direct copy/assignment of a value |
| 2100 | `0x520e38` | **COPY** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4)` | Direct copy/assignment of a value |
| 2101 | `0x520e38` | **COPY** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4)` | Direct copy/assignment of a value |
| 2102 | `0x520e38` | **COPY** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4)` | Direct copy/assignment of a value |
| 2103 | `0x520e38` | **COPY** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4)` | Direct copy/assignment of a value |
| 2104 | `0x520e38` | **COPY** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4)` | Direct copy/assignment of a value |
| 2105 | `0x520e38` | **COPY** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4)` | Direct copy/assignment of a value |
| 2106 | `0x520e38` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 2107 | `0x520e38` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_MULT** | Integer multiplication |