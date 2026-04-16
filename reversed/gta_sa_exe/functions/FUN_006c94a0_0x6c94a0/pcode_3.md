_Part 3 of 6_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1727 | `0x6c9a30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1728 | `0x6c9a32` | **CBRANCH** | `` | `(ram, 0x6c9b31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1729 | `0x6c9a39` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1730 | `0x6c9a41` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1731 | `0x6c9a41` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x6c9a41` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x6c9a41` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x6c9a41` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x6c9a41` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x6c9a41` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x6c9a41` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x6c9a41` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x6c9a41` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x6c9a41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x6c9a41` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x6c9a41` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x6c9a41` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x6c9a41` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x6c9a41` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x6c9a41` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x6c9a41` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x6c9a41` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x6c9a41` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x6c9a41` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x6c9a41` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x6c9a41` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x6c9a41` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x6c9a41` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x6c9a41` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x6c9a41` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x6c9a41` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x6c9a41` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x6c9a41` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x6c9a41` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x6c9a41` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x6c9a41` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x6c9a41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x6c9a41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x6c9a41` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1766 | `0x6c9a4a` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 1767 | `0x6c9a4a` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x6c9a4a` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x6c9a4a` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x6c9a4a` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x6c9a4a` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x6c9a4a` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x6c9a4a` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x6c9a4a` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x6c9a4a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x6c9a4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x6c9a4a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1802 | `0x6c9a53` | **FLOAT_MULT** | `(unique, 0x10000564, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1803 | `0x6c9a5a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1804 | `0x6c9a75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1805 | `0x6c9a75` | **FLOAT_MULT** | `(unique, 0x10000578, 4)` | `(unique, 0x100010de, 4), (const, 0xbf060a92, 4)` | Floating-point multiplication |
| 1806 | `0x6c9a75` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x264, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1807 | `0x6c9a75` | **CAST** | `(unique, 0x100010de, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1808 | `0x6c9a7b` | **FLOAT_SUB** | `(unique, 0x1000057c, 4)` | `(unique, 0x10000578, 4), (stack, 0xfffffffffffffeb0, 4)` | Floating-point subtraction |
| | | | | | |
| 1809 | `0x6c9a83` | **CALL** | `` | `(ram, 0x59c600, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 1810 | `0x6c9a83` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x6c9a83` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x6c9a83` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x6c9a83` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x6c9a83` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x6c9a83` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x6c9a83` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x6c9a83` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x6c9a83` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x6c9a83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x6c9a83` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x6c9a83` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x6c9a83` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x6c9a83` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x6c9a83` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x6c9a83` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x6c9a83` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x6c9a83` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x6c9a83` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x6c9a83` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x6c9a83` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x6c9a83` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x6c9a83` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x6c9a83` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x6c9a83` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x6c9a83` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x6c9a83` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x6c9a83` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x6c9a83` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x6c9a83` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x6c9a83` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x6c9a83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x6c9a83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x6c9a83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1844 | `0x6c9a97` | **CALL** | `` | `(ram, 0x59c080, 8), (stack, 0xffffffffffffff4c, 4)` | Direct function call |
| 1845 | `0x6c9a97` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x6c9a97` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x6c9a97` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x6c9a97` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x6c9a97` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x6c9a97` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x6c9a97` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x6c9a97` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x6c9a97` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x6c9a97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x6c9a97` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x6c9a97` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x6c9a97` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x6c9a97` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x6c9a97` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x6c9a97` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x6c9a97` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x6c9a97` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x6c9a97` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x6c9a97` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x6c9a97` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x6c9a97` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x6c9a97` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x6c9a97` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x6c9a97` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x6c9a97` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x6c9a97` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x6c9a97` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x6c9a97` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x6c9a97` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x6c9a97` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x6c9a97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x6c9a97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x6c9a97` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1879 | `0x6c9aa8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (stack, 0xfffffffffffffeb4, 4)` | Floating-point less-than |
| | | | | | |
| 1880 | `0x6c9aab` | **CBRANCH** | `` | `(ram, 0x6c9b31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1881 | `0x6c9ab5` | **CALL** | `` | `(ram, 0x59bb60, 8)` | Direct function call |
| 1882 | `0x6c9ab5` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x6c9ab5` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x6c9ab5` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x6c9ab5` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x6c9ab5` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x6c9ab5` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x6c9ab5` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x6c9ab5` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x6c9ab5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x6c9ab5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x6c9ab5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1916 | `0x6c9abe` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000564, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 1917 | `0x6c9ac9` | **CBRANCH** | `` | `(ram, 0x6c9adf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1918 | `0x6c9ad2` | **FLOAT_MULT** | `(unique, 0x100005b8, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xfffffffffffffeb...` | Floating-point multiplication |
| | | | | | |
| 1919 | `0x6c9add` | **BRANCH** | `` | `(ram, 0x6c9b28, 1)` | Unconditional jump to target address |
| | | | | | |
| 1920 | `0x6c9ae1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1921 | `0x6c9ae8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4c7dd0, 8), (unique, 0x7600, 4), (const, 0x13, 4)` | Direct function call |
| 1922 | `0x6c9ae8` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x6c9ae8` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x6c9ae8` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x6c9ae8` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x6c9ae8` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x6c9ae8` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x6c9ae8` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x6c9ae8` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x6c9ae8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x6c9ae8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x6c9ae8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1659, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1956 | `0x6c9aed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1957 | `0x6c9aef` | **CBRANCH** | `` | `(ram, 0x6c9b28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1958 | `0x6c9afb` | **FLOAT_SUB** | `(unique, 0x100005d0, 4)` | `(const, 0x3f800000, 4), (stack, 0xfffffffffffffeb4, 4)` | Floating-point subtraction |
| | | | | | |
| 1959 | `0x6c9b04` | **INT_ADD** | `(unique, 0x100010e2, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x10, 4)` | Integer addition |
| 1960 | `0x6c9b04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1961 | `0x6c9b04` | **FLOAT_MULT** | `(unique, 0x100005d4, 4)` | `(unique, 0x100005d0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1962 | `0x6c9b04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1963 | `0x6c9b0b` | **FLOAT_MULT** | `(unique, 0x100005d8, 4)` | `(unique, 0x100005d4, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| | | | | | |
| 1964 | `0x6c9b11` | **FLOAT_ADD** | `(unique, 0x100005dc, 4)` | `(unique, 0x100005d8, 4), (stack, 0xfffffffffffffeec, 4)` | Floating-point addition |
| | | | | | |
| 1965 | `0x6c9b23` | **CALL** | `` | `(ram, 0x59af80, 8), (stack, 0xfffffffffffffee8, 4), (uniq...` | Direct function call |
| 1966 | `0x6c9b23` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x6c9b23` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x6c9b23` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x6c9b23` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x6c9b23` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x6c9b23` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x6c9b23` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x6c9b23` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x6c9b23` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x6c9b23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x6c9b23` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x6c9b23` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x6c9b23` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x6c9b23` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x6c9b23` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x100005dc, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x6c9b23` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x6c9b23` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x6c9b23` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x6c9b23` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x6c9b23` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x6c9b23` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x6c9b23` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x6c9b23` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x6c9b23` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x6c9b23` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x6c9b23` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x6c9b23` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x6c9b23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x6c9b23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x6c9b23` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1996 | `0x6c9b28` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1997 | `0x6c9b28` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1998 | `0x6c9b28` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1999 | `0x6c9b28` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4), (ram, 0x8d3404, 4)` | SSA phi-node: merge values from multiple contro... |
| 2000 | `0x6c9b28` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4), (ram, 0x8d3408, 4)` | SSA phi-node: merge values from multiple contro... |
| 2001 | `0x6c9b28` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4), (ram, 0x8d340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2002 | `0x6c9b28` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4), (ram, 0x8d3414, 4)` | SSA phi-node: merge values from multiple contro... |
| 2003 | `0x6c9b28` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4), (ram, 0x8d3418, 4)` | SSA phi-node: merge values from multiple contro... |
| 2004 | `0x6c9b28` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2005 | `0x6c9b28` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2006 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2007 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2008 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2009 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2010 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2011 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2012 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2013 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2014 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100005b8, 4), (stack, 0xffffffffffffff20, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 2015 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2016 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2017 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2018 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2019 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2020 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2021 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2022 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2023 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2024 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2025 | `0x6c9b28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2026 | `0x6c9b2c` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 2027 | `0x6c9b2c` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x6c9b2c` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x6c9b2c` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x6c9b2c` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x6c9b2c` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x6c9b2c` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x6c9b2c` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x6c9b2c` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x6c9b2c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x6c9b2c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x6c9b2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2057 | `0x6c9b31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2058 | `0x6c9b31` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2059 | `0x6c9b31` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 2060 | `0x6c9b31` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 2061 | `0x6c9b31` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4), (ram, 0x8d3404, 4...` | SSA phi-node: merge values from multiple contro... |
| 2062 | `0x6c9b31` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4), (ram, 0x8d3408, 4...` | SSA phi-node: merge values from multiple contro... |
| 2063 | `0x6c9b31` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4), (ram, 0x8d340c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x6c9b31` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4), (ram, 0x8d3414, 4...` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x6c9b31` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4), (ram, 0x8d3418, 4...` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x6c9b31` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x6c9b31` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2068 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2069 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2070 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2071 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2072 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2073 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2074 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2075 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2076 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2077 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2078 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2079 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2080 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2081 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2082 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2083 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2084 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2085 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2086 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2087 | `0x6c9b31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2088 | `0x6c9b31` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2089 | `0x6c9b37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2090 | `0x6c9b39` | **CBRANCH** | `` | `(ram, 0x6c9c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2091 | `0x6c9b40` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2092 | `0x6c9b48` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 2093 | `0x6c9b48` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x6c9b48` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x6c9b48` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x6c9b48` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x6c9b48` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x6c9b48` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x6c9b48` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x6c9b48` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x6c9b48` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x6c9b48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x6c9b48` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x6c9b48` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x6c9b48` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x6c9b48` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x6c9b48` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x6c9b48` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x6c9b48` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x6c9b48` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x6c9b48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x6c9b48` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x6c9b48` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x6c9b48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x6c9b48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x6c9b48` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x6c9b48` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x6c9b48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x6c9b48` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x6c9b48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x6c9b48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x6c9b48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2123 | `0x6c9b51` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 2124 | `0x6c9b51` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x6c9b51` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x6c9b51` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x6c9b51` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x6c9b51` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x6c9b51` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x6c9b51` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x6c9b51` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x6c9b51` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x6c9b51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x6c9b51` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x6c9b51` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x6c9b51` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x6c9b51` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x6c9b51` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x6c9b51` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x6c9b51` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x6c9b51` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x6c9b51` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x6c9b51` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x6c9b51` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x6c9b51` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x6c9b51` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x6c9b51` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x6c9b51` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x6c9b51` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x6c9b51` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x6c9b51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x6c9b51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x6c9b51` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2154 | `0x6c9b56` | **INT_ADD** | `(unique, 0x100010e6, 4)` | `(register, 0x14, 4), (const, 0x5c, 4)` | Integer addition |
| 2155 | `0x6c9b56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2156 | `0x6c9b56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2157 | `0x6c9b59` | **INT_ADD** | `(unique, 0x100010ea, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 2158 | `0x6c9b59` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100010ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2159 | `0x6c9b5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2160 | `0x6c9b66` | **INT_ADD** | `(unique, 0x100010ee, 4)` | `(unique, 0x17200, 4), (const, 0x7c, 4)` | Integer addition |
| 2161 | `0x6c9b66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2162 | `0x6c9b66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2163 | `0x6c9b69` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 2164 | `0x6c9b73` | **INT_ADD** | `(unique, 0x100010f2, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 2165 | `0x6c9b73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2166 | `0x6c9b73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2167 | `0x6c9b7f` | **CBRANCH** | `` | `(ram, 0x6c9bad, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2168 | `0x6c9b85` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 2169 | `0x6c9b90` | **CBRANCH** | `` | `(ram, 0x6c9bad, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2170 | `0x6c9b96` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 2171 | `0x6c9ba1` | **CBRANCH** | `` | `(ram, 0x6c9bad, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2172 | `0x6c9bde` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 2173 | `0x6c9bde` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x6c9bde` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x6c9bde` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x6c9bde` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x6c9bde` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x6c9bde` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x6c9bde` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x6c9bde` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x6c9bde` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x6c9bde` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x6c9bde` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x6c9bde` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x6c9bde` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x6c9bde` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x6c9bde` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x6c9bde` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x6c9bde` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x6c9bde` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x6c9bde` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x6c9bde` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x6c9bde` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x6c9bde` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x6c9bde` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x6c9bde` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x6c9bde` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x6c9bde` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x6c9bde` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x6c9bde` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x6c9bde` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x6c9bde` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2203 | `0x6c9be3` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2204 | `0x6c9be3` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2205 | `0x6c9be3` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2206 | `0x6c9be3` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4)` | SSA phi-node: merge values from multiple contro... |
| 2207 | `0x6c9be3` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4)` | SSA phi-node: merge values from multiple contro... |
| 2208 | `0x6c9be3` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2209 | `0x6c9be3` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4)` | SSA phi-node: merge values from multiple contro... |
| 2210 | `0x6c9be3` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4)` | SSA phi-node: merge values from multiple contro... |
| 2211 | `0x6c9be3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2212 | `0x6c9be3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2213 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2214 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2215 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2216 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2217 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2218 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2219 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2220 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2221 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2222 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2223 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2224 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2225 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2226 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2227 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2228 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2229 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2230 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2231 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2232 | `0x6c9be3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2233 | `0x6c9be9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2234 | `0x6c9bf3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2235 | `0x6c9bf3` | **FLOAT_MULT** | `(unique, 0x10000660, 4)` | `(unique, 0x100010f6, 4), (const, 0x3edf66f3, 4)` | Floating-point multiplication |
| 2236 | `0x6c9bf3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x263, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2237 | `0x6c9bf3` | **CAST** | `(unique, 0x100010f6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2238 | `0x6c9bf9` | **FLOAT_NEG** | `(unique, 0x10000664, 4)` | `(unique, 0x10000660, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2239 | `0x6c9c0c` | **CALL** | `` | `(ram, 0x59c600, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 2240 | `0x6c9c0c` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x6c9c0c` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x6c9c0c` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x6c9c0c` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x6c9c0c` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x6c9c0c` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x6c9c0c` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x6c9c0c` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x6c9c0c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x6c9c0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x6c9c0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2270 | `0x6c9c20` | **CALL** | `` | `(ram, 0x59c080, 8), (stack, 0xffffffffffffff4c, 4)` | Direct function call |
| 2271 | `0x6c9c20` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x6c9c20` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x6c9c20` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x6c9c20` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x6c9c20` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x6c9c20` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x6c9c20` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x6c9c20` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x6c9c20` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x6c9c20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x6c9c20` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x6c9c20` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x6c9c20` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x6c9c20` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x6c9c20` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x6c9c20` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x6c9c20` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x6c9c20` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x6c9c20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x6c9c20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x6c9c20` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x6c9c20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x6c9c20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x6c9c20` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x6c9c20` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x6c9c20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x6c9c20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x6c9c20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x6c9c20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x6c9c20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2301 | `0x6c9c25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2302 | `0x6c9c25` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1a3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2303 | `0x6c9c2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2304 | `0x6c9c2d` | **CBRANCH** | `` | `(ram, 0x6c9c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2305 | `0x6c9c30` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2306 | `0x6c9c38` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 2307 | `0x6c9c38` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x6c9c38` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x6c9c38` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x6c9c38` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x6c9c38` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x6c9c38` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x6c9c38` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x6c9c38` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x6c9c38` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x6c9c38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x6c9c38` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x6c9c38` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x6c9c38` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x6c9c38` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x6c9c38` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x6c9c38` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x6c9c38` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x6c9c38` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x6c9c38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x6c9c38` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x6c9c38` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x6c9c38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x6c9c38` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x6c9c38` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x6c9c38` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x6c9c38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x6c9c38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x6c9c38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x6c9c38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x6c9c38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2337 | `0x6c9c41` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 2338 | `0x6c9c41` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x6c9c41` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x6c9c41` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x6c9c41` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x6c9c41` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x6c9c41` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x6c9c41` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x6c9c41` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x6c9c41` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x6c9c41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x6c9c41` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x6c9c41` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x6c9c41` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x6c9c41` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x6c9c41` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x6c9c41` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x6c9c41` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x6c9c41` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x6c9c41` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x6c9c41` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x6c9c41` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x6c9c41` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x6c9c41` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x6c9c41` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x6c9c41` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x6c9c41` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x6c9c41` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x6c9c41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x6c9c41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x6c9c41` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2368 | `0x6c9c52` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2369 | `0x6c9c56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2370 | `0x6c9c56` | **FLOAT_MULT** | `(unique, 0x100006a0, 4)` | `(unique, 0x100010fa, 4), (const, 0x3edf66f3, 4)` | Floating-point multiplication |
| 2371 | `0x6c9c56` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x263, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2372 | `0x6c9c56` | **CAST** | `(unique, 0x100010fa, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2373 | `0x6c9c7b` | **CALL** | `` | `(ram, 0x59c600, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 2374 | `0x6c9c7b` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x6c9c7b` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x6c9c7b` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x6c9c7b` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x6c9c7b` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x6c9c7b` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x6c9c7b` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x6c9c7b` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x6c9c7b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x6c9c7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x6c9c7b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2404 | `0x6c9c8f` | **CALL** | `` | `(ram, 0x59c080, 8), (stack, 0xffffffffffffff4c, 4)` | Direct function call |
| 2405 | `0x6c9c8f` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x6c9c8f` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x6c9c8f` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x6c9c8f` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x6c9c8f` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x6c9c8f` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x6c9c8f` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x6c9c8f` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x6c9c8f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x6c9c8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x6c9c8f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2434 | `0x6c9c94` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 2435 | `0x6c9c94` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2436 | `0x6c9c94` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 2437 | `0x6c9c94` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 2438 | `0x6c9c94` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4), (ram, 0x8d3404, 4...` | SSA phi-node: merge values from multiple contro... |
| 2439 | `0x6c9c94` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4), (ram, 0x8d3408, 4...` | SSA phi-node: merge values from multiple contro... |
| 2440 | `0x6c9c94` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4), (ram, 0x8d340c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2441 | `0x6c9c94` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4), (ram, 0x8d3414, 4...` | SSA phi-node: merge values from multiple contro... |
| 2442 | `0x6c9c94` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4), (ram, 0x8d3418, 4...` | SSA phi-node: merge values from multiple contro... |
| 2443 | `0x6c9c94` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2444 | `0x6c9c94` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2445 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2446 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2447 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2448 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2449 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2450 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2451 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2452 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2453 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2454 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2455 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2456 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2457 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2458 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2459 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2460 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2461 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2462 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2463 | `0x6c9c94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2464 | `0x6c9c99` | **COPY** | `(register, 0x14, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2465 | `0x6c9c9e` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2466 | `0x6c9ca6` | **BRANCH** | `` | `(ram, 0x6c9cb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2467 | `0x6c9cb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2468 | `0x6c9cb0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2469 | `0x6c9cb0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2470 | `0x6c9cb0` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2471 | `0x6c9cb0` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2472 | `0x6c9cb0` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2473 | `0x6c9cb0` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4)` | SSA phi-node: merge values from multiple contro... |
| 2474 | `0x6c9cb0` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4)` | SSA phi-node: merge values from multiple contro... |
| 2475 | `0x6c9cb0` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2476 | `0x6c9cb0` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4)` | SSA phi-node: merge values from multiple contro... |
| 2477 | `0x6c9cb0` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4)` | SSA phi-node: merge values from multiple contro... |
| 2478 | `0x6c9cb0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2479 | `0x6c9cb0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2480 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2481 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2482 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2483 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2484 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2485 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2486 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2487 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2488 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2489 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2490 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2491 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2492 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2493 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2494 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2495 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2496 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2497 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2498 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2499 | `0x6c9cb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2500 | `0x6c9cb0` | **INT_ADD** | `(unique, 0x10000e00, 4)` | `(register, 0x1c, 4), (const, 0x192, 4)` | Integer addition |
| 2501 | `0x6c9cb0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000e00, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2502 | `0x6c9cb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2503 | `0x6c9cb9` | **CBRANCH** | `` | `(ram, 0x6c9d0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2504 | `0x6c9cc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2505 | `0x6c9cc1` | **FLOAT_MULT** | `(unique, 0x100006d4, 4)` | `(stack, 0xfffffffffffffeb0, 4), (unique, 0x100010fe, 4)` | Floating-point multiplication |
| 2506 | `0x6c9cc1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x272, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2507 | `0x6c9cc1` | **CAST** | `(unique, 0x100010fe, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2508 | `0x6c9cca` | **FLOAT_ADD** | `(unique, 0x100006d8, 4)` | `(unique, 0x100006d4, 4), (unique, 0x100006d4, 4)` | Floating-point addition |
| | | | | | |
| 2509 | `0x6c9cd2` | **CALL** | `` | `(ram, 0x6dba30, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 2510 | `0x6c9cd2` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x6c9cd2` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x6c9cd2` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x6c9cd2` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x6c9cd2` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x6c9cd2` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x6c9cd2` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x6c9cd2` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x6c9cd2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x6c9cd2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x6c9cd2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2540 | `0x6c9cd7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2541 | `0x6c9cdc` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2542 | `0x6c9ce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2543 | `0x6c9ce0` | **INT_ADD** | `(unique, 0x10000e14, 4)` | `(register, 0x1c, 4), (const, 0x192, 4)` | Integer addition |
| 2544 | `0x6c9ce0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000e14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2545 | `0x6c9ced` | **CALL** | `` | `(ram, 0x7f1200, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 2546 | `0x6c9ced` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x6c9ced` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x6c9ced` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x6c9ced` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x6c9ced` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x6c9ced` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x6c9ced` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x6c9ced` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x6c9ced` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x6c9ced` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x6c9ced` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x6c9ced` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x6c9ced` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x6c9ced` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x6c9ced` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x6c9ced` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x6c9ced` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x6c9ced` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x6c9ced` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x6c9ced` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x6c9ced` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x6c9ced` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x6c9ced` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x6c9ced` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x6c9ced` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x6c9ced` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x6c9ced` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x6c9ced` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x6c9ced` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x6c9ced` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x6c9ced` | **PTRSUB** | `(unique, 0x10000d28, 4)` | `(const, 0x0, 4), (const, 0x6a0750, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2577 | `0x6c9cf9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2578 | `0x6c9cfb` | **CBRANCH** | `` | `(ram, 0x6c9d0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2579 | `0x6c9d03` | **CALL** | `` | `(ram, 0x6d2960, 8), (stack, 0xfffffffffffffed4, 4), (cons...` | Direct function call |
| 2580 | `0x6c9d03` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x6c9d03` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x6c9d03` | **INDIRECT** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x6c9d03` | **INDIRECT** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x6c9d03` | **INDIRECT** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x6c9d03` | **INDIRECT** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x6c9d03` | **INDIRECT** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x6c9d03` | **INDIRECT** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x6c9d03` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x6c9d03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x6c9d03` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x6c9d03` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x6c9d03` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x6c9d03` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x6c9d03` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x6c9d03` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x6c9d03` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x6c9d03` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x6c9d03` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x6c9d03` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x6c9d03` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x6c9d03` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x6c9d03` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x6c9d03` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x6c9d03` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x6c9d03` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x6c9d03` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x6c9d03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x6c9d03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x6c9d03` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2610 | `0x6c9d0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2611 | `0x6c9d0b` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2612 | `0x6c9d0b` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2613 | `0x6c9d0b` | **MULTIEQUAL** | `(ram, 0x8d33c8, 2)` | `(ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2), (ram, 0x8d33c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2614 | `0x6c9d0b` | **MULTIEQUAL** | `(ram, 0x8d3404, 4)` | `(ram, 0x8d3404, 4), (ram, 0x8d3404, 4), (ram, 0x8d3404, 4)` | SSA phi-node: merge values from multiple contro... |
| 2615 | `0x6c9d0b` | **MULTIEQUAL** | `(ram, 0x8d3408, 4)` | `(ram, 0x8d3408, 4), (ram, 0x8d3408, 4), (ram, 0x8d3408, 4)` | SSA phi-node: merge values from multiple contro... |
| 2616 | `0x6c9d0b` | **MULTIEQUAL** | `(ram, 0x8d340c, 4)` | `(ram, 0x8d340c, 4), (ram, 0x8d340c, 4), (ram, 0x8d340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2617 | `0x6c9d0b` | **MULTIEQUAL** | `(ram, 0x8d3414, 4)` | `(ram, 0x8d3414, 4), (ram, 0x8d3414, 4), (ram, 0x8d3414, 4)` | SSA phi-node: merge values from multiple contro... |
| 2618 | `0x6c9d0b` | **MULTIEQUAL** | `(ram, 0x8d3418, 4)` | `(ram, 0x8d3418, 4), (ram, 0x8d3418, 4), (ram, 0x8d3418, 4)` | SSA phi-node: merge values from multiple contro... |
| 2619 | `0x6c9d0b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2620 | `0x6c9d0b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2621 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2622 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2623 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2624 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2625 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2626 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2627 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2628 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2629 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2630 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2631 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2632 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2633 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2634 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2635 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2636 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2637 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2638 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2639 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2640 | `0x6c9d0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2641 | `0x6c9d0b` | **INT_ADD** | `(unique, 0x10000e20, 4)` | `(register, 0x14, 4), (const, 0x192, 4)` | Integer addition |
| 2642 | `0x6c9d0b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x10000e20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2643 | `0x6c9d12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |

---

[Next part →](pcode_4.md)