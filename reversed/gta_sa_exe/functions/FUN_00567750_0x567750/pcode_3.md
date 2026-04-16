_Part 3 of 6_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1729 | `0x567bf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1730 | `0x567bf3` | **CBRANCH** | `` | `(ram, 0x567c12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1731 | `0x567bff` | **INT_DIV** | `(unique, 0x10000884, 2)` | `(unique, 0x17100, 2), (const, 0xa, 2)` | Unsigned integer division |
| | | | | | |
| 1732 | `0x567c07` | **INT_ADD** | `(unique, 0x1000082f, 2)` | `(unique, 0x10000884, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 1733 | `0x567c0b` | **INT_ADD** | `(unique, 0x10000d3f, 4)` | `(unique, 0x10000d3b, 4), (const, 0x4de, 4)` | Integer addition |
| 1734 | `0x567c0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 1735 | `0x567c0b` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x567c0b` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x567c0b` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x567c0b` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x567c0b` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x567c0b` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x567c0b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x567c0b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x567c0b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x567c0b` | **CAST** | `(unique, 0x10000d3b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1745 | `0x567c0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1746 | `0x567c12` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 1747 | `0x567c12` | **MULTIEQUAL** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (ram, 0x8cd600, 2), (ram, 0x8cd600, 2)` | SSA phi-node: merge values from multiple contro... |
| 1748 | `0x567c12` | **MULTIEQUAL** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (ram, 0x8cd604, 2), (ram, 0x8cd604, 2)` | SSA phi-node: merge values from multiple contro... |
| 1749 | `0x567c12` | **MULTIEQUAL** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (ram, 0x8cd710, 2), (ram, 0x8cd710, 2)` | SSA phi-node: merge values from multiple contro... |
| 1750 | `0x567c12` | **MULTIEQUAL** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (ram, 0x8cdf0c, 4), (ram, 0x8cdf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1751 | `0x567c12` | **MULTIEQUAL** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (ram, 0x8cdf10, 4), (ram, 0x8cdf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1752 | `0x567c12` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1753 | `0x567c12` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1754 | `0x567c12` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1755 | `0x567c16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1756 | `0x567c16` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1757 | `0x567c19` | **FLOAT_NEG** | `(unique, 0x100003ba, 4)` | `(stack, 0xfffffffffffffe0c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1758 | `0x567c1b` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1759 | `0x567c27` | **COPY** | `(stack, 0xfffffffffffffda4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1760 | `0x567c2d` | **COPY** | `(stack, 0xfffffffffffffda0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1761 | `0x567c2f` | **FLOAT_NEG** | `(unique, 0x100003ca, 4)` | `(stack, 0xfffffffffffffde4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1762 | `0x567c3d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1763 | `0x567c44` | **FLOAT_NEG** | `(unique, 0x100003da, 4)` | `(stack, 0xfffffffffffffde0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1764 | `0x567c47` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1765 | `0x567c56` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c810, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 1766 | `0x567c56` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x567c56` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x567c56` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x567c56` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x567c56` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x567c56` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x567c56` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x567c56` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x567c56` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(unique, 0x100003ba, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(unique, 0x100003ca, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x100003da, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x567c56` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x567c56` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x567c56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1821 | `0x567c6b` | **CALL** | `` | `(ram, 0x40fd10, 8), (stack, 0xfffffffffffffdd4, 4), (regi...` | Direct function call |
| 1822 | `0x567c6b` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x567c6b` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x567c6b` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x567c6b` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x567c6b` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x567c6b` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x567c6b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x567c6b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x567c6b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x567c6b` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x567c6b` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x567c6b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1874 | `0x567c72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 1875 | `0x567c72` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x567c72` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x567c72` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x567c72` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x567c72` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x567c72` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x567c72` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x567c72` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x567c72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x567c72` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x567c72` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x567c72` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1927 | `0x567c7b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 1928 | `0x567c7b` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x567c7b` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x567c7b` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x567c7b` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x567c7b` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x567c7b` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x567c7b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x567c7b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x567c7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x567c7b` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x567c7b` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x567c7b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1980 | `0x567c89` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 1981 | `0x567c95` | **CALL** | `` | `(ram, 0x40ee70, 8), (register, 0x0, 4), (register, 0x1c, ...` | Direct function call |
| 1982 | `0x567c95` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x567c95` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x567c95` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x567c95` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x567c95` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x567c95` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x567c95` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x567c95` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x567c95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x567c95` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x567c95` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x567c95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2034 | `0x567c9a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2035 | `0x567c9f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2036 | `0x567ca7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2037 | `0x567caf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2038 | `0x567cb7` | **COPY** | `(stack, 0xfffffffffffffe08, 4)` | `(const, 0x47c35000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2039 | `0x567cbf` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2040 | `0x567cc7` | **COPY** | `(stack, 0xfffffffffffffde4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2041 | `0x567ccf` | **COPY** | `(stack, 0xfffffffffffffde8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2042 | `0x567cd7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x412130, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 2043 | `0x567cd7` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x567cd7` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x567cd7` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x567cd7` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x567cd7` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x567cd7` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x567cd7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x567cd7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x567cd7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x567cd7` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x567cd7` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x567cd7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2095 | `0x567cdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2096 | `0x567ce1` | **CBRANCH** | `` | `(ram, 0x567f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2097 | `0x567ce7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2098 | `0x567ce7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2099 | `0x567cea` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2100 | `0x567cf3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2101 | `0x567cfb` | **CALL** | `(unique, 0x10000d43, 4)` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 2102 | `0x567cfb` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x567cfb` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x567cfb` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x567cfb` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x567cfb` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x567cfb` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x567cfb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x567cfb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x567cfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x567cfb` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x567cfb` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x567cfb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x567cfb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2155 | `0x567d07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2156 | `0x567d09` | **FLOAT_NEG** | `(unique, 0x1000043e, 4)` | `(stack, 0xfffffffffffffe80, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2157 | `0x567d16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2158 | `0x567d16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2159 | `0x567d20` | **FLOAT_NEG** | `(unique, 0x10000446, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2160 | `0x567d26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2161 | `0x567d26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2162 | `0x567d29` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2163 | `0x567d34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2164 | `0x567d34` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2165 | `0x567d46` | **FLOAT_NEG** | `(unique, 0x1000044e, 4)` | `(stack, 0xfffffffffffffe88, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2166 | `0x567d49` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2167 | `0x567d58` | **CALL** | `(unique, 0x10000d47, 4)` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 2168 | `0x567d58` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x567d58` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x567d58` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x567d58` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x567d58` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x567d58` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x567d58` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x567d58` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x567d58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(unique, 0x17200, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x17200, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(unique, 0x17200, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x1000043e, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x10000446, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x1000044e, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x567d58` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x567d58` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x567d58` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x567d58` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2221 | `0x567d5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2222 | `0x567d63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2223 | `0x567d63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2224 | `0x567d6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2225 | `0x567d6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2226 | `0x567d75` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbe4ccccd, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2227 | `0x567d83` | **CBRANCH** | `` | `(ram, 0x567d8f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2228 | `0x567d85` | **COPY** | `(stack, 0xfffffffffffffddc, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2229 | `0x567d8d` | **BRANCH** | `` | `(ram, 0x567dbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 2230 | `0x567d93` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 2231 | `0x567d9e` | **CBRANCH** | `` | `(ram, 0x567dbf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2232 | `0x567dac` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 2233 | `0x567daf` | **CBRANCH** | `` | `(ram, 0x567dbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2234 | `0x567db5` | **FLOAT_ADD** | `(unique, 0x10000482, 4)` | `(unique, 0x17200, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 2235 | `0x567dbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2236 | `0x567dbf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 2237 | `0x567dbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2238 | `0x567dc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2239 | `0x567dc4` | **CBRANCH** | `` | `(ram, 0x567dcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2240 | `0x567dc6` | **INT_ADD** | `(unique, 0x10000d4f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2241 | `0x567dc6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2242 | `0x567dc9` | **BRANCH** | `` | `(ram, 0x567dce, 1)` | Unconditional jump to target address |
| | | | | | |
| 2243 | `0x567dcb` | **PTRADD** | `(unique, 0x10000d4b, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2244 | `0x567dcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2245 | `0x567dce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2246 | `0x567dd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2247 | `0x567dd2` | **FLOAT_ADD** | `(unique, 0x1000048e, 4)` | `(stack, 0xfffffffffffffde0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 2248 | `0x567dd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2249 | `0x567dd8` | **FLOAT_ADD** | `(unique, 0x100008c8, 4)` | `(stack, 0xfffffffffffffde4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2250 | `0x567dd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2251 | `0x567ddf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2252 | `0x567ddf` | **FLOAT_ADD** | `(unique, 0x100004b2, 4)` | `(stack, 0xfffffffffffffde8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2253 | `0x567ddf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2254 | `0x567df2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 2255 | `0x567df2` | **FLOAT_SUB** | `(unique, 0x100004a2, 4)` | `(unique, 0x1000048e, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2256 | `0x567dfb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2257 | `0x567dfb` | **FLOAT_SUB** | `(unique, 0x100008cc, 4)` | `(unique, 0x100008c8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2258 | `0x567dfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2259 | `0x567e05` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2260 | `0x567e05` | **FLOAT_SUB** | `(unique, 0x10000940, 4)` | `(unique, 0x100004b2, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2261 | `0x567e05` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2262 | `0x567e0a` | **FLOAT_MULT** | `(unique, 0x1000093c, 4)` | `(unique, 0x10000940, 4), (unique, 0x10000940, 4)` | Floating-point multiplication |
| | | | | | |
| 2263 | `0x567e0e` | **FLOAT_MULT** | `(unique, 0x100008d0, 4)` | `(unique, 0x100008cc, 4), (unique, 0x100008cc, 4)` | Floating-point multiplication |
| | | | | | |
| 2264 | `0x567e10` | **FLOAT_ADD** | `(unique, 0x100008d4, 4)` | `(unique, 0x100008d0, 4), (unique, 0x1000093c, 4)` | Floating-point addition |
| | | | | | |
| 2265 | `0x567e19` | **FLOAT_MULT** | `(unique, 0x10000930, 4)` | `(unique, 0x100004a2, 4), (unique, 0x100004a2, 4)` | Floating-point multiplication |
| | | | | | |
| 2266 | `0x567e20` | **FLOAT_ADD** | `(unique, 0x100008d8, 4)` | `(unique, 0x10000930, 4), (unique, 0x100008d4, 4)` | Floating-point addition |
| | | | | | |
| 2267 | `0x567e22` | **FLOAT_SQRT** | `(unique, 0x100008dc, 4)` | `(unique, 0x100008d8, 4)` | Floating-point square root |
| | | | | | |
| 2268 | `0x567e28` | **FLOAT_SUB** | `(unique, 0x100008e0, 4)` | `(stack, 0xc, 4), (unique, 0x100008dc, 4)` | Floating-point subtraction |
| | | | | | |
| 2269 | `0x567e2f` | **FLOAT_MULT** | `(unique, 0x100008e4, 4)` | `(unique, 0x100008e0, 4), (stack, 0xfffffffffffffdf4, 4)` | Floating-point multiplication |
| | | | | | |
| 2270 | `0x567e33` | **FLOAT_ADD** | `(unique, 0x100008e8, 4)` | `(unique, 0x100008e4, 4), (unique, 0x100008e4, 4)` | Floating-point addition |
| | | | | | |
| 2271 | `0x567e35` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100008e8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2272 | `0x567e40` | **CBRANCH** | `` | `(ram, 0x567e4a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2273 | `0x567e44` | **COPY** | `(unique, 0x10000920, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2274 | `0x567e4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x14, 4)` | Integer equality comparison (==) |
| 2275 | `0x567e4a` | **MULTIEQUAL** | `(unique, 0x100008ec, 4)` | `(unique, 0x100008e8, 4), (unique, 0x10000920, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2276 | `0x567e51` | **CBRANCH** | `` | `(ram, 0x567e59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2277 | `0x567e53` | **FLOAT_MULT** | `(unique, 0x100008f4, 4)` | `(unique, 0x100008ec, 4), (ram, 0x8cdf10, 4)` | Floating-point multiplication |
| | | | | | |
| 2278 | `0x567e59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2279 | `0x567e59` | **MULTIEQUAL** | `(unique, 0x100008f0, 4)` | `(unique, 0x100008ec, 4), (unique, 0x100008f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2280 | `0x567e59` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2281 | `0x567e5f` | **FLOAT_DIV** | `(unique, 0x10000910, 4)` | `(unique, 0x10000d53, 4), (ram, 0x8cdf0c, 4)` | Floating-point division |
| 2282 | `0x567e5f` | **CAST** | `(unique, 0x10000d53, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2283 | `0x567e6b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000910, 4)` | Floating-point less-than |
| | | | | | |
| 2284 | `0x567e72` | **CBRANCH** | `` | `(ram, 0x567e7c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2285 | `0x567e76` | **COPY** | `(unique, 0x1000090c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2286 | `0x567e7c` | **MULTIEQUAL** | `(unique, 0x10000908, 4)` | `(unique, 0x10000910, 4), (unique, 0x1000090c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2287 | `0x567e80` | **FLOAT_MULT** | `(unique, 0x100008fc, 4)` | `(unique, 0x10000908, 4), (unique, 0x100008f0, 4)` | Floating-point multiplication |
| | | | | | |
| 2288 | `0x567e89` | **FLOAT_MULT** | `(unique, 0x10000900, 4)` | `(unique, 0x100008fc, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 2289 | `0x567e9f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2290 | `0x567eae` | **CALL** | `(unique, 0x10000d57, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7f00, 4), (stack, 0xffffff...` | Direct function call |
| 2291 | `0x567eae` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x567eae` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x567eae` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x567eae` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x567eae` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x567eae` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x567eae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x567eae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x567eae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x17200, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(unique, 0x17200, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x100004a2, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x100004b2, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x567eae` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x567eae` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x567eae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x567eae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2344 | `0x567eb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2345 | `0x567eb7` | **FLOAT_MULT** | `(unique, 0x100004ce, 4)` | `(stack, 0xfffffffffffffdd8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2346 | `0x567eb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2347 | `0x567ebe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2348 | `0x567ebe` | **FLOAT_MULT** | `(unique, 0x1000053a, 4)` | `(stack, 0xfffffffffffffddc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2349 | `0x567ebe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2350 | `0x567ec1` | **FLOAT_ADD** | `(unique, 0x100004d6, 4)` | `(unique, 0x1000053a, 4), (unique, 0x100004ce, 4)` | Floating-point addition |
| | | | | | |
| 2351 | `0x567ec7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2352 | `0x567ec7` | **FLOAT_MULT** | `(unique, 0x1000052e, 4)` | `(stack, 0xfffffffffffffdd4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2353 | `0x567ec9` | **FLOAT_ADD** | `(unique, 0x100004e2, 4)` | `(unique, 0x1000052e, 4), (unique, 0x100004d6, 4)` | Floating-point addition |
| | | | | | |
| 2354 | `0x567ecb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2355 | `0x567ecb` | **FLOAT_MULT** | `(unique, 0x100004ea, 4)` | `(unique, 0x100004e2, 4), (unique, 0x10000d5b, 4)` | Floating-point multiplication |
| 2356 | `0x567ecb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2357 | `0x567ecb` | **CAST** | `(unique, 0x10000d5b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2358 | `0x567ed5` | **FLOAT_MULT** | `(unique, 0x1000051e, 4)` | `(unique, 0x10000900, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 2359 | `0x567ee1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000051e, 4), (unique, 0x100004ea, 4)` | Floating-point less-than |
| | | | | | |
| 2360 | `0x567ee4` | **CBRANCH** | `` | `(ram, 0x567f05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2361 | `0x567ee6` | **FLOAT_SUB** | `(unique, 0x10000502, 4)` | `(unique, 0x10000900, 4), (unique, 0x100004ea, 4)` | Floating-point subtraction |
| | | | | | |
| 2362 | `0x567ef4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000502, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 2363 | `0x567ef7` | **CBRANCH** | `` | `(ram, 0x567f86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2364 | `0x567efd` | **COPY** | `(stack, 0xfffffffffffffdd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2365 | `0x567f07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(unique, 0x10000900, 4), (stack, 0xfffffffffffffdd0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2366 | `0x567f0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000d5f, 4)` | Load value from memory address |
| 2367 | `0x567f0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2368 | `0x567f0b` | **CAST** | `(unique, 0x10000d5f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2369 | `0x567f0e` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 2370 | `0x567f0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2371 | `0x567f10` | **FLOAT_MULT** | `(unique, 0x10000556, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | Floating-point multiplication |
| | | | | | |
| 2372 | `0x567f1c` | **FLOAT_MULT** | `(unique, 0x10000562, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd...` | Floating-point multiplication |
| | | | | | |
| 2373 | `0x567f28` | **FLOAT_MULT** | `(unique, 0x1000056e, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | Floating-point multiplication |
| | | | | | |
| 2374 | `0x567f30` | **CBRANCH** | `` | `(ram, 0x567f6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2375 | `0x567f68` | **CALL** | `` | `(ram, 0x542b50, 8), (unique, 0x10000556, 4), (unique, 0x1...` | Direct function call |
| 2376 | `0x567f68` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x567f68` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x567f68` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x567f68` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x567f68` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x567f68` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x567f68` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x567f68` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x567f68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x10000556, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(unique, 0x10000562, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(unique, 0x1000056e, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x567f68` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x567f68` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x567f68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2428 | `0x567f6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2429 | `0x567f6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 2430 | `0x567f6d` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 2431 | `0x567f6d` | **MULTIEQUAL** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (ram, 0x8cd600, 2), (ram, 0x8cd600, 2)` | SSA phi-node: merge values from multiple contro... |
| 2432 | `0x567f6d` | **MULTIEQUAL** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (ram, 0x8cd604, 2), (ram, 0x8cd604, 2)` | SSA phi-node: merge values from multiple contro... |
| 2433 | `0x567f6d` | **MULTIEQUAL** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (ram, 0x8cd710, 2), (ram, 0x8cd710, 2)` | SSA phi-node: merge values from multiple contro... |
| 2434 | `0x567f6d` | **MULTIEQUAL** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (ram, 0x8cdf0c, 4), (ram, 0x8cdf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2435 | `0x567f6d` | **MULTIEQUAL** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (ram, 0x8cdf10, 4), (ram, 0x8cdf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2436 | `0x567f6d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2437 | `0x567f6d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2438 | `0x567f6d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2439 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2440 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (unique, 0x10000556, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 2441 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (unique, 0x10000562, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 2442 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (unique, 0x1000056e, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 2443 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2444 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2445 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2446 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2447 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2448 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2449 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2450 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2451 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2452 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2453 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2454 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2455 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2456 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2457 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2458 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2459 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2460 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2461 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2462 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2463 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2464 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2465 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2466 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2467 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2468 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2469 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2470 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2471 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2472 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2473 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2474 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2475 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2476 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2477 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2478 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2479 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2480 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2481 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2482 | `0x567f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2483 | `0x567f6d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2484 | `0x567f74` | **CBRANCH** | `` | `(ram, 0x568473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2485 | `0x567f74` | **COPY** | `(unique, 0x10000c0d, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2486 | `0x567f7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2487 | `0x567f7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2488 | `0x567f7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2489 | `0x567f7f` | **CBRANCH** | `` | `(ram, 0x567f8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2490 | `0x567f81` | **INT_ADD** | `(unique, 0x10000d67, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2491 | `0x567f81` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2492 | `0x567f84` | **BRANCH** | `` | `(ram, 0x567f92, 1)` | Unconditional jump to target address |
| | | | | | |
| 2493 | `0x567f8f` | **PTRADD** | `(unique, 0x10000d63, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2494 | `0x567f8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2495 | `0x567f92` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2496 | `0x567f96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2497 | `0x567f98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2498 | `0x567f98` | **FLOAT_ADD** | `(unique, 0x1000058e, 4)` | `(stack, 0xfffffffffffffde0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 2499 | `0x567f9c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2500 | `0x567fa8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2501 | `0x567fa8` | **FLOAT_ADD** | `(unique, 0x1000059e, 4)` | `(stack, 0xfffffffffffffde4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2502 | `0x567fa8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2503 | `0x567fb3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2504 | `0x567fb3` | **FLOAT_ADD** | `(unique, 0x100005aa, 4)` | `(stack, 0xfffffffffffffde8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2505 | `0x567fb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2506 | `0x567fb6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2507 | `0x567fcd` | **FLOAT_NEG** | `(unique, 0x100005c2, 4)` | `(stack, 0xfffffffffffffe80, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2508 | `0x567fe4` | **FLOAT_NEG** | `(unique, 0x100005d2, 4)` | `(stack, 0xfffffffffffffe84, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2509 | `0x567ff4` | **FLOAT_NEG** | `(unique, 0x100005da, 4)` | `(stack, 0xfffffffffffffe88, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2510 | `0x567ffd` | **INT_ADD** | `(unique, 0x10000d6b, 4)` | `(unique, 0x17200, 4), (const, 0xe0, 4)` | Integer addition |
| 2511 | `0x567ffd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2512 | `0x567ffd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x447a0000, 4), (const, 0x0...` | Indirect (virtual/computed) function call |
| 2513 | `0x567ffd` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x567ffd` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x567ffd` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x567ffd` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x567ffd` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x567ffd` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x567ffd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x567ffd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x567ffd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(unique, 0x1000058e, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x1000059e, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(unique, 0x100005aa, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x100005c2, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0x100005d2, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x100005da, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x567ffd` | **INDIRECT** | `(stack, 0xffffffffffffff26, 1)` | `(stack, 0xffffffffffffff26, 1), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x567ffd` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x567ffd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x567ffd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2566 | `0x568003` | **BRANCH** | `` | `(ram, 0x568473, 1)` | Unconditional jump to target address |
| 2567 | `0x568003` | **COPY** | `(unique, 0x10000c11, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2568 | `0x568008` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2569 | `0x56800a` | **CBRANCH** | `` | `(ram, 0x56831e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2570 | `0x568014` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2571 | `0x568018` | **FLOAT_NEG** | `(unique, 0x100005e7, 4)` | `(unique, 0x100002ec, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2572 | `0x568021` | **FLOAT_NEG** | `(unique, 0x100005fb, 4)` | `(unique, 0x100002e0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2573 | `0x56802b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5def60, 8), (unique, 0x7600, 4)` | Direct function call |
| 2574 | `0x56802b` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x56802b` | **INDIRECT** | `(ram, 0x8cd600, 2)` | `(ram, 0x8cd600, 2), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x56802b` | **INDIRECT** | `(ram, 0x8cd604, 2)` | `(ram, 0x8cd604, 2), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x56802b` | **INDIRECT** | `(ram, 0x8cd710, 2)` | `(ram, 0x8cd710, 2), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x56802b` | **INDIRECT** | `(ram, 0x8cdf0c, 4)` | `(ram, 0x8cdf0c, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x56802b` | **INDIRECT** | `(ram, 0x8cdf10, 4)` | `(ram, 0x8cdf10, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x56802b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x56802b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x56802b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x56802b` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x100002e0, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x56802b` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(unique, 0x100002ec, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x56802b` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x56802b` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xcec, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)