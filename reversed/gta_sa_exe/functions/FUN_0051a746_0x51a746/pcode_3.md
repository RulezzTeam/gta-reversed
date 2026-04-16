_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1749 | `0x51acf7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1750 | `0x51acfd` | **INT_ADD** | `(unique, 0x100009d8, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fee8, 4)` | Integer addition |
| 1751 | `0x51acfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1752 | `0x51acfd` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1753 | `0x51acfd` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 1754 | `0x51acfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1755 | `0x51ad00` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100003bf, 4)` | P-code operation |
| 1756 | `0x51ad00` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1757 | `0x51ad04` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x43340000, 4)` | P-code operation |
| 1758 | `0x51ad04` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1759 | `0x51ad0a` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x43870000, 4)` | P-code operation |
| 1760 | `0x51ad0a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1761 | `0x51ad10` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 1762 | `0x51ad10` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1763 | `0x51ad16` | **CALLOTHER** | `(unique, 0x100009dc, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1764 | `0x51ad16` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009dc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1765 | `0x51ad18` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 1766 | `0x51ad18` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1767 | `0x51ad1e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 1768 | `0x51ad1e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1769 | `0x51ad24` | **INT_ADD** | `(unique, 0x100009e6, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fef0, 4)` | Integer addition |
| 1770 | `0x51ad24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1771 | `0x51ad24` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1772 | `0x51ad24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1773 | `0x51ad27` | **INT_ADD** | `(unique, 0x100009ea, 4)` | `(unique, 0x10000070, 4), (const, 0xb6feec, 4)` | Integer addition |
| 1774 | `0x51ad27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1775 | `0x51ad27` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1776 | `0x51ad27` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 1777 | `0x51ad27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1778 | `0x51ad2a` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 1779 | `0x51ad2c` | **INT_ADD** | `(unique, 0x100009ee, 4)` | `(unique, 0x10000070, 4), (const, 0xb6feec, 4)` | Integer addition |
| 1780 | `0x51ad2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1781 | `0x51ad2c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1782 | `0x51ad2c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1783 | `0x51ad2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1784 | `0x51ad2f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| 1785 | `0x51ad2f` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1786 | `0x51ad39` | **FLOAT_SUB** | `(unique, 0x10000597, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100009f2, 4)` | Floating-point subtraction |
| 1787 | `0x51ad39` | **CAST** | `(unique, 0x100009f2, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1788 | `0x51ad41` | **FLOAT_SUB** | `(unique, 0x1000061b, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100009f6, 4)` | Floating-point subtraction |
| 1789 | `0x51ad41` | **CAST** | `(unique, 0x100009f6, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1790 | `0x51ad49` | **FLOAT_SUB** | `(unique, 0x100005f3, 4)` | `(unique, 0x1000040f, 4), (unique, 0x100009fa, 4)` | Floating-point subtraction |
| 1791 | `0x51ad49` | **CAST** | `(unique, 0x100009fa, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1792 | `0x51ad4f` | **FLOAT_MULT** | `(unique, 0x100005eb, 4)` | `(unique, 0x100005f3, 4), (unique, 0x100005f3, 4)` | Floating-point multiplication |
| | | | | | |
| 1793 | `0x51ad53` | **FLOAT_MULT** | `(unique, 0x10000607, 4)` | `(unique, 0x1000061b, 4), (unique, 0x1000061b, 4)` | Floating-point multiplication |
| | | | | | |
| 1794 | `0x51ad55` | **FLOAT_ADD** | `(unique, 0x100005e3, 4)` | `(unique, 0x10000607, 4), (unique, 0x100005eb, 4)` | Floating-point addition |
| | | | | | |
| 1795 | `0x51ad59` | **FLOAT_MULT** | `(unique, 0x100005b7, 4)` | `(unique, 0x10000597, 4), (unique, 0x10000597, 4)` | Floating-point multiplication |
| | | | | | |
| 1796 | `0x51ad5b` | **FLOAT_ADD** | `(unique, 0x100005bb, 4)` | `(unique, 0x100005b7, 4), (unique, 0x100005e3, 4)` | Floating-point addition |
| | | | | | |
| 1797 | `0x51ad5d` | **FLOAT_SQRT** | `(unique, 0x100005c3, 4)` | `(unique, 0x100005bb, 4)` | Floating-point square root |
| | | | | | |
| 1798 | `0x51ad69` | **INT_ADD** | `(unique, 0x100009fe, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff28, 4)` | Integer addition |
| 1799 | `0x51ad69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1800 | `0x51ad69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1801 | `0x51ad6e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100005c3, 4)` | Floating-point less-than |
| | | | | | |
| 1802 | `0x51ad71` | **CBRANCH** | `` | `(ram, 0x51add3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1803 | `0x51ad75` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100005c3, 4)` | P-code operation |
| | | | | | |
| 1804 | `0x51ad79` | **INT_ADD** | `(unique, 0x10000a02, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff28, 4)` | Integer addition |
| 1805 | `0x51ad79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1806 | `0x51ad79` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1807 | `0x51ad79` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 1808 | `0x51ad79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1809 | `0x51ad7c` | **INT_ADD** | `(unique, 0x10000a06, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff2c, 4)` | Integer addition |
| 1810 | `0x51ad7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1811 | `0x51ad7c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1812 | `0x51ad7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1813 | `0x51ad7f` | **INT_ADD** | `(unique, 0x10000a0a, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff28, 4)` | Integer addition |
| 1814 | `0x51ad7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1815 | `0x51ad7f` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1816 | `0x51ad7f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 1817 | `0x51ad7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1818 | `0x51ad82` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 1819 | `0x51ad84` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 1820 | `0x51ad84` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1110, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 1821 | `0x51ad8f` | **CBRANCH** | `` | `(ram, 0x51ad9b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1822 | `0x51ad93` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 1823 | `0x51ad99` | **BRANCH** | `` | `(ram, 0x51adb0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1824 | `0x51ad9b` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1825 | `0x51ada3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1110, 10)` | Floating-point less-than |
| | | | | | |
| 1826 | `0x51ada6` | **CBRANCH** | `` | `(ram, 0x51adb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1827 | `0x51adaa` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1828 | `0x51adb0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x43340000, 4)` | P-code operation |
| 1829 | `0x51adb0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1830 | `0x51adb0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1831 | `0x51adb6` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x43870000, 4)` | P-code operation |
| 1832 | `0x51adb6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1833 | `0x51adbc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 1834 | `0x51adbc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1835 | `0x51adc2` | **CALLOTHER** | `(unique, 0x10000a0e, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1836 | `0x51adc2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a0e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1837 | `0x51adc4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 1838 | `0x51adc4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1839 | `0x51adca` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 1840 | `0x51adca` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1841 | `0x51add0` | **INT_ADD** | `(unique, 0x10000a18, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff30, 4)` | Integer addition |
| 1842 | `0x51add0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1843 | `0x51add0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1844 | `0x51add0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1845 | `0x51add0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1846 | `0x51add3` | **INT_ADD** | `(unique, 0x10000a1c, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff1c, 4)` | Integer addition |
| 1847 | `0x51add3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1848 | `0x51add3` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 1849 | `0x51add3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1850 | `0x51add8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1851 | `0x51adda` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1852 | `0x51addc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1853 | `0x51ade6` | **INT_ADD** | `(unique, 0x10000a20, 4)` | `(unique, 0x10000070, 4), (const, 0xb6fef8, 4)` | Integer addition |
| 1854 | `0x51ade6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1855 | `0x51ade6` | **FLOAT_MULT** | `(unique, 0x1000063f, 4)` | `(unique, 0x100003bf, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1856 | `0x51ade6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1857 | `0x51aded` | **CBRANCH** | `` | `(ram, 0x51ae2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1858 | `0x51aded` | **COPY** | `(unique, 0x1000082c, 4)` | `(unique, 0x1000040f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1859 | `0x51ae18` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 1860 | `0x51ae18` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x51ae18` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x51ae18` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x51ae18` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x51ae18` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x51ae18` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x51ae18` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x51ae18` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x51ae18` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x51ae18` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x51ae18` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x51ae18` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x51ae18` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x51ae18` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x51ae18` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x51ae18` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x51ae18` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x51ae18` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x51ae18` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100003d7, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x51ae18` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100003f3, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x51ae18` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x1000082c, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x51ae18` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x100004d3, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x51ae18` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x10000473, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x51ae18` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x51ae18` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x51ae18` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x51ae18` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x51ae18` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x51ae18` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x10000487, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x51ae18` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x51ae18` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x51ae18` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x51ae18` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x51ae18` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x51ae18` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x51ae18` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x51ae18` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x51ae18` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x51ae18` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x51ae18` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003bf, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x51ae18` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa900, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x51ae18` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000063f, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x51ae18` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100004df, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x51ae18` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100004eb, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x51ae18` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100004bf, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x51ae18` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000537, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x51ae18` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000053f, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1907 | `0x51ae20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1908 | `0x51ae22` | **CBRANCH** | `` | `(ram, 0x51aef7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1909 | `0x51ae22` | **COPY** | `(unique, 0x10000814, 4)` | `(ram, 0x8ccd24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1910 | `0x51ae2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000073b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1911 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 1912 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1913 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1914 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1915 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (ram, 0x8ccba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1916 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (ram, 0x8ccd20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1917 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (ram, 0x8ccd24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1918 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (ram, 0x8ccd28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (ram, 0xb6ec70, 1)` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (ram, 0xb70058, 4)` | SSA phi-node: merge values from multiple contro... |
| 1922 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (ram, 0xb7005c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1923 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (ram, 0xb70060, 4)` | SSA phi-node: merge values from multiple contro... |
| 1924 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (ram, 0xb70064, 4)` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1926 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0x51ae2c` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1928 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100003d7, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1930 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100003f3, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x1000082c, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1932 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x10000473, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1933 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1934 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1935 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1936 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1937 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1938 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1939 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1940 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 1941 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1942 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1943 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1944 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1945 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003bf, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1946 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1947 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000063f, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1948 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100004df, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1949 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100004eb, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1950 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100004bf, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1951 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000537, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1952 | `0x51ae2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000053f, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x51ae2c` | **INT_AND** | `(unique, 0x1000073b, 4)` | `(ram, 0xb70064, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1954 | `0x51ae33` | **CBRANCH** | `` | `(ram, 0x51ae3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1955 | `0x51ae35` | **INT_OR** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 1956 | `0x51ae3c` | **INT_ADD** | `(unique, 0x10000a24, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff1c, 4)` | Integer addition |
| 1957 | `0x51ae3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1958 | `0x51ae3c` | **MULTIEQUAL** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (ram, 0xb70064, 4)` | SSA phi-node: merge values from multiple contro... |
| 1959 | `0x51ae3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1960 | `0x51ae3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1961 | `0x51ae41` | **CBRANCH** | `` | `(ram, 0x51ae68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1962 | `0x51ae51` | **INT_ADD** | `(unique, 0x10000a28, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff1c, 4)` | Integer addition |
| 1963 | `0x51ae51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1964 | `0x51ae51` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x51ae51` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x51ae51` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x51ae51` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x51ae51` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x51ae51` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x51ae51` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x51ae51` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x51ae51` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x51ae51` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(unique, 0x1000081c, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x51ae51` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x51ae51` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x51ae51` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x51ae51` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xb5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x51ae51` | **COPY** | `(unique, 0x1000081c, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 1979 | `0x51ae51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1980 | `0x51ae55` | **COPY** | `(register, 0x0, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1981 | `0x51ae66` | **BRANCH** | `` | `(ram, 0x51ae6d, 1)` | Unconditional jump to target address |
| 1982 | `0x51ae66` | **COPY** | `(unique, 0x10000820, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 1983 | `0x51ae66` | **COPY** | `(unique, 0x10000824, 4)` | `(unique, 0x1000040f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1984 | `0x51ae6d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x8ccd24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 1986 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1987 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1988 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (ram, 0x8ccba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1990 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (ram, 0x8ccd20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1991 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (ram, 0x8ccd28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1992 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (ram, 0xb6ec70, 1)` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 1994 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (ram, 0xb70058, 4)` | SSA phi-node: merge values from multiple contro... |
| 1995 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0xb7005c, 4)` | `(unique, 0x10000820, 4), (ram, 0xb7005c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1996 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0xb70060, 4)` | `(unique, 0x10000824, 4), (ram, 0xb70060, 4)` | SSA phi-node: merge values from multiple contro... |
| 1997 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (ram, 0xb70064, 4)` | SSA phi-node: merge values from multiple contro... |
| 1998 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1999 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2000 | `0x51ae6d` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2001 | `0x51ae6f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 2002 | `0x51ae70` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2003 | `0x51ae77` | **CBRANCH** | `` | `(ram, 0x51ab41, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2004 | `0x51ae81` | **FLOAT_SUB** | `(unique, 0x10000744, 4)` | `(stack, 0xfffffffffffffff8, 4), (ram, 0xb70058, 4)` | Floating-point subtraction |
| | | | | | |
| 2005 | `0x51ae8b` | **FLOAT_SUB** | `(unique, 0x10000758, 4)` | `(stack, 0xfffffffffffffffc, 4), (ram, 0xb7005c, 4)` | Floating-point subtraction |
| | | | | | |
| 2006 | `0x51ae95` | **FLOAT_SUB** | `(unique, 0x10000774, 4)` | `(unique, 0x1000040f, 4), (ram, 0xb70060, 4)` | Floating-point subtraction |
| | | | | | |
| 2007 | `0x51aea1` | **FLOAT_MULT** | `(unique, 0x10000748, 4)` | `(unique, 0x10000744, 4), (ram, 0x8ccd20, 4)` | Floating-point multiplication |
| | | | | | |
| 2008 | `0x51aeab` | **FLOAT_MULT** | `(unique, 0x1000075c, 4)` | `(unique, 0x10000758, 4), (ram, 0x8ccd20, 4)` | Floating-point multiplication |
| | | | | | |
| 2009 | `0x51aeb5` | **FLOAT_MULT** | `(unique, 0x10000780, 4)` | `(unique, 0x10000774, 4), (ram, 0x8ccd20, 4)` | Floating-point multiplication |
| | | | | | |
| 2010 | `0x51aebf` | **FLOAT_ADD** | `(unique, 0x10000794, 4)` | `(unique, 0x10000748, 4), (ram, 0xb70058, 4)` | Floating-point addition |
| | | | | | |
| 2011 | `0x51aed3` | **FLOAT_ADD** | `(unique, 0x10000760, 4)` | `(unique, 0x1000075c, 4), (ram, 0xb7005c, 4)` | Floating-point addition |
| | | | | | |
| 2012 | `0x51aee1` | **FLOAT_ADD** | `(unique, 0x10000784, 4)` | `(unique, 0x10000780, 4), (ram, 0xb70060, 4)` | Floating-point addition |
| | | | | | |
| 2013 | `0x51aef3` | **COPY** | `(unique, 0x10000818, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2014 | `0x51aef7` | **INT_ADD** | `(unique, 0x10000a2c, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff00, 4)` | Integer addition |
| 2015 | `0x51aef7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2016 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 2017 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2018 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2019 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2020 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (ram, 0x8ccba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2021 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (ram, 0x8ccd20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2022 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0x8ccd24, 4)` | `(unique, 0x10000814, 4), (unique, 0x10000818, 4)` | SSA phi-node: merge values from multiple contro... |
| 2023 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (ram, 0x8ccd28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2024 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (ram, 0xb6ec70, 1)` | SSA phi-node: merge values from multiple contro... |
| 2025 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 2026 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (ram, 0xb70058, 4)` | SSA phi-node: merge values from multiple contro... |
| 2027 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (ram, 0xb7005c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2028 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (ram, 0xb70060, 4)` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (ram, 0xb70064, 4)` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2031 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2032 | `0x51aef7` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2033 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2034 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2035 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2036 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2037 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0x10000748, 4)` | SSA phi-node: merge values from multiple contro... |
| 2038 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2039 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (unique, 0x10000794, 4)` | SSA phi-node: merge values from multiple contro... |
| 2040 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (unique, 0x10000760, 4)` | SSA phi-node: merge values from multiple contro... |
| 2041 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (unique, 0x10000784, 4)` | SSA phi-node: merge values from multiple contro... |
| 2042 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2043 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2044 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (unique, 0x10000774, 4)` | SSA phi-node: merge values from multiple contro... |
| 2045 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2046 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 2047 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2048 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 2049 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2050 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 2051 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2052 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2053 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2054 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 2055 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2056 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2057 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2059 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2060 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2061 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2062 | `0x51aef7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2063 | `0x51aef7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2064 | `0x51aefa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2065 | `0x51aefc` | **CBRANCH** | `` | `(ram, 0x51afdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2066 | `0x51af16` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2067 | `0x51af1e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2068 | `0x51af25` | **COPY** | `(ram, 0xb7cd68, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2069 | `0x51af2c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2070 | `0x51af31` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2071 | `0x51af36` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 2072 | `0x51af36` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x51af36` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x51af36` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x51af36` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x51af36` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x51af36` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x51af36` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x51af36` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x51af36` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x51af36` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x51af36` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x51af36` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x51af36` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x51af36` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x51af36` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x51af36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x51af36` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x51af36` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x51af36` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x51af36` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x51af36` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x51af36` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x51af36` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x51af36` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x51af36` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x51af36` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x51af36` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x51af36` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x51af36` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x51af36` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x51af36` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x51af36` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x51af36` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x51af36` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x51af36` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x51af36` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x51af36` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x51af36` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x51af36` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x51af36` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x51af36` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x51af36` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x51af36` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x51af36` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x51af36` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x51af36` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x51af36` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2119 | `0x51af3e` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2120 | `0x51af48` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2121 | `0x51af52` | **CBRANCH** | `` | `(ram, 0x51afc7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2122 | `0x51af54` | **INT_ADD** | `(unique, 0x10000a54, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff48, 4)` | Integer addition |
| 2123 | `0x51af54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2124 | `0x51af54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2125 | `0x51af5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2126 | `0x51af5c` | **INT_ADD** | `(unique, 0x10000a58, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff40, 4)` | Integer addition |
| 2127 | `0x51af5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 2128 | `0x51af5c` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x51af5c` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x51af5c` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x51af5c` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x51af5c` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x51af5c` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x51af5c` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x51af5c` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x51af5c` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x51af5c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x51af5c` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x51af5c` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x51af5c` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x51af5c` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x51af5c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x51af5c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x51af5c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x51af5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2146 | `0x51af63` | **CBRANCH** | `` | `(ram, 0x51af9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2147 | `0x51af65` | **INT_ADD** | `(unique, 0x10000a5c, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff20, 4)` | Integer addition |
| 2148 | `0x51af65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2149 | `0x51af65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2150 | `0x51af68` | **INT_ADD** | `(unique, 0x10000a60, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff24, 4)` | Integer addition |
| 2151 | `0x51af68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2152 | `0x51af68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2153 | `0x51af6b` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 2154 | `0x51af6c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 2155 | `0x51af6f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 2156 | `0x51af71` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000a64, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 2157 | `0x51af71` | **CAST** | `(unique, 0x10000a64, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2158 | `0x51af76` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2159 | `0x51af76` | **CBRANCH** | `` | `(ram, 0x51af9d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2160 | `0x51af78` | **INT_ADD** | `(unique, 0x10000a68, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff58, 4)` | Integer addition |
| 2161 | `0x51af78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2162 | `0x51af78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2163 | `0x51af82` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000810, 4)` | Integer addition |
| | | | | | |
| 2164 | `0x51af84` | **INT_ADD** | `(unique, 0x10000a6c, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff44, 4)` | Integer addition |
| 2165 | `0x51af84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 2166 | `0x51af84` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x51af84` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x51af84` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x51af84` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x51af84` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x51af84` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x51af84` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x51af84` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x51af84` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x51af84` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x51af84` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x51af84` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x51af84` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x51af84` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x51af84` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x51af84` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x51af84` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xcff, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x51af84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2184 | `0x51af8a` | **INT_ADD** | `(unique, 0x10000a70, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff48, 4)` | Integer addition |
| 2185 | `0x51af8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 2186 | `0x51af8a` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x51af8a` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x51af8a` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x51af8a` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x51af8a` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x51af8a` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x51af8a` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x51af8a` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x51af8a` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x51af8a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x51af8a` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x51af8a` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x51af8a` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x51af8a` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x51af8a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x51af8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x51af8a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x51af8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2204 | `0x51af91` | **INT_ADD** | `(unique, 0x10000a74, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff4c, 4)` | Integer addition |
| 2205 | `0x51af91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 2206 | `0x51af91` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x51af91` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x51af91` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x51af91` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x51af91` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x51af91` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x51af91` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x51af91` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x51af91` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x51af91` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x51af91` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x51af91` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x51af91` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x51af91` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x51af91` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x51af91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x51af91` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x51af91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2224 | `0x51af97` | **INT_ADD** | `(unique, 0x10000a78, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff50, 4)` | Integer addition |
| 2225 | `0x51af97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 2226 | `0x51af97` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x51af97` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x51af97` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x51af97` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x51af97` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x51af97` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x51af97` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x51af97` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x51af97` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x51af97` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x51af97` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x51af97` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x51af97` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x51af97` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x51af97` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x51af97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x51af97` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x51af97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2244 | `0x51af9d` | **INT_ADD** | `(unique, 0x10000a7c, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff24, 4)` | Integer addition |
| 2245 | `0x51af9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2246 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 2247 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2248 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2249 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2250 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (ram, 0x8ccba8, 4), (ram, 0x8ccba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2251 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (ram, 0x8ccd20, 4), (ram, 0x8ccd20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2252 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (ram, 0x8ccd24, 4), (ram, 0x8ccd24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2253 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (ram, 0x8ccd28, 4), (ram, 0x8ccd28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2254 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (ram, 0xb6ec70, 1), (ram, 0xb6ec70, 1)` | SSA phi-node: merge values from multiple contro... |
| 2255 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 2256 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (ram, 0xb70058, 4), (ram, 0xb70058, 4)` | SSA phi-node: merge values from multiple contro... |
| 2257 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (ram, 0xb7005c, 4), (ram, 0xb7005c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2258 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (ram, 0xb70060, 4), (ram, 0xb70060, 4)` | SSA phi-node: merge values from multiple contro... |
| 2259 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (ram, 0xb70064, 4), (ram, 0xb70064, 4)` | SSA phi-node: merge values from multiple contro... |
| 2260 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2261 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2262 | `0x51af9d` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2263 | `0x51af9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2264 | `0x51afa0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2265 | `0x51afa2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 2266 | `0x51afa5` | **INT_ADD** | `(unique, 0x10000a80, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff24, 4)` | Integer addition |
| 2267 | `0x51afa5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 2268 | `0x51afa5` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x51afa5` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x51afa5` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x51afa5` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x51afa5` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x51afa5` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x51afa5` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x51afa5` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x51afa5` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x51afa5` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x51afa5` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x51afa5` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x51afa5` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x51afa5` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x51afa5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x51afa5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x51afa5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd19, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x51afa5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2286 | `0x51afa8` | **CBRANCH** | `` | `(ram, 0x51b004, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2287 | `0x51afb2` | **INT_ADD** | `(unique, 0x10000a84, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff0c, 4)` | Integer addition |
| 2288 | `0x51afb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2289 | `0x51afb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 2290 | `0x51afb5` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x51afb5` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x51afb5` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x51afb5` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x51afb5` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x51afb5` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x51afb5` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x51afb5` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x51afb5` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x51afb5` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x51afb5` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x51afb5` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x51afb5` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x51afb5` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x51afb5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x51afb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x51afb5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2307 | `0x51afbb` | **INT_ADD** | `(unique, 0x10000a88, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff10, 4)` | Integer addition |
| 2308 | `0x51afbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 2309 | `0x51afbb` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x51afbb` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x51afbb` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x51afbb` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x51afbb` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x51afbb` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x51afbb` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x51afbb` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x51afbb` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x51afbb` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x51afbb` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x51afbb` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x51afbb` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x51afbb` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x51afbb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x51afbb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x51afbb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x51afbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2327 | `0x51afbe` | **INT_ADD** | `(unique, 0x10000a8c, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff14, 4)` | Integer addition |
| 2328 | `0x51afbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 2329 | `0x51afbe` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x51afbe` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x51afbe` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x51afbe` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x51afbe` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x51afbe` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x51afbe` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x51afbe` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x51afbe` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x51afbe` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x51afbe` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x51afbe` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x51afbe` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x51afbe` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x51afbe` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x51afbe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x51afbe` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x51afbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2347 | `0x51afc1` | **INT_ADD** | `(unique, 0x10000a90, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff00, 4)` | Integer addition |
| 2348 | `0x51afc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 2349 | `0x51afc1` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x51afc1` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x51afc1` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x51afc1` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x51afc1` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x51afc1` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x51afc1` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x51afc1` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x51afc1` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x51afc1` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x51afc1` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x51afc1` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x51afc1` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x51afc1` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x51afc1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x51afc1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x51afc1` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd31, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x51afc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2367 | `0x51afc5` | **BRANCH** | `` | `(ram, 0x51b004, 1)` | Unconditional jump to target address |
| | | | | | |
| 2368 | `0x51afc7` | **INT_ADD** | `(unique, 0x10000a44, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff24, 4)` | Integer addition |
| 2369 | `0x51afc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2370 | `0x51afc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2371 | `0x51afca` | **INT_ADD** | `(unique, 0x10000a48, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff20, 4)` | Integer addition |
| 2372 | `0x51afca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2373 | `0x51afca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2374 | `0x51afcd` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2375 | `0x51afd2` | **INT_ADD** | `(unique, 0x10000a4c, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff24, 4)` | Integer addition |
| 2376 | `0x51afd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 2377 | `0x51afd2` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x51afd2` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x51afd2` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x51afd2` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x51afd2` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x51afd2` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x51afd2` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x51afd2` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x51afd2` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x51afd2` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x51afd2` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x51afd2` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x51afd2` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x51afd2` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x51afd2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x51afd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x51afd2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x51afd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2395 | `0x51afd5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 2396 | `0x51afd5` | **CBRANCH** | `` | `(ram, 0x51b004, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2397 | `0x51afd7` | **INT_ADD** | `(unique, 0x10000a50, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff24, 4)` | Integer addition |
| 2398 | `0x51afd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2399 | `0x51afd7` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x51afd7` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x51afd7` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x51afd7` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x51afd7` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x51afd7` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x51afd7` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x51afd7` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x51afd7` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x51afd7` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x51afd7` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x51afd7` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x51afd7` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x51afd7` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x51afd7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x51afd7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x51afd7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xf1e, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x51afd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2417 | `0x51afda` | **BRANCH** | `` | `(ram, 0x51b004, 1)` | Unconditional jump to target address |
| | | | | | |
| 2418 | `0x51afdc` | **INT_ADD** | `(unique, 0x10000a30, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff0c, 4)` | Integer addition |
| 2419 | `0x51afdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2420 | `0x51afdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 2421 | `0x51afe1` | **INT_ADD** | `(unique, 0x10000a34, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff10, 4)` | Integer addition |
| 2422 | `0x51afe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2423 | `0x51afe1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2424 | `0x51afe4` | **INT_ADD** | `(unique, 0x10000a38, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff14, 4)` | Integer addition |
| 2425 | `0x51afe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2426 | `0x51afe4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2427 | `0x51afeb` | **INT_ADD** | `(unique, 0x10000a3c, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff04, 4)` | Integer addition |
| 2428 | `0x51afeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2429 | `0x51afeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2430 | `0x51afee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2431 | `0x51aff4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 2432 | `0x51affb` | **INT_ADD** | `(unique, 0x10000a40, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff04, 4)` | Integer addition |
| 2433 | `0x51affb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 2434 | `0x51affb` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x51affb` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x51affb` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x51affb` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x51affb` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x51affb` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x51affb` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x51affb` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x51affb` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x51affb` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x51affb` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x51affb` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x51affb` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x51affb` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x51affb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x51affb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x51affb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x51affb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2452 | `0x51affe` | **CBRANCH** | `` | `(ram, 0x51ab41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2453 | `0x51b004` | **INT_ADD** | `(unique, 0x10000a94, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff48, 4)` | Integer addition |
| 2454 | `0x51b004` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2455 | `0x51b004` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4), (ram, 0x8cc488, 4...` | SSA phi-node: merge values from multiple contro... |
| 2456 | `0x51b004` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2457 | `0x51b004` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2458 | `0x51b004` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2459 | `0x51b004` | **MULTIEQUAL** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (ram, 0x8ccba8, 4), (ram, 0x8ccba8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2460 | `0x51b004` | **MULTIEQUAL** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (ram, 0x8ccd20, 4), (ram, 0x8ccd20, 4...` | SSA phi-node: merge values from multiple contro... |
| 2461 | `0x51b004` | **MULTIEQUAL** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (ram, 0x8ccd24, 4), (ram, 0x8ccd24, 4...` | SSA phi-node: merge values from multiple contro... |
| 2462 | `0x51b004` | **MULTIEQUAL** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (ram, 0x8ccd28, 4), (ram, 0x8ccd28, 4...` | SSA phi-node: merge values from multiple contro... |
| 2463 | `0x51b004` | **MULTIEQUAL** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (ram, 0xb6ec70, 1), (ram, 0xb6ec70, 1...` | SSA phi-node: merge values from multiple contro... |
| 2464 | `0x51b004` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1...` | SSA phi-node: merge values from multiple contro... |
| 2465 | `0x51b004` | **MULTIEQUAL** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (ram, 0xb70058, 4), (ram, 0xb70058, 4...` | SSA phi-node: merge values from multiple contro... |
| 2466 | `0x51b004` | **MULTIEQUAL** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (ram, 0xb7005c, 4), (ram, 0xb7005c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2467 | `0x51b004` | **MULTIEQUAL** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (ram, 0xb70060, 4), (ram, 0xb70060, 4...` | SSA phi-node: merge values from multiple contro... |
| 2468 | `0x51b004` | **MULTIEQUAL** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (ram, 0xb70064, 4), (ram, 0xb70064, 4...` | SSA phi-node: merge values from multiple contro... |
| 2469 | `0x51b004` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2470 | `0x51b004` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2471 | `0x51b004` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 2472 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 2473 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 2474 | `0x51b004` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 2475 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2476 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2477 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2478 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2479 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2480 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2481 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2482 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2483 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2484 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2485 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2486 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2487 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2488 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2489 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2490 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2491 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2492 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2493 | `0x51b004` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2494 | `0x51b004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2495 | `0x51b004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2496 | `0x51b004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2497 | `0x51b004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2498 | `0x51b004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2499 | `0x51b004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2500 | `0x51b004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2501 | `0x51b004` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2502 | `0x51b004` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2503 | `0x51b00a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2504 | `0x51b00c` | **CBRANCH** | `` | `(ram, 0x51b04e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2505 | `0x51b012` | **INT_ADD** | `(unique, 0x10000a98, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff54, 4)` | Integer addition |
| 2506 | `0x51b012` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2507 | `0x51b012` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than-or-equal |
| 2508 | `0x51b012` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2509 | `0x51b01d` | **CBRANCH** | `` | `(ram, 0x51b044, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2510 | `0x51b01f` | **INT_ADD** | `(unique, 0x10000a9c, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff58, 4)` | Integer addition |
| 2511 | `0x51b01f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2512 | `0x51b01f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2513 | `0x51b029` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000810, 4)` | Integer addition |
| | | | | | |
| 2514 | `0x51b02b` | **INT_ADD** | `(unique, 0x10000aa0, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff44, 4)` | Integer addition |
| 2515 | `0x51b02b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 2516 | `0x51b02b` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x51b02b` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x51b02b` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x51b02b` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x51b02b` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x51b02b` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x51b02b` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x51b02b` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x51b02b` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x51b02b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x51b02b` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x51b02b` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x51b02b` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x51b02b` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x51b02b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x51b02b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x51b02b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x51b02b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aa0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2534 | `0x51b031` | **INT_ADD** | `(unique, 0x10000aa4, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff48, 4)` | Integer addition |
| 2535 | `0x51b031` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 2536 | `0x51b031` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x51b031` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x51b031` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x51b031` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x51b031` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x51b031` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x51b031` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x51b031` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x51b031` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x51b031` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x51b031` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x51b031` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x51b031` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x51b031` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x51b031` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x51b031` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x51b031` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x51b031` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2554 | `0x51b038` | **INT_ADD** | `(unique, 0x10000aa8, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff4c, 4)` | Integer addition |
| 2555 | `0x51b038` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 2556 | `0x51b038` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x51b038` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x51b038` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x51b038` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x51b038` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x51b038` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x51b038` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x51b038` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x51b038` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x51b038` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x51b038` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x51b038` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x51b038` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x51b038` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x51b038` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x51b038` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x51b038` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x51b038` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aa8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2574 | `0x51b03e` | **INT_ADD** | `(unique, 0x10000aac, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff50, 4)` | Integer addition |
| 2575 | `0x51b03e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 2576 | `0x51b03e` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x51b03e` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x51b03e` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x51b03e` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x51b03e` | **INDIRECT** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x51b03e` | **INDIRECT** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x51b03e` | **INDIRECT** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x51b03e` | **INDIRECT** | `(ram, 0x8ccd28, 4)` | `(ram, 0x8ccd28, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x51b03e` | **INDIRECT** | `(ram, 0xb6ec70, 1)` | `(ram, 0xb6ec70, 1), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x51b03e` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x51b03e` | **INDIRECT** | `(ram, 0xb70058, 4)` | `(ram, 0xb70058, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x51b03e` | **INDIRECT** | `(ram, 0xb7005c, 4)` | `(ram, 0xb7005c, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x51b03e` | **INDIRECT** | `(ram, 0xb70060, 4)` | `(ram, 0xb70060, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x51b03e` | **INDIRECT** | `(ram, 0xb70064, 4)` | `(ram, 0xb70064, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x51b03e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x51b03e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x51b03e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x51b03e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2594 | `0x51b044` | **INT_ADD** | `(unique, 0x10000ab0, 4)` | `(unique, 0x10000070, 4), (const, 0xb6ff48, 4)` | Integer addition |
| 2595 | `0x51b044` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2596 | `0x51b044` | **MULTIEQUAL** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (ram, 0x8cc488, 4)` | SSA phi-node: merge values from multiple contro... |
| 2597 | `0x51b044` | **MULTIEQUAL** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (ram, 0x8ccb9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2598 | `0x51b044` | **MULTIEQUAL** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (ram, 0x8ccba0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2599 | `0x51b044` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2600 | `0x51b044` | **MULTIEQUAL** | `(ram, 0x8ccba8, 4)` | `(ram, 0x8ccba8, 4), (ram, 0x8ccba8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2601 | `0x51b044` | **MULTIEQUAL** | `(ram, 0x8ccd20, 4)` | `(ram, 0x8ccd20, 4), (ram, 0x8ccd20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2602 | `0x51b044` | **MULTIEQUAL** | `(ram, 0x8ccd24, 4)` | `(ram, 0x8ccd24, 4), (ram, 0x8ccd24, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_4.md)