_Part 3 of 8_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1770 | `0x45f73b` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 1771 | `0x45f741` | **INT_ADD** | `(unique, 0x100008f9, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1772 | `0x45f741` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1773 | `0x45f741` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100008f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1774 | `0x45f747` | **CBRANCH** | `` | `(ram, 0x45f773, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1775 | `0x45f749` | **INT_ADD** | `(unique, 0x100008fd, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 1776 | `0x45f749` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1777 | `0x45f749` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1778 | `0x45f749` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1779 | `0x45f749` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1780 | `0x45f74d` | **CBRANCH** | `` | `(ram, 0x45f753, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1781 | `0x45f74f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1782 | `0x45f751` | **BRANCH** | `` | `(ram, 0x45f75d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1783 | `0x45f753` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 1784 | `0x45f759` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1785 | `0x45f75d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1786 | `0x45f765` | **CALL** | `` | `(ram, 0x45ba90, 8), (register, 0x1c, 4), (stack, 0x70, 4)` | Direct function call |
| 1787 | `0x45f765` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x45f765` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x45f765` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x45f765` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x45f765` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x45f765` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x45f765` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x45f765` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x45f765` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x45f765` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x45f765` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x45f765` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x45f765` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x45f765` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x45f765` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x45f765` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x45f765` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x45f765` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x45f765` | **INDIRECT** | `(stack, 0x6c, 4)` | `(register, 0x1c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x45f765` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x45f765` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1822 | `0x45f76a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1823 | `0x45f76a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000901, 4)` | Load value from memory address |
| 1824 | `0x45f76a` | **CAST** | `(unique, 0x10000901, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1825 | `0x45f76d` | **INT_ADD** | `(unique, 0x10000905, 4)` | `(register, 0x1c, 4), (const, 0x84c, 4)` | Integer addition |
| 1826 | `0x45f76d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1827 | `0x45f76d` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x45f76d` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x45f76d` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x45f76d` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x45f76d` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x45f76d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x45f76d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x45f76d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x45f76d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x45f76d` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x45f76d` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x45f76d` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x45f76d` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x45f76d` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x45f76d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x45f76d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000905, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1857 | `0x45f773` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 1858 | `0x45f773` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x38, 4)` | Integer addition |
| 1859 | `0x45f773` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1860 | `0x45f773` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x45f773` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1862 | `0x45f773` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x45f773` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 1864 | `0x45f773` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x45f773` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 1866 | `0x45f773` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x45f773` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 1868 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 1870 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 1872 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1874 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1876 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1878 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1880 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1882 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1884 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1886 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1888 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1890 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1892 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1894 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1896 | `0x45f773` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1898 | `0x45f773` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1900 | `0x45f773` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1902 | `0x45f773` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1904 | `0x45f773` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1906 | `0x45f773` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1908 | `0x45f773` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1910 | `0x45f773` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1912 | `0x45f773` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1914 | `0x45f773` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 1916 | `0x45f773` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x45f773` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1918 | `0x45f773` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x45f773` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0x45f773` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0x45f773` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (register, 0x1c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1922 | `0x45f773` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 1923 | `0x45f773` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1924 | `0x45f776` | **BRANCH** | `` | `(ram, 0x45f3a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1925 | `0x45f77b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1926 | `0x45f77b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1927 | `0x45f77b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000a17, 1)` | Zero-extend integer to a larger bit-width |
| 1928 | `0x45f77b` | **CAST** | `(unique, 0x10000a17, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1929 | `0x45f785` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1930 | `0x45f785` | **PTRSUB** | `(unique, 0x100005fb, 4)` | `(const, 0x0, 4), (const, 0x97f680, 4)` | Pointer subtraction or struct field offset access |
| 1931 | `0x45f785` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005fb, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1932 | `0x45f78c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1933 | `0x45f78c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1934 | `0x45f78f` | **INT_ADD** | `(unique, 0x10000a18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 1935 | `0x45f78f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1936 | `0x45f78f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1937 | `0x45f78f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1938 | `0x45f78f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1939 | `0x45f793` | **CBRANCH** | `` | `(ram, 0x45f7ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1940 | `0x45f795` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 1941 | `0x45f799` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 1942 | `0x45f79f` | **INT_ADD** | `(unique, 0x10000a1c, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 1943 | `0x45f79f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1944 | `0x45f79f` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000a1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1945 | `0x45f7a5` | **CBRANCH** | `` | `(ram, 0x45f861, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1946 | `0x45f7ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1947 | `0x45f7ab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a20, 4)` | Load value from memory address |
| 1948 | `0x45f7ab` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1949 | `0x45f7ab` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1950 | `0x45f7ab` | **CAST** | `(unique, 0x10000a20, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1951 | `0x45f7b2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 1952 | `0x45f7b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005cb, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1953 | `0x45f7b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1954 | `0x45f7b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1955 | `0x45f7b2` | **PTRSUB** | `(unique, 0x100005cb, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1956 | `0x45f7ba` | **CBRANCH** | `` | `(ram, 0x45f850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1957 | `0x45f7c0` | **INT_LEFT** | `(unique, 0x10000a24, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| 1958 | `0x45f7c0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1959 | `0x45f7cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x814, 4), (register, 0x0, 4)` | Direct function call |
| 1960 | `0x45f7cd` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x45f7cd` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x45f7cd` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x45f7cd` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x45f7cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x45f7cd` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x45f7cd` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x45f7cd` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x45f7cd` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x45f7cd` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x45f7cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x45f7cd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x45f7cd` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x45f7cd` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x45f7cd` | **INDIRECT** | `(stack, 0x6c, 4)` | `(register, 0x0, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x45f7cd` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x45f7cd` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1995 | `0x45f7d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1996 | `0x45f7db` | **COPY** | `(stack, 0x64, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1997 | `0x45f7e3` | **CBRANCH** | `` | `(ram, 0x45f7f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1998 | `0x45f7e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1999 | `0x45f7e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a28, 4)` | Load value from memory address |
| 2000 | `0x45f7e5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2001 | `0x45f7e5` | **CAST** | `(unique, 0x10000a28, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2002 | `0x45f7ee` | **CALL** | `(unique, 0x10000a2c, 4)` | `(ram, 0x6bf430, 8), (register, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 2003 | `0x45f7ee` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x45f7ee` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x45f7ee` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x45f7ee` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x45f7ee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x45f7ee` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x45f7ee` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x45f7ee` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x45f7ee` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x45f7ee` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x45f7ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x45f7ee` | **INDIRECT** | `(stack, 0x10, 4)` | `(register, 0x0, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x45f7ee` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x45f7ee` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x45f7ee` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x45f7ee` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x45f7ee` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x45f7ee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2039 | `0x45f7f5` | **BRANCH** | `` | `(ram, 0x45f7f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 2040 | `0x45f7f7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2041 | `0x45f7f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2042 | `0x45f7f9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2043 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2044 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 2045 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 2046 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 2047 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 2048 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2049 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2050 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2051 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2052 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2053 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2054 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2055 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2056 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2057 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2059 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2060 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2061 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2062 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2063 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2068 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2069 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2070 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 2071 | `0x45f7f9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2072 | `0x45f7f9` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2073 | `0x45f7f9` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2074 | `0x45f7f9` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2075 | `0x45f7f9` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 2076 | `0x45f7f9` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2077 | `0x45f7f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2078 | `0x45f7fc` | **INT_ADD** | `(unique, 0x10000a34, 4)` | `(unique, 0x10000a30, 4), (const, 0x42f, 4)` | Integer addition |
| 2079 | `0x45f7fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2080 | `0x45f7fc` | **CAST** | `(unique, 0x10000a30, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2081 | `0x45f7fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2082 | `0x45f802` | **INT_ADD** | `(unique, 0x10000a3c, 4)` | `(unique, 0x10000a38, 4), (const, 0x36, 4)` | Integer addition |
| 2083 | `0x45f802` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2084 | `0x45f802` | **CAST** | `(unique, 0x10000a38, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2085 | `0x45f802` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2086 | `0x45f805` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 2087 | `0x45f808` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 2088 | `0x45f80b` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2089 | `0x45f80e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 2090 | `0x45f80e` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x45f80e` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x45f80e` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x45f80e` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x45f80e` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x45f80e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x45f80e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x45f80e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x45f80e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x45f80e` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x45f80e` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x45f80e` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x45f80e` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x45f80e` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x45f80e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd32, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x45f80e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2120 | `0x45f811` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2121 | `0x45f811` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2122 | `0x45f814` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 2123 | `0x45f817` | **INT_ADD** | `(unique, 0x10000a44, 4)` | `(unique, 0x10000a40, 4), (const, 0x42f, 4)` | Integer addition |
| 2124 | `0x45f817` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 2125 | `0x45f817` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x45f817` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x45f817` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x45f817` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x45f817` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x45f817` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x45f817` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x45f817` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x45f817` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x45f817` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x45f817` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x45f817` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x45f817` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x45f817` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x45f817` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd41, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x45f817` | **CAST** | `(unique, 0x10000a40, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2155 | `0x45f817` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2156 | `0x45f821` | **COPY** | `(stack, 0x64, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2157 | `0x45f82b` | **INT_ADD** | `(unique, 0x10000a4c, 4)` | `(unique, 0x10000a48, 4), (const, 0x36, 4)` | Integer addition |
| 2158 | `0x45f82b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 2159 | `0x45f82b` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x45f82b` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x45f82b` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x45f82b` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x45f82b` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x45f82b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x45f82b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x45f82b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x45f82b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x45f82b` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x45f82b` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x45f82b` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x45f82b` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x45f82b` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x45f82b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x45f82b` | **CAST** | `(unique, 0x10000a48, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2189 | `0x45f82b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2190 | `0x45f82e` | **CALL** | `` | `(ram, 0x59b9f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 2191 | `0x45f82e` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x45f82e` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x45f82e` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x45f82e` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x45f82e` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x45f82e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x45f82e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x45f82e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x45f82e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x45f82e` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x45f82e` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x45f82e` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x45f82e` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x45f82e` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x45f82e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x45f82e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x45f82e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x45f82e` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x45f82e` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x45f82e` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x45f82e` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2226 | `0x45f833` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2227 | `0x45f833` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 2228 | `0x45f836` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a50, 4), (unique, 0x17...` | Store value to memory address |
| 2229 | `0x45f836` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x45f836` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x45f836` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x45f836` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x45f836` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x45f836` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x45f836` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x45f836` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x45f836` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x45f836` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x45f836` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x45f836` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x45f836` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x45f836` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x45f836` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x45f836` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x10d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2259 | `0x45f836` | **CAST** | `(unique, 0x10000a50, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2260 | `0x45f83c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2261 | `0x45f83c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 2262 | `0x45f840` | **INT_ADD** | `(unique, 0x10000a58, 4)` | `(unique, 0x10000a54, 4), (const, 0x435, 4)` | Integer addition |
| 2263 | `0x45f840` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 2264 | `0x45f840` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x45f840` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x45f840` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x45f840` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x45f840` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x45f840` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x45f840` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x45f840` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x45f840` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x45f840` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x45f840` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x45f840` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x45f840` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x45f840` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x45f840` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x45f840` | **CAST** | `(unique, 0x10000a54, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2294 | `0x45f840` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2295 | `0x45f846` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x1c, 4)` | Direct function call |
| 2296 | `0x45f846` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x45f846` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x45f846` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x45f846` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x45f846` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x45f846` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x45f846` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x45f846` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x45f846` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x45f846` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x45f846` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x45f846` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x45f846` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x45f846` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x45f846` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x45f846` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x45f846` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x45f846` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x45f846` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x45f846` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x45f846` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2331 | `0x45f84e` | **BRANCH** | `` | `(ram, 0x45f85b, 1)` | Unconditional jump to target address |
| | | | | | |
| 2332 | `0x45f853` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 2333 | `0x45f853` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x45f853` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x45f853` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x45f853` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x45f853` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x45f853` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x45f853` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x45f853` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x45f853` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x45f853` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x45f853` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x45f853` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x45f853` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x45f853` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x45f853` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x45f853` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x45f853` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x45f853` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x45f853` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x45f853` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x45f853` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2368 | `0x45f861` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2369 | `0x45f861` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2370 | `0x45f861` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000a5c, 1)` | Zero-extend integer to a larger bit-width |
| 2371 | `0x45f861` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x1c, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 2372 | `0x45f861` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2373 | `0x45f861` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 2374 | `0x45f861` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 2375 | `0x45f861` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 2376 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 2377 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2378 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2379 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2380 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2381 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2382 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2383 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2387 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2388 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2389 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2390 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2391 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2392 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2393 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2394 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2395 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2396 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2397 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2398 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2399 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 2400 | `0x45f861` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2401 | `0x45f861` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2402 | `0x45f861` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2403 | `0x45f861` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 2404 | `0x45f861` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(register, 0x8, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2405 | `0x45f861` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 2406 | `0x45f861` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2407 | `0x45f861` | **CAST** | `(unique, 0x10000a5c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 2408 | `0x45f865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2409 | `0x45f865` | **PTRSUB** | `(unique, 0x100005ff, 4)` | `(const, 0x0, 4), (const, 0x97f680, 4)` | Pointer subtraction or struct field offset access |
| 2410 | `0x45f865` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ff, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2411 | `0x45f86c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2412 | `0x45f86c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2413 | `0x45f86f` | **INT_ADD** | `(unique, 0x10000a5d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 2414 | `0x45f86f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2415 | `0x45f86f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 2416 | `0x45f86f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2417 | `0x45f86f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2418 | `0x45f873` | **CBRANCH** | `` | `(ram, 0x45f8a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2419 | `0x45f875` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 2420 | `0x45f879` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 2421 | `0x45f87f` | **INT_ADD** | `(unique, 0x10000a61, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 2422 | `0x45f87f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2423 | `0x45f87f` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000a61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2424 | `0x45f885` | **CBRANCH** | `` | `(ram, 0x45f8a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2425 | `0x45f887` | **INT_ADD** | `(unique, 0x10000a65, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 2426 | `0x45f887` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2427 | `0x45f887` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 2428 | `0x45f887` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2429 | `0x45f887` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2430 | `0x45f88b` | **CBRANCH** | `` | `(ram, 0x45f891, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2431 | `0x45f88d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2432 | `0x45f88f` | **BRANCH** | `` | `(ram, 0x45f899, 1)` | Unconditional jump to target address |
| | | | | | |
| 2433 | `0x45f891` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 2434 | `0x45f897` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 2435 | `0x45f899` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2436 | `0x45f8a1` | **CALL** | `` | `(ram, 0x45c0d0, 8), (register, 0x0, 4), (stack, 0x70, 4)` | Direct function call |
| 2437 | `0x45f8a1` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x45f8a1` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x45f8a1` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x45f8a1` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x45f8a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x45f8a1` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x45f8a1` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x45f8a1` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x45f8a1` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x45f8a1` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x45f8a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x45f8a1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x45f8a1` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x45f8a1` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x45f8a1` | **INDIRECT** | `(stack, 0x6c, 4)` | `(register, 0x1c, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x45f8a1` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x45f8a1` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2472 | `0x45f8a6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 2473 | `0x45f8a6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x38, 4)` | Integer addition |
| 2474 | `0x45f8a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 2475 | `0x45f8a6` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2477 | `0x45f8a6` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 2479 | `0x45f8a6` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 2481 | `0x45f8a6` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 2483 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 2485 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2487 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2489 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2491 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2493 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2495 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2497 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2499 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2501 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2502 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2503 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2505 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2507 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2509 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2511 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2513 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2515 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2517 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2519 | `0x45f8a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2521 | `0x45f8a6` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2523 | `0x45f8a6` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2525 | `0x45f8a6` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2527 | `0x45f8a6` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2529 | `0x45f8a6` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 2531 | `0x45f8a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc8, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x45f8a6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2533 | `0x45f8a6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2534 | `0x45f8a6` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2535 | `0x45f8a6` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 2536 | `0x45f8a6` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (register, 0x1c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2537 | `0x45f8a6` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 2538 | `0x45f8a6` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2539 | `0x45f8a9` | **BRANCH** | `` | `(ram, 0x45f3a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 2540 | `0x45f8ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2541 | `0x45f8ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2542 | `0x45f8ae` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000909, 1)` | Zero-extend integer to a larger bit-width |
| 2543 | `0x45f8ae` | **CAST** | `(unique, 0x10000909, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 2544 | `0x45f8b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2545 | `0x45f8b2` | **PTRSUB** | `(unique, 0x100005ef, 4)` | `(const, 0x0, 4), (const, 0x97f680, 4)` | Pointer subtraction or struct field offset access |
| 2546 | `0x45f8b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ef, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2547 | `0x45f8bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2548 | `0x45f8bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2549 | `0x45f8c2` | **INT_ADD** | `(unique, 0x1000090a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 2550 | `0x45f8c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2551 | `0x45f8c2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 2552 | `0x45f8c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2553 | `0x45f8c2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000090a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2554 | `0x45f8c6` | **CBRANCH** | `` | `(ram, 0x45f8de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2555 | `0x45f8c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 2556 | `0x45f8cc` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 2557 | `0x45f8d2` | **INT_ADD** | `(unique, 0x1000090e, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 2558 | `0x45f8d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2559 | `0x45f8d2` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000090e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2560 | `0x45f8d8` | **CBRANCH** | `` | `(ram, 0x45f994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2561 | `0x45f8de` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2562 | `0x45f8de` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000912, 4)` | Load value from memory address |
| 2563 | `0x45f8de` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2564 | `0x45f8de` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2565 | `0x45f8de` | **CAST** | `(unique, 0x10000912, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2566 | `0x45f8e5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 2567 | `0x45f8e5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005c7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2568 | `0x45f8e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2569 | `0x45f8e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2570 | `0x45f8e5` | **PTRSUB** | `(unique, 0x100005c7, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2571 | `0x45f8ed` | **CBRANCH** | `` | `(ram, 0x45f983, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2572 | `0x45f8f3` | **INT_LEFT** | `(unique, 0x10000916, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| 2573 | `0x45f8f3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000916, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2574 | `0x45f900` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x838, 4), (register, 0x0, 4)` | Direct function call |
| 2575 | `0x45f900` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x45f900` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x45f900` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x45f900` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x45f900` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x45f900` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x45f900` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x45f900` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x45f900` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x45f900` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x45f900` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x45f900` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x45f900` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x45f900` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x45f900` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x45f900` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x45f900` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x45f900` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x45f900` | **INDIRECT** | `(stack, 0x6c, 4)` | `(register, 0x0, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x45f900` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x45f900` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2610 | `0x45f90c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2611 | `0x45f90e` | **COPY** | `(stack, 0x64, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2612 | `0x45f916` | **CBRANCH** | `` | `(ram, 0x45f92a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2613 | `0x45f918` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2614 | `0x45f918` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000091a, 4)` | Load value from memory address |
| 2615 | `0x45f918` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2616 | `0x45f918` | **CAST** | `(unique, 0x1000091a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2617 | `0x45f921` | **CALL** | `(unique, 0x1000091e, 4)` | `(ram, 0x6bf820, 8), (register, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 2618 | `0x45f921` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x45f921` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x45f921` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x45f921` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x45f921` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x45f921` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x45f921` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x45f921` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x45f921` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x45f921` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x45f921` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x45f921` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x45f921` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x45f921` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x45f921` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x45f921` | **INDIRECT** | `(stack, 0x10, 4)` | `(register, 0x0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x45f921` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x45f921` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x45f921` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x45f921` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x45f921` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x45f921` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000091e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2654 | `0x45f928` | **BRANCH** | `` | `(ram, 0x45f92c, 1)` | Unconditional jump to target address |
| | | | | | |
| 2655 | `0x45f92a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2656 | `0x45f92c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2657 | `0x45f92c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2658 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2659 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 2660 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 2661 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 2662 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 2663 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2664 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2665 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2666 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2667 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2668 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2669 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2670 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2671 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2672 | `0x45f92c` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_4.md)