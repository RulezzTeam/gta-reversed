_Part 3 of 9_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1757 | `0x52baa3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1758 | `0x52baa9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000fc4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1759 | `0x52baa9` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x52baa9` | **CAST** | `(unique, 0x10000fc4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1761 | `0x52baaf` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000fc8, 4)` | P-code operation |
| 1762 | `0x52baaf` | **CAST** | `(unique, 0x10000fc8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1763 | `0x52bab3` | **CBRANCH** | `` | `(ram, 0x52babb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1764 | `0x52bab5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 1765 | `0x52bab5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1766 | `0x52babb` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| 1767 | `0x52babb` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1768 | `0x52babd` | **INT_ADD** | `(unique, 0x10000fcc, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 1769 | `0x52babd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1770 | `0x52babd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1771 | `0x52bac3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1772 | `0x52bac5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1773 | `0x52bac9` | **INT_ADD** | `(unique, 0x10000fd0, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 1774 | `0x52bac9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1775 | `0x52bac9` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 1776 | `0x52bac9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1777 | `0x52bacf` | **CBRANCH** | `` | `(ram, 0x52bad7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1778 | `0x52bad1` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 1779 | `0x52bad1` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1780 | `0x52bad7` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| 1781 | `0x52bad7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1782 | `0x52bad9` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 1783 | `0x52bad9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1110, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 1784 | `0x52bae4` | **CBRANCH** | `` | `(ram, 0x52baf0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1785 | `0x52bae8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 1786 | `0x52baee` | **BRANCH** | `` | `(ram, 0x52bb05, 1)` | Unconditional jump to target address |
| | | | | | |
| 1787 | `0x52baf0` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1788 | `0x52baf8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1110, 10)` | Floating-point less-than |
| | | | | | |
| 1789 | `0x52bafb` | **CBRANCH** | `` | `(ram, 0x52bb05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1790 | `0x52baff` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1791 | `0x52bb05` | **INT_ADD** | `(unique, 0x10000fd4, 4)` | `(register, 0x4, 4), (const, 0xc18, 4)` | Integer addition |
| 1792 | `0x52bb05` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1793 | `0x52bb05` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1794 | `0x52bb05` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 1795 | `0x52bb05` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point equality comparison |
| 1796 | `0x52bb05` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x52bb05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1798 | `0x52bb0d` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1799 | `0x52bb10` | **CBRANCH** | `` | `(ram, 0x52bbc6, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1800 | `0x52bb16` | **INT_ADD** | `(unique, 0x10001036, 4)` | `(register, 0x4, 4), (const, 0xc18, 4)` | Integer addition |
| 1801 | `0x52bb16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1802 | `0x52bb16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1803 | `0x52bb1c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1804 | `0x52bb27` | **CBRANCH** | `` | `(ram, 0x52bb33, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1805 | `0x52bb2b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 1806 | `0x52bb31` | **BRANCH** | `` | `(ram, 0x52bb3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1807 | `0x52bb33` | **INT_ADD** | `(unique, 0x1000103a, 4)` | `(register, 0x4, 4), (const, 0xc18, 4)` | Integer addition |
| 1808 | `0x52bb33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1809 | `0x52bb33` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1810 | `0x52bb33` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 1811 | `0x52bb33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000103a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1812 | `0x52bb39` | **INT_ADD** | `(unique, 0x1000103e, 4)` | `(register, 0x4, 4), (const, 0xc18, 4)` | Integer addition |
| 1813 | `0x52bb39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1814 | `0x52bb39` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1815 | `0x52bb39` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 1816 | `0x52bb39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000103e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1817 | `0x52bb3f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 1818 | `0x52bb3f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1819 | `0x52bb3f` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1820 | `0x52bb45` | **INT_ADD** | `(unique, 0x10001042, 4)` | `(register, 0x4, 4), (const, 0x8e4, 4)` | Integer addition |
| 1821 | `0x52bb45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1822 | `0x52bb4d` | **CALLOTHER** | `(unique, 0x10001046, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1823 | `0x52bb4d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001046, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1824 | `0x52bb4f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 1825 | `0x52bb4f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1826 | `0x52bb55` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 1827 | `0x52bb55` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1828 | `0x52bb5d` | **INT_ADD** | `(unique, 0x10001050, 4)` | `(register, 0x4, 4), (const, 0x8c0, 4)` | Integer addition |
| 1829 | `0x52bb5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1830 | `0x52bb5d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1831 | `0x52bb5d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1832 | `0x52bb5d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1833 | `0x52bb65` | **INT_ADD** | `(unique, 0x10001054, 4)` | `(register, 0x4, 4), (const, 0x8c4, 4)` | Integer addition |
| 1834 | `0x52bb65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1835 | `0x52bb65` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1836 | `0x52bb65` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1837 | `0x52bb65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1838 | `0x52bb6b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1839 | `0x52bb71` | **INT_ADD** | `(unique, 0x10001058, 4)` | `(register, 0x4, 4), (const, 0x8c8, 4)` | Integer addition |
| 1840 | `0x52bb71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1841 | `0x52bb71` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1842 | `0x52bb71` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1843 | `0x52bb71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1844 | `0x52bb77` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1845 | `0x52bb7b` | **INT_ADD** | `(unique, 0x1000105c, 4)` | `(register, 0x4, 4), (const, 0x89c, 4)` | Integer addition |
| 1846 | `0x52bb7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1847 | `0x52bb7b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1848 | `0x52bb7b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1849 | `0x52bb7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000105c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1850 | `0x52bb81` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1851 | `0x52bb91` | **INT_ADD** | `(unique, 0x10001060, 4)` | `(register, 0x4, 4), (const, 0x8a0, 4)` | Integer addition |
| 1852 | `0x52bb91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1853 | `0x52bb91` | **FLOAT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1854 | `0x52bb91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1855 | `0x52bba3` | **INT_ADD** | `(unique, 0x10001064, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 1856 | `0x52bba3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1857 | `0x52bba3` | **FLOAT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1858 | `0x52bba3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1859 | `0x52bba9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1860 | `0x52bba9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x52bba9` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x52bba9` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x52bba9` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x52bba9` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x52bba9` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x52bba9` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x52bba9` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x52bba9` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x52bba9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x52bba9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x52bba9` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x52bba9` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x52bba9` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x52bba9` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x52bba9` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1876 | `0x52bbab` | **INT_ADD** | `(unique, 0x10001068, 4)` | `(register, 0x4, 4), (const, 0x8e8, 4)` | Integer addition |
| 1877 | `0x52bbab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1878 | `0x52bbab` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x52bbab` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x52bbab` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x52bbab` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x52bbab` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x52bbab` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x52bbab` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x52bbab` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x52bbab` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x52bbab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x52bbab` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x52bbab` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x52bbab` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x52bbab` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x52bbab` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x52bbab` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x52bbab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1895 | `0x52bbba` | **INT_ADD** | `(unique, 0x1000106c, 4)` | `(register, 0x4, 4), (const, 0x8ec, 4)` | Integer addition |
| 1896 | `0x52bbba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1897 | `0x52bbba` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x52bbba` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x52bbba` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x52bbba` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x52bbba` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x52bbba` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x52bbba` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x52bbba` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x52bbba` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x52bbba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x52bbba` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x52bbba` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x52bbba` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x52bbba` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x52bbba` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x52bbba` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x52bbba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000106c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1914 | `0x52bbc1` | **BRANCH** | `` | `(ram, 0x52bcd9, 1)` | Unconditional jump to target address |
| 1915 | `0x52bbc1` | **COPY** | `(unique, 0x10000e58, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 1916 | `0x52bbc1` | **COPY** | `(unique, 0x10000e60, 4)` | `(unique, 0x10000304, 4)` | Direct copy/assignment of a value |
| 1917 | `0x52bbc1` | **COPY** | `(unique, 0x10000e68, 4)` | `(unique, 0x10000310, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1918 | `0x52bbc6` | **INT_ADD** | `(unique, 0x10000fd8, 4)` | `(register, 0x4, 4), (const, 0xc18, 4)` | Integer addition |
| 1919 | `0x52bbc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1920 | `0x52bbc6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1921 | `0x52bbc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1922 | `0x52bbce` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1923 | `0x52bbd1` | **CBRANCH** | `` | `(ram, 0x52bcd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1924 | `0x52bbd7` | **INT_ADD** | `(unique, 0x10000fdc, 4)` | `(register, 0x4, 4), (const, 0xc1c, 4)` | Integer addition |
| 1925 | `0x52bbd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1926 | `0x52bbd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1927 | `0x52bbdd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1928 | `0x52bbe8` | **CBRANCH** | `` | `(ram, 0x52bbf4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1929 | `0x52bbec` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 1930 | `0x52bbf2` | **BRANCH** | `` | `(ram, 0x52bc00, 1)` | Unconditional jump to target address |
| | | | | | |
| 1931 | `0x52bbf4` | **INT_ADD** | `(unique, 0x10000fe0, 4)` | `(register, 0x4, 4), (const, 0xc18, 4)` | Integer addition |
| 1932 | `0x52bbf4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1933 | `0x52bbf4` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1934 | `0x52bbf4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 1935 | `0x52bbf4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1936 | `0x52bbfa` | **INT_ADD** | `(unique, 0x10000fe4, 4)` | `(register, 0x4, 4), (const, 0xc1c, 4)` | Integer addition |
| 1937 | `0x52bbfa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1938 | `0x52bbfa` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1939 | `0x52bbfa` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 1940 | `0x52bbfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1941 | `0x52bc00` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 1942 | `0x52bc00` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1943 | `0x52bc00` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1944 | `0x52bc06` | **CALLOTHER** | `(unique, 0x10000fe8, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1945 | `0x52bc06` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000fe8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1946 | `0x52bc08` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 1947 | `0x52bc08` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1948 | `0x52bc0e` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 1949 | `0x52bc0e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1950 | `0x52bc14` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1951 | `0x52bc18` | **INT_ADD** | `(unique, 0x10000ff2, 4)` | `(register, 0x4, 4), (const, 0xc18, 4)` | Integer addition |
| 1952 | `0x52bc18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1953 | `0x52bc18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ff2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1954 | `0x52bc1e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1955 | `0x52bc29` | **CBRANCH** | `` | `(ram, 0x52bc47, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1956 | `0x52bc2b` | **INT_ADD** | `(unique, 0x10000ff6, 4)` | `(register, 0x4, 4), (const, 0x89c, 4)` | Integer addition |
| 1957 | `0x52bc2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ff6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1958 | `0x52bc31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1959 | `0x52bc33` | **INT_ADD** | `(unique, 0x10000ffa, 4)` | `(register, 0x4, 4), (const, 0x8e4, 4)` | Integer addition |
| 1960 | `0x52bc33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ffa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1961 | `0x52bc39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1962 | `0x52bc39` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x52bc39` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x52bc39` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x52bc39` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x52bc39` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x52bc39` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x52bc39` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x52bc39` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x52bc39` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x52bc39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x52bc39` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x52bc39` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x52bc39` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x52bc39` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x52bc39` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x52bc39` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1978 | `0x52bc3b` | **INT_ADD** | `(unique, 0x10000ffe, 4)` | `(register, 0x4, 4), (const, 0x8a0, 4)` | Integer addition |
| 1979 | `0x52bc3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1980 | `0x52bc3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ffe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1981 | `0x52bc3e` | **INT_ADD** | `(unique, 0x10001002, 4)` | `(register, 0x4, 4), (const, 0x8a4, 4)` | Integer addition |
| 1982 | `0x52bc3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1983 | `0x52bc3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001002, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1984 | `0x52bc41` | **INT_ADD** | `(unique, 0x10001006, 4)` | `(register, 0x4, 4), (const, 0x8e8, 4)` | Integer addition |
| 1985 | `0x52bc41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1986 | `0x52bc41` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x52bc41` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x52bc41` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x52bc41` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x52bc41` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x52bc41` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x52bc41` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x52bc41` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x52bc41` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x52bc41` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x52bc41` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x52bc41` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x52bc41` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x52bc41` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x52bc41` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x52bc41` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1c17, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x52bc41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2003 | `0x52bc44` | **INT_ADD** | `(unique, 0x1000100a, 4)` | `(register, 0x4, 4), (const, 0x8ec, 4)` | Integer addition |
| 2004 | `0x52bc44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2005 | `0x52bc44` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x52bc44` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x52bc44` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x52bc44` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x52bc44` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x52bc44` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x52bc44` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x52bc44` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x52bc44` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x52bc44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x52bc44` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x52bc44` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x52bc44` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x52bc44` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x52bc44` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x52bc44` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x52bc44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000100a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2022 | `0x52bc47` | **INT_ADD** | `(unique, 0x1000100e, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 2023 | `0x52bc47` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2024 | `0x52bc47` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2025 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2026 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2027 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 2028 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 2031 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2032 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (ram, 0xb70142, 1)` | SSA phi-node: merge values from multiple contro... |
| 2033 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (ram, 0xb70143, 1)` | SSA phi-node: merge values from multiple contro... |
| 2034 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2035 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2036 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2037 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2038 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (ram, 0xc73c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 2039 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2040 | `0x52bc47` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (ram, 0xc81330, 4)` | SSA phi-node: merge values from multiple contro... |
| 2041 | `0x52bc47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000100e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2042 | `0x52bc4b` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2043 | `0x52bc51` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2bc, 4)` | Integer addition |
| 2044 | `0x52bc51` | **INT_ADD** | `(unique, 0x10001012, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 2045 | `0x52bc51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2046 | `0x52bc51` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2047 | `0x52bc58` | **INT_ADD** | `(unique, 0x10001016, 4)` | `(register, 0x4, 4), (const, 0x8e4, 4)` | Integer addition |
| 2048 | `0x52bc58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2049 | `0x52bc58` | **FLOAT_SUB** | `(unique, 0x10000338, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2050 | `0x52bc58` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2051 | `0x52bc5e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2c0, 4)` | Integer addition |
| 2052 | `0x52bc5e` | **INT_ADD** | `(unique, 0x1000101a, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 2053 | `0x52bc5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2054 | `0x52bc5e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000101a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2055 | `0x52bc65` | **INT_ADD** | `(unique, 0x1000101e, 4)` | `(register, 0x4, 4), (const, 0x8e8, 4)` | Integer addition |
| 2056 | `0x52bc65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2057 | `0x52bc65` | **FLOAT_SUB** | `(unique, 0x1000035c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2058 | `0x52bc65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000101e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2059 | `0x52bc6b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2c4, 4)` | Integer addition |
| 2060 | `0x52bc6b` | **INT_ADD** | `(unique, 0x10001022, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 2061 | `0x52bc6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2062 | `0x52bc6b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2063 | `0x52bc72` | **INT_ADD** | `(unique, 0x10001026, 4)` | `(register, 0x4, 4), (const, 0x8ec, 4)` | Integer addition |
| 2064 | `0x52bc72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2065 | `0x52bc72` | **FLOAT_SUB** | `(unique, 0x1000039c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2066 | `0x52bc72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2067 | `0x52bc85` | **FLOAT_MULT** | `(unique, 0x1000034c, 4)` | `(unique, 0x10000338, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2068 | `0x52bc8d` | **FLOAT_MULT** | `(unique, 0x10000374, 4)` | `(unique, 0x1000035c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2069 | `0x52bc95` | **FLOAT_MULT** | `(unique, 0x100003a8, 4)` | `(unique, 0x1000039c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2070 | `0x52bc9d` | **INT_ADD** | `(unique, 0x1000102a, 4)` | `(register, 0x4, 4), (const, 0x8e4, 4)` | Integer addition |
| 2071 | `0x52bc9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2072 | `0x52bc9d` | **FLOAT_ADD** | `(unique, 0x100003d0, 4)` | `(unique, 0x1000034c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2073 | `0x52bc9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000102a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2074 | `0x52bcb1` | **INT_ADD** | `(unique, 0x1000102e, 4)` | `(register, 0x4, 4), (const, 0x8e8, 4)` | Integer addition |
| 2075 | `0x52bcb1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2076 | `0x52bcb1` | **FLOAT_ADD** | `(unique, 0x10000388, 4)` | `(unique, 0x10000374, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2077 | `0x52bcb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000102e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2078 | `0x52bcbf` | **INT_ADD** | `(unique, 0x10001032, 4)` | `(register, 0x4, 4), (const, 0x8ec, 4)` | Integer addition |
| 2079 | `0x52bcbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2080 | `0x52bcbf` | **FLOAT_ADD** | `(unique, 0x100003c0, 4)` | `(unique, 0x100003a8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2081 | `0x52bcbf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2082 | `0x52bcd5` | **BRANCH** | `` | `(ram, 0x52bcd9, 1)` | Unconditional jump to target address |
| 2083 | `0x52bcd5` | **COPY** | `(unique, 0x10000e5c, 4)` | `(unique, 0x100003d0, 4)` | Direct copy/assignment of a value |
| 2084 | `0x52bcd5` | **COPY** | `(unique, 0x10000e64, 4)` | `(unique, 0x10000388, 4)` | Direct copy/assignment of a value |
| 2085 | `0x52bcd5` | **COPY** | `(unique, 0x10000e6c, 4)` | `(unique, 0x100003c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2086 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2087 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2088 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 2089 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 2090 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 2091 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 2092 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2093 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (ram, 0xb70142, 1), (ram, 0xb70142, 1)` | SSA phi-node: merge values from multiple contro... |
| 2094 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (ram, 0xb70143, 1), (ram, 0xb70143, 1)` | SSA phi-node: merge values from multiple contro... |
| 2095 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2096 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2097 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2098 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2099 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (ram, 0xc73c58, 4), (ram, 0xc73c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 2100 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2101 | `0x52bcd9` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (ram, 0xc81330, 4), (ram, 0xc81330, 4)` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x52bcd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0xa900, 4), (unique, 0x100003d0, 4), (stack, 0xf...` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x52bcd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000304, 4), (unique, 0x10000388, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 2104 | `0x52bcd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000310, 4), (unique, 0x100003c0, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 2105 | `0x52bcd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0xa900, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 2106 | `0x52bcd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000e58, 4), (unique, 0x10000e5c, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 2107 | `0x52bcd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000e60, 4), (unique, 0x10000e64, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 2108 | `0x52bcd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000e68, 4), (unique, 0x10000e6c, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2109 | `0x52bcdd` | **INT_ADD** | `(unique, 0x10001070, 4)` | `(register, 0x4, 4), (const, 0xc10, 4)` | Integer addition |
| 2110 | `0x52bcdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2111 | `0x52bcdd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 2112 | `0x52bcdd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 2113 | `0x52bcdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2114 | `0x52bce5` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2115 | `0x52bce8` | **CBRANCH** | `` | `(ram, 0x52c016, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2116 | `0x52bcee` | **INT_ADD** | `(unique, 0x100010da, 4)` | `(register, 0x4, 4), (const, 0xc10, 4)` | Integer addition |
| 2117 | `0x52bcee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2118 | `0x52bcee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2119 | `0x52bcf4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 2120 | `0x52bcff` | **CBRANCH** | `` | `(ram, 0x52bd09, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2121 | `0x52bd01` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 2122 | `0x52bd07` | **BRANCH** | `` | `(ram, 0x52bd19, 1)` | Unconditional jump to target address |
| | | | | | |
| 2123 | `0x52bd09` | **INT_ADD** | `(unique, 0x100010de, 4)` | `(register, 0x4, 4), (const, 0xc10, 4)` | Integer addition |
| 2124 | `0x52bd09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2125 | `0x52bd09` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2126 | `0x52bd09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2127 | `0x52bd0f` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2128 | `0x52bd0f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 2129 | `0x52bd13` | **INT_ADD** | `(unique, 0x100010e2, 4)` | `(register, 0x4, 4), (const, 0xc10, 4)` | Integer addition |
| 2130 | `0x52bd13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2131 | `0x52bd13` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2132 | `0x52bd13` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 2133 | `0x52bd13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2134 | `0x52bd19` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 2135 | `0x52bd19` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2136 | `0x52bd19` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2137 | `0x52bd1f` | **INT_ADD** | `(unique, 0x100010e6, 4)` | `(register, 0x4, 4), (const, 0x8d8, 4)` | Integer addition |
| 2138 | `0x52bd1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2139 | `0x52bd27` | **CALLOTHER** | `(unique, 0x100010ea, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 2140 | `0x52bd27` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100010ea, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2141 | `0x52bd29` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 2142 | `0x52bd29` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2143 | `0x52bd2f` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 2144 | `0x52bd2f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 2145 | `0x52bd35` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2146 | `0x52bd39` | **INT_ADD** | `(unique, 0x100010f4, 4)` | `(register, 0x4, 4), (const, 0x8b4, 4)` | Integer addition |
| 2147 | `0x52bd39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2148 | `0x52bd39` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2149 | `0x52bd39` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2150 | `0x52bd39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2151 | `0x52bd43` | **INT_ADD** | `(unique, 0x100010f8, 4)` | `(register, 0x4, 4), (const, 0x8b8, 4)` | Integer addition |
| 2152 | `0x52bd43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2153 | `0x52bd43` | **FLOAT_MULT** | `(unique, 0x100003ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2154 | `0x52bd43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2155 | `0x52bd4d` | **INT_ADD** | `(unique, 0x100010fc, 4)` | `(register, 0x4, 4), (const, 0x8bc, 4)` | Integer addition |
| 2156 | `0x52bd4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2157 | `0x52bd4d` | **FLOAT_MULT** | `(unique, 0x10000414, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2158 | `0x52bd4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2159 | `0x52bd59` | **INT_ADD** | `(unique, 0x10001100, 4)` | `(register, 0x4, 4), (const, 0x890, 4)` | Integer addition |
| 2160 | `0x52bd59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2161 | `0x52bd59` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2162 | `0x52bd59` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 2163 | `0x52bd59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2164 | `0x52bd5f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2165 | `0x52bd67` | **INT_ADD** | `(unique, 0x10001104, 4)` | `(register, 0x4, 4), (const, 0x894, 4)` | Integer addition |
| 2166 | `0x52bd67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2167 | `0x52bd67` | **FLOAT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x100003ec, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2168 | `0x52bd67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2169 | `0x52bd79` | **INT_ADD** | `(unique, 0x10001108, 4)` | `(register, 0x4, 4), (const, 0x898, 4)` | Integer addition |
| 2170 | `0x52bd79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2171 | `0x52bd79` | **FLOAT_ADD** | `(unique, 0x10000420, 4)` | `(unique, 0x10000414, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2172 | `0x52bd79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2173 | `0x52bd7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2174 | `0x52bd7f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x52bd7f` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x52bd7f` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x52bd7f` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x52bd7f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x52bd7f` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x52bd7f` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x52bd7f` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x52bd7f` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x52bd7f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x52bd7f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x52bd7f` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x52bd7f` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x52bd7f` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x52bd7f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x52bd7f` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2190 | `0x52bd81` | **INT_ADD** | `(unique, 0x1000110c, 4)` | `(register, 0x4, 4), (const, 0x8dc, 4)` | Integer addition |
| 2191 | `0x52bd81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 2192 | `0x52bd81` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x52bd81` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x52bd81` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x52bd81` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x52bd81` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x52bd81` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x52bd81` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x52bd81` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x52bd81` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x52bd81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x52bd81` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x52bd81` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x52bd81` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x52bd81` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x52bd81` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x52bd81` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x52bd81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000110c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2209 | `0x52bd8c` | **INT_ADD** | `(unique, 0x10001110, 4)` | `(register, 0x4, 4), (const, 0x8e0, 4)` | Integer addition |
| 2210 | `0x52bd8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 2211 | `0x52bd8c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x52bd8c` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x52bd8c` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x52bd8c` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x52bd8c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x52bd8c` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x52bd8c` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x52bd8c` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x52bd8c` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x52bd8c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x52bd8c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x52bd8c` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x52bd8c` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x52bd8c` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x52bd8c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x52bd8c` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x52bd8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2228 | `0x52bd8f` | **INT_ADD** | `(unique, 0x10001114, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 2229 | `0x52bd8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2230 | `0x52bd8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2231 | `0x52bd92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2232 | `0x52bd94` | **CBRANCH** | `` | `(ram, 0x52be00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2233 | `0x52bd96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 2234 | `0x52bd98` | **FLOAT_SUB** | `(unique, 0x1000042c, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff9c, 4)` | Floating-point subtraction |
| | | | | | |
| 2235 | `0x52bda0` | **INT_ADD** | `(unique, 0x10001118, 4)` | `(register, 0x4, 4), (const, 0x8dc, 4)` | Integer addition |
| 2236 | `0x52bda0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2237 | `0x52bda0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2238 | `0x52bda3` | **FLOAT_SUB** | `(unique, 0x10000438, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| | | | | | |
| 2239 | `0x52bdaf` | **FLOAT_MULT** | `(unique, 0x10000bc0, 4)` | `(unique, 0x1000042c, 4), (unique, 0x1000042c, 4)` | Floating-point multiplication |
| | | | | | |
| 2240 | `0x52bdb7` | **FLOAT_MULT** | `(unique, 0x10000bd0, 4)` | `(unique, 0x10000438, 4), (unique, 0x10000438, 4)` | Floating-point multiplication |
| | | | | | |
| 2241 | `0x52bdbb` | **FLOAT_ADD** | `(unique, 0x10000bc4, 4)` | `(unique, 0x10000bd0, 4), (unique, 0x10000bc0, 4)` | Floating-point addition |
| | | | | | |
| 2242 | `0x52bdbd` | **FLOAT_SQRT** | `(unique, 0x10000bc8, 4)` | `(unique, 0x10000bc4, 4)` | Floating-point square root |
| | | | | | |
| 2243 | `0x52bdbf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000bc8, 4), (ram, 0x8ccf20, 4)` | Floating-point less-than |
| | | | | | |
| 2244 | `0x52bdca` | **CBRANCH** | `` | `(ram, 0x52be00, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2245 | `0x52bdd6` | **CALL** | `(register, 0x1100, 10)` | `(ram, 0x53cc70, 8), (unique, 0x1000042c, 4), (unique, 0x1...` | Direct function call |
| 2246 | `0x52bdd6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x52bdd6` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x52bdd6` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x52bdd6` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x52bdd6` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x52bdd6` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x52bdd6` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x52bdd6` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x52bdd6` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x52bdd6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x52bdd6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x52bdd6` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x52bdd6` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x52bdd6` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x52bdd6` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x52bdd6` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000042c, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000438, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000420, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0xa900, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000414, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x52bdd6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2277 | `0x52bddd` | **CALLOTHER** | `(unique, 0x1000111c, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 2278 | `0x52bddd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000111c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2279 | `0x52bde2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8ccf20, 4)` | P-code operation |
| 2280 | `0x52bde2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2281 | `0x52bde8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff9c, 4)` | P-code operation |
| 2282 | `0x52bde8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 2283 | `0x52bdec` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 2284 | `0x52bdec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2285 | `0x52bdec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x52bdec` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x52bdec` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x52bdec` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x52bdec` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x52bdec` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x52bdec` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x52bdec` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x52bdec` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x52bdec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x52bdec` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x52bdec` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x52bdec` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x52bdec` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x52bdec` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x52bdec` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2301 | `0x52bdee` | **CALLOTHER** | `(unique, 0x10001126, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 2302 | `0x52bdee` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001126, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2303 | `0x52bdf0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8ccf20, 4)` | P-code operation |
| 2304 | `0x52bdf0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2305 | `0x52bdf6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| 2306 | `0x52bdf6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 2307 | `0x52bdfa` | **INT_ADD** | `(unique, 0x10001130, 4)` | `(register, 0x4, 4), (const, 0x8dc, 4)` | Integer addition |
| 2308 | `0x52bdfa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 2309 | `0x52bdfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2310 | `0x52bdfa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x52bdfa` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x52bdfa` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x52bdfa` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x52bdfa` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x52bdfa` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x52bdfa` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x52bdfa` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x52bdfa` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x52bdfa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x52bdfa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x52bdfa` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x52bdfa` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x52bdfa` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x52bdfa` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x52bdfa` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x52bdfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2327 | `0x52be00` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2328 | `0x52be00` | **MULTIEQUAL** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2329 | `0x52be00` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 2330 | `0x52be00` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 2331 | `0x52be00` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 2332 | `0x52be00` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 2333 | `0x52be00` | **MULTIEQUAL** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2334 | `0x52be00` | **MULTIEQUAL** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (ram, 0xb70142, 1), (ram, 0xb70142, 1)` | SSA phi-node: merge values from multiple contro... |
| 2335 | `0x52be00` | **MULTIEQUAL** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (ram, 0xb70143, 1), (ram, 0xb70143, 1)` | SSA phi-node: merge values from multiple contro... |
| 2336 | `0x52be00` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2337 | `0x52be00` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2338 | `0x52be00` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2339 | `0x52be00` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2340 | `0x52be00` | **MULTIEQUAL** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (ram, 0xc73c58, 4), (ram, 0xc73c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 2341 | `0x52be00` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2342 | `0x52be00` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (ram, 0xc81330, 4), (ram, 0xc81330, 4)` | SSA phi-node: merge values from multiple contro... |
| 2343 | `0x52be00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 2344 | `0x52be00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2345 | `0x52be00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 2346 | `0x52be00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2347 | `0x52be00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2348 | `0x52be00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2349 | `0x52be00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2350 | `0x52be00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2351 | `0x52be00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2352 | `0x52be00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2353 | `0x52be00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2354 | `0x52be04` | **INT_ADD** | `(unique, 0x10001134, 4)` | `(register, 0x4, 4), (const, 0x8f0, 4)` | Integer addition |
| 2355 | `0x52be04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2356 | `0x52be0a` | **INT_ADD** | `(unique, 0x10001138, 4)` | `(register, 0x4, 4), (const, 0x8cc, 4)` | Integer addition |
| 2357 | `0x52be0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2358 | `0x52be0a` | **FLOAT_MULT** | `(unique, 0x10000450, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2359 | `0x52be0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2360 | `0x52be16` | **INT_ADD** | `(unique, 0x1000113c, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 2361 | `0x52be16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000113c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2362 | `0x52be1c` | **INT_ADD** | `(unique, 0x10001140, 4)` | `(register, 0x4, 4), (const, 0x8d0, 4)` | Integer addition |
| 2363 | `0x52be1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2364 | `0x52be1c` | **FLOAT_MULT** | `(unique, 0x10000474, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2365 | `0x52be1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2366 | `0x52be28` | **INT_ADD** | `(unique, 0x10001144, 4)` | `(register, 0x4, 4), (const, 0x8d4, 4)` | Integer addition |
| 2367 | `0x52be28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2368 | `0x52be28` | **FLOAT_MULT** | `(unique, 0x100004a0, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2369 | `0x52be28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2370 | `0x52be34` | **INT_ADD** | `(unique, 0x10001148, 4)` | `(register, 0x4, 4), (const, 0x8a8, 4)` | Integer addition |
| 2371 | `0x52be34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2372 | `0x52be34` | **FLOAT_ADD** | `(unique, 0x10000464, 4)` | `(unique, 0x10000450, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2373 | `0x52be34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2374 | `0x52be42` | **INT_ADD** | `(unique, 0x1000114c, 4)` | `(register, 0x4, 4), (const, 0x8ac, 4)` | Integer addition |
| 2375 | `0x52be42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2376 | `0x52be42` | **FLOAT_ADD** | `(unique, 0x1000048c, 4)` | `(unique, 0x10000474, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2377 | `0x52be42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000114c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2378 | `0x52be54` | **INT_ADD** | `(unique, 0x10001150, 4)` | `(register, 0x4, 4), (const, 0x8b0, 4)` | Integer addition |
| 2379 | `0x52be54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2380 | `0x52be54` | **FLOAT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x100004a0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2381 | `0x52be54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2382 | `0x52be5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 2383 | `0x52be5a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x52be5a` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x52be5a` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x52be5a` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x52be5a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x52be5a` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x52be5a` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x52be5a` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x52be5a` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x52be5a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x52be5a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x52be5a` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x52be5a` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x52be5a` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x52be5a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x52be5a` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2399 | `0x52be5c` | **INT_ADD** | `(unique, 0x10001154, 4)` | `(register, 0x4, 4), (const, 0x8f4, 4)` | Integer addition |
| 2400 | `0x52be5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 2401 | `0x52be5c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x52be5c` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x52be5c` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x52be5c` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x52be5c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x52be5c` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x52be5c` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x52be5c` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x52be5c` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x52be5c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x52be5c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x52be5c` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x52be5c` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x52be5c` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x52be5c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x52be5c` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x52be5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2418 | `0x52be5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 2419 | `0x52be6d` | **INT_ADD** | `(unique, 0x10001158, 4)` | `(register, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 2420 | `0x52be6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2421 | `0x52be6d` | **FLOAT_MULT** | `(unique, 0x100004bc, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2422 | `0x52be6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2423 | `0x52be77` | **INT_ADD** | `(unique, 0x1000115c, 4)` | `(register, 0x4, 4), (const, 0x8f8, 4)` | Integer addition |
| 2424 | `0x52be77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 2425 | `0x52be77` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x52be77` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x52be77` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x52be77` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x52be77` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x52be77` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x52be77` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x52be77` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x52be77` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x52be77` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x52be77` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x52be77` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x52be77` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x52be77` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x52be77` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x52be77` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x52be77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000115c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2442 | `0x52be7a` | **INT_ADD** | `(unique, 0x10001160, 4)` | `(register, 0x4, 4), (const, 0x8dc, 4)` | Integer addition |
| 2443 | `0x52be7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2444 | `0x52be7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2445 | `0x52be7d` | **INT_ADD** | `(unique, 0x10001164, 4)` | `(register, 0x4, 4), (const, 0x8e0, 4)` | Integer addition |
| 2446 | `0x52be7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2447 | `0x52be7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2448 | `0x52be80` | **INT_ADD** | `(unique, 0x10001168, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 2449 | `0x52be80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2450 | `0x52be80` | **FLOAT_ADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x100004bc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2451 | `0x52be80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2452 | `0x52be8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 2453 | `0x52be8e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x52be8e` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x52be8e` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x52be8e` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x52be8e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x52be8e` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x52be8e` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x52be8e` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x52be8e` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x52be8e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x52be8e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x52be8e` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x52be8e` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x52be8e` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x52be8e` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x52be8e` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2469 | `0x52be94` | **FLOAT_SUB** | `(unique, 0x100004d0, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 2470 | `0x52bea8` | **FLOAT_SUB** | `(unique, 0x100004dc, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 2471 | `0x52beac` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x8e4, 4)` | Integer addition |
| | | | | | |
| 2472 | `0x52bebf` | **FLOAT_SUB** | `(unique, 0x100004ec, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 2473 | `0x52bec7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2474 | `0x52beda` | **CALL** | `` | `(ram, 0x50c290, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 2475 | `0x52beda` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x52beda` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x52beda` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x52beda` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x52beda` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x52beda` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x52beda` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x52beda` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x52beda` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x52beda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x52beda` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x52beda` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x52beda` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x52beda` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x52beda` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x52beda` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100004d0, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100004dc, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100004ec, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000e3c, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000e48, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000e54, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2502 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100004a0, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x52beda` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x52beda` | **COPY** | `(unique, 0x10000e3c, 4)` | `(unique, 0x100004d0, 4)` | Direct copy/assignment of a value |
| 2513 | `0x52beda` | **COPY** | `(unique, 0x10000e48, 4)` | `(unique, 0x100004dc, 4)` | Direct copy/assignment of a value |
| 2514 | `0x52beda` | **COPY** | `(unique, 0x10000e54, 4)` | `(unique, 0x100004ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2515 | `0x52bee3` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 2516 | `0x52bee3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x52bee3` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x52bee3` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x52bee3` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x52bee3` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x52bee3` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x52bee3` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x52bee3` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x52bee3` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x52bee3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x52bee3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x52bee3` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x52bee3` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x52bee3` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x52bee3` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x52bee3` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x52bee3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2553 | `0x52bee8` | **INT_ADD** | `(unique, 0x1000116c, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 2554 | `0x52bee8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2555 | `0x52bee8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2556 | `0x52bee8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000116c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2557 | `0x52beec` | **CBRANCH** | `` | `(ram, 0x52bf14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2558 | `0x52beee` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2559 | `0x52bef6` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2560 | `0x52befa` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2561 | `0x52bf02` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2562 | `0x52bf06` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2563 | `0x52bf0e` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2564 | `0x52bf12` | **BRANCH** | `` | `(ram, 0x52bf1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 2565 | `0x52bf14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 2566 | `0x52bf17` | **INT_ADD** | `(unique, 0x10001170, 4)` | `(register, 0x4, 4), (const, 0x8f4, 4)` | Integer addition |
| 2567 | `0x52bf17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2568 | `0x52bf17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2569 | `0x52bf1a` | **INT_ADD** | `(unique, 0x10001174, 4)` | `(register, 0x4, 4), (const, 0x8f8, 4)` | Integer addition |
| 2570 | `0x52bf1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2571 | `0x52bf1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2572 | `0x52bf1d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2573 | `0x52bf1d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2574 | `0x52bf1d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2575 | `0x52bf1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2576 | `0x52bf1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2577 | `0x52bf1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2578 | `0x52bf2d` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |

---

[Next part →](pcode_4.md)