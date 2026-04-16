_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1748 | `0x115ad8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1749 | `0x115ad8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1750 | `0x115ad90` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1751 | `0x115ad95` | **CBRANCH** | `` | `(ram, 0x115ade6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1752 | `0x115ada0` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1753 | `0x115ada0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1754 | `0x115ada0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1755 | `0x115ada0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x115ada0` | **MULTIEQUAL** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (ram, 0x14227d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1757 | `0x115ada0` | **MULTIEQUAL** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (ram, 0x1422ea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x115ada0` | **MULTIEQUAL** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (ram, 0x1422eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1759 | `0x115ada0` | **MULTIEQUAL** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (ram, 0x1422eb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x115ada0` | **MULTIEQUAL** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (ram, 0x1422eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1761 | `0x115ada0` | **MULTIEQUAL** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (ram, 0x1422eb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1762 | `0x115ada0` | **MULTIEQUAL** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (ram, 0x1422ec1, 1)` | SSA phi-node: merge values from multiple contro... |
| 1763 | `0x115ada0` | **MULTIEQUAL** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1764 | `0x115ada0` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x115ada0` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x115ada0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x115ada0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x115ada0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe81, 1)` | `(stack, 0xfffffffffffffe81, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x115ada0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x115ada0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x115ada0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe89, 1)` | `(stack, 0xfffffffffffffe89, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x115ada0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x115ada0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x115ada0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x115ada0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x115ada0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x115ada0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x115ada0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb6, 1)` | `(stack, 0xfffffffffffffeb6, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x115ada0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1780 | `0x115ada4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1781 | `0x115ada4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1782 | `0x115ada4` | **PTRSUB** | `(unique, 0x1000029a, 4)` | `(register, 0x10, 4), (const, 0xfffffe57, 4)` | Pointer subtraction or struct field offset access |
| 1783 | `0x115ada4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000029a, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1784 | `0x115ada9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1785 | `0x115adac` | **CBRANCH** | `` | `(ram, 0x115adb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1786 | `0x115adae` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1787 | `0x115adaf` | **BRANCH** | `` | `(ram, 0x115adc7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1788 | `0x115adb6` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x1f, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 1789 | `0x115adb9` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x18, 4), (unique, 0x100002a2, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1790 | `0x115adb9` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1791 | `0x115adbf` | **CALL** | `` | `(ram, 0x115be10, 8), (unique, 0x6c00, 4), (unique, 0x7400...` | Direct function call |
| 1792 | `0x115adbf` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x115adbf` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x115adbf` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x115adbf` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x115adbf` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x115adbf` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x115adbf` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x115adbf` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x115adbf` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x115adbf` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x115adbf` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x115adbf` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x115adbf` | **INDIRECT** | `(stack, 0xfffffffffffffe81, 1)` | `(stack, 0xfffffffffffffe81, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x115adbf` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x115adbf` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x115adbf` | **INDIRECT** | `(stack, 0xfffffffffffffe89, 1)` | `(stack, 0xfffffffffffffe89, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x115adbf` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x115adbf` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x115adbf` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x115adbf` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x115adbf` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x115adbf` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x115adbf` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 1)` | `(stack, 0xfffffffffffffeb6, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x115adbf` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1816 | `0x115adc7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1817 | `0x115adc7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1818 | `0x115adc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1819 | `0x115adc7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1820 | `0x115adc7` | **MULTIEQUAL** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (ram, 0x14227d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1821 | `0x115adc7` | **MULTIEQUAL** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (ram, 0x1422ea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1822 | `0x115adc7` | **MULTIEQUAL** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (ram, 0x1422eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1823 | `0x115adc7` | **MULTIEQUAL** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (ram, 0x1422eb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1824 | `0x115adc7` | **MULTIEQUAL** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (ram, 0x1422eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1825 | `0x115adc7` | **MULTIEQUAL** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (ram, 0x1422eb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x115adc7` | **MULTIEQUAL** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (ram, 0x1422ec1, 1)` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x115adc7` | **MULTIEQUAL** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1828 | `0x115adc7` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 1829 | `0x115adc7` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 1830 | `0x115adc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1831 | `0x115adc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1832 | `0x115adc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe81, 1)` | `(stack, 0xfffffffffffffe81, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1833 | `0x115adc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1834 | `0x115adc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1835 | `0x115adc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe89, 1)` | `(stack, 0xfffffffffffffe89, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1836 | `0x115adc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1837 | `0x115adc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1838 | `0x115adc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1839 | `0x115adc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1840 | `0x115adc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1841 | `0x115adc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1842 | `0x115adc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb6, 1)` | `(stack, 0xfffffffffffffeb6, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1843 | `0x115adc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1844 | `0x115adcb` | **CBRANCH** | `` | `(ram, 0x115ada0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1845 | `0x115adcd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1846 | `0x115add0` | **CBRANCH** | `` | `(ram, 0x115ade6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1847 | `0x115add2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1848 | `0x115add2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1849 | `0x115add7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1850 | `0x115adda` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x10000173, 1), (const, 0x80, 1)` | Integer addition |
| 1851 | `0x115adda` | **SUBPIECE** | `(unique, 0x10000173, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1852 | `0x115addc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1853 | `0x115addc` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x115addc` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x115addc` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x115addc` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x115addc` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x115addc` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x115addc` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x115addc` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x115addc` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x115addc` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1863 | `0x115adde` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1864 | `0x115adde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1865 | `0x115adde` | **INDIRECT** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x115adde` | **INDIRECT** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x115adde` | **INDIRECT** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x115adde` | **INDIRECT** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x115adde` | **INDIRECT** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x115adde` | **INDIRECT** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x115adde` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x115adde` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x115adde` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x115adde` | **INDIRECT** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1875 | `0x115ade2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 1876 | `0x115ade2` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x115ade2` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x115ade2` | **INDIRECT** | `(stack, 0xfffffffffffffe81, 1)` | `(stack, 0xfffffffffffffe81, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x115ade2` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x115ade2` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x115ade2` | **INDIRECT** | `(stack, 0xfffffffffffffe89, 1)` | `(stack, 0xfffffffffffffe89, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x115ade2` | **INDIRECT** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x115ade2` | **INDIRECT** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x115ade2` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x115ade2` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x115ade2` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x115ade2` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x115ade2` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 1)` | `(stack, 0xfffffffffffffeb6, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x115ade2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x115ade2` | **PTRSUB** | `(unique, 0x100002ae, 4)` | `(register, 0x10, 4), (const, 0xfffffe57, 4)` | Pointer subtraction or struct field offset access |
| 1891 | `0x115ade2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002ae, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1892 | `0x115ade6` | **MULTIEQUAL** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (ram, 0x14227d8, 4), (ram, 0x14227d8...` | SSA phi-node: merge values from multiple contro... |
| 1893 | `0x115ade6` | **MULTIEQUAL** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (ram, 0x1422ea8, 4), (ram, 0x1422ea8...` | SSA phi-node: merge values from multiple contro... |
| 1894 | `0x115ade6` | **MULTIEQUAL** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (ram, 0x1422eac, 4), (ram, 0x1422eac...` | SSA phi-node: merge values from multiple contro... |
| 1895 | `0x115ade6` | **MULTIEQUAL** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (ram, 0x1422eb0, 4), (ram, 0x1422eb0...` | SSA phi-node: merge values from multiple contro... |
| 1896 | `0x115ade6` | **MULTIEQUAL** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (ram, 0x1422eb4, 4), (ram, 0x1422eb4...` | SSA phi-node: merge values from multiple contro... |
| 1897 | `0x115ade6` | **MULTIEQUAL** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (ram, 0x1422eb8, 4), (ram, 0x1422eb8...` | SSA phi-node: merge values from multiple contro... |
| 1898 | `0x115ade6` | **MULTIEQUAL** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (ram, 0x1422ec1, 1), (ram, 0x1422ec1...` | SSA phi-node: merge values from multiple contro... |
| 1899 | `0x115ade6` | **MULTIEQUAL** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4), (ram, 0x1422f10...` | SSA phi-node: merge values from multiple contro... |
| 1900 | `0x115ade6` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4), (ram, 0x155767e...` | SSA phi-node: merge values from multiple contro... |
| 1901 | `0x115ade6` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4), (ram, 0x15576ee...` | SSA phi-node: merge values from multiple contro... |
| 1902 | `0x115ade6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1903 | `0x115ade6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 1)` | `(stack, 0xfffffffffffffe80, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1904 | `0x115ade6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe81, 1)` | `(stack, 0xfffffffffffffe81, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1905 | `0x115ade6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1906 | `0x115ade6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1907 | `0x115ade6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe89, 1)` | `(stack, 0xfffffffffffffe89, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1908 | `0x115ade6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8a, 1)` | `(stack, 0xfffffffffffffe8a, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1909 | `0x115ade6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8b, 1)` | `(stack, 0xfffffffffffffe8b, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1910 | `0x115ade6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1911 | `0x115ade6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1912 | `0x115ade6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1913 | `0x115ade6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 1)` | `(stack, 0xfffffffffffffeb4, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1914 | `0x115ade6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb6, 1)` | `(stack, 0xfffffffffffffeb6, 1), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1915 | `0x115ade6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1916 | `0x115adea` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1917 | `0x115adeb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1918 | `0x115adf0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (stack, 0xfffffffffffffe74, 4)` | Signed integer less-than (<) |
| 1919 | `0x115adf0` | **CBRANCH** | `` | `(ram, 0x115ad86, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1920 | `0x115adf0` | **COPY** | `(unique, 0x100003ee, 4)` | `(stack, 0xfffffffffffffe74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1921 | `0x115adf4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003ea, 4), (unique, 0x100003ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 1922 | `0x115adf4` | **MULTIEQUAL** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4), (ram, 0x14227d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1923 | `0x115adf4` | **MULTIEQUAL** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4), (ram, 0x1422ea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1924 | `0x115adf4` | **MULTIEQUAL** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4), (ram, 0x1422eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0x115adf4` | **MULTIEQUAL** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4), (ram, 0x1422eb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1926 | `0x115adf4` | **MULTIEQUAL** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4), (ram, 0x1422eb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0x115adf4` | **MULTIEQUAL** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4), (ram, 0x1422eb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1928 | `0x115adf4` | **MULTIEQUAL** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (ram, 0x1422ec1, 1)` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0x115adf4` | **MULTIEQUAL** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1930 | `0x115adf4` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0x115adf4` | **MULTIEQUAL** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4), (ram, 0x15576ee, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1932 | `0x115adf5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1933 | `0x115adfc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1934 | `0x115adfc` | **COPY** | `(ram, 0x14227d8, 4)` | `(ram, 0x14227d8, 4)` | Direct copy/assignment of a value |
| 1935 | `0x115adfc` | **COPY** | `(ram, 0x1422ea8, 4)` | `(ram, 0x1422ea8, 4)` | Direct copy/assignment of a value |
| 1936 | `0x115adfc` | **COPY** | `(ram, 0x1422eac, 4)` | `(ram, 0x1422eac, 4)` | Direct copy/assignment of a value |
| 1937 | `0x115adfc` | **COPY** | `(ram, 0x1422eb0, 4)` | `(ram, 0x1422eb0, 4)` | Direct copy/assignment of a value |
| 1938 | `0x115adfc` | **COPY** | `(ram, 0x1422eb4, 4)` | `(ram, 0x1422eb4, 4)` | Direct copy/assignment of a value |
| 1939 | `0x115adfc` | **COPY** | `(ram, 0x1422eb8, 4)` | `(ram, 0x1422eb8, 4)` | Direct copy/assignment of a value |
| 1940 | `0x115adfc` | **COPY** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1)` | Direct copy/assignment of a value |
| 1941 | `0x115adfc` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 1942 | `0x115adfc` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| 1943 | `0x115adfc` | **COPY** | `(ram, 0x15576ee, 4)` | `(ram, 0x15576ee, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |