_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1751 | `0x6fb480` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1752 | `0x6fb483` | **INT_ADD** | `(unique, 0x10000817, 4)` | `(unique, 0x10000813, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 1753 | `0x6fb483` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1754 | `0x6fb483` | **CAST** | `(unique, 0x10000813, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1755 | `0x6fb483` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1756 | `0x6fb489` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1757 | `0x6fb48b` | **CBRANCH** | `` | `(ram, 0x6fb605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1758 | `0x6fb497` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc812d0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 1759 | `0x6fb4a2` | **CBRANCH** | `` | `(ram, 0x6fb605, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1760 | `0x6fb4a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1761 | `0x6fb4ae` | **CBRANCH** | `` | `(ram, 0x6fb605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1762 | `0x6fb4b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d4d98, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1763 | `0x6fb4bb` | **PTRSUB** | `(unique, 0x1000081b, 4)` | `(const, 0x0, 4), (const, 0x8d4d88, 4)` | Pointer subtraction or struct field offset access |
| 1764 | `0x6fb4bb` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000081b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1765 | `0x6fb4c0` | **CBRANCH** | `` | `(ram, 0x6fb605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1766 | `0x6fb4c6` | **INT2FLOAT** | `(unique, 0x10000454, 4)` | `(stack, 0xffffffffffffff84, 4)` | P-code operation |
| | | | | | |
| 1767 | `0x6fb4ca` | **INT_SEXT** | `(register, 0x14, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| 1768 | `0x6fb4ca` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1769 | `0x6fb4d1` | **INT2FLOAT** | `(unique, 0x10000458, 4)` | `(stack, 0xffffffffffffff94, 4)` | P-code operation |
| | | | | | |
| 1770 | `0x6fb4d9` | **COPY** | `(unique, 0x1000073b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1771 | `0x6fb4e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000081f, 4)` | Load value from memory address |
| 1772 | `0x6fb4e0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1773 | `0x6fb4e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000073b, 4), (unique, 0x1000073f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x6fb4e0` | **MULTIEQUAL** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (ram, 0x8d4d98, 2)` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x6fb4e0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x6fb4e0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x6fb4e0` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x6fb4e0` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x6fb4e0` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x6fb4e0` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x6fb4e0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1782 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1783 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1784 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1785 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1786 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1787 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1788 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1789 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1790 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1791 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1792 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1794 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1795 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1796 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1799 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1800 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1801 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1802 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1803 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1804 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1805 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1807 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1810 | `0x6fb4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x6fb4e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1812 | `0x6fb4e0` | **CAST** | `(unique, 0x1000081f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1813 | `0x6fb4e4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000823, 4)` | Load value from memory address |
| 1814 | `0x6fb4e4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1815 | `0x6fb4e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1816 | `0x6fb4e4` | **CAST** | `(unique, 0x10000823, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1817 | `0x6fb4e8` | **INT_MULT** | `(unique, 0x10000827, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| 1818 | `0x6fb4e8` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000827, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1819 | `0x6fb4ff` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1820 | `0x6fb4ff` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x6fb4ff` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x6fb4ff` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x6fb4ff` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x6fb4ff` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x6fb4ff` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x6fb4ff` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x6fb4ff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x6fb4ff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1858 | `0x6fb504` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 1859 | `0x6fb506` | **FLOAT_ADD** | `(unique, 0x1000046c, 4)` | `(unique, 0xa900, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 1860 | `0x6fb50c` | **INT_ADD** | `(unique, 0x1000082f, 4)` | `(unique, 0x1000082b, 4), (const, 0xe, 4)` | Integer addition |
| 1861 | `0x6fb50c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1862 | `0x6fb50c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1863 | `0x6fb50c` | **CAST** | `(unique, 0x1000082b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1864 | `0x6fb50c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1865 | `0x6fb514` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 1866 | `0x6fb517` | **FLOAT_SUB** | `(unique, 0x100004a0, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x10000454, 4)` | Floating-point subtraction |
| | | | | | |
| 1867 | `0x6fb520` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 1868 | `0x6fb524` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1869 | `0x6fb52d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1870 | `0x6fb52d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1871 | `0x6fb531` | **FLOAT_MULT** | `(unique, 0x10000474, 4)` | `(unique, 0x100004a0, 4), (unique, 0x1000046c, 4)` | Floating-point multiplication |
| | | | | | |
| 1872 | `0x6fb539` | **FLOAT_ADD** | `(unique, 0x10000498, 4)` | `(unique, 0x10000474, 4), (unique, 0x10000454, 4)` | Floating-point addition |
| | | | | | |
| 1873 | `0x6fb53d` | **COPY** | `(stack, 0xffffffffffffff55, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1874 | `0x6fb541` | **COPY** | `(stack, 0xffffffffffffff56, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1875 | `0x6fb545` | **COPY** | `(stack, 0xffffffffffffff57, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1876 | `0x6fb552` | **FLOAT_SUB** | `(unique, 0x1000048c, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000458, 4)` | Floating-point subtraction |
| | | | | | |
| 1877 | `0x6fb556` | **FLOAT_MULT** | `(unique, 0x10000480, 4)` | `(unique, 0x1000048c, 4), (unique, 0x1000046c, 4)` | Floating-point multiplication |
| | | | | | |
| 1878 | `0x6fb558` | **FLOAT_ADD** | `(unique, 0x10000484, 4)` | `(unique, 0x10000480, 4), (unique, 0x10000458, 4)` | Floating-point addition |
| | | | | | |
| 1879 | `0x6fb561` | **CALL** | `` | `(ram, 0x70f440, 8), (unique, 0x10000484, 4), (unique, 0x1...` | Direct function call |
| 1880 | `0x6fb561` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x6fb561` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x6fb561` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x6fb561` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x6fb561` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x6fb561` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x6fb561` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x6fb561` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(register, 0x0, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x6fb561` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1918 | `0x6fb566` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000833, 4)` | Load value from memory address |
| 1919 | `0x6fb566` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1920 | `0x6fb566` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1921 | `0x6fb566` | **CAST** | `(unique, 0x10000833, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1922 | `0x6fb56a` | **INT_ADD** | `(unique, 0x1000083b, 4)` | `(unique, 0x10000837, 4), (const, 0xfffffff6, 4)` | Integer addition |
| 1923 | `0x6fb56a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1924 | `0x6fb56a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1925 | `0x6fb56a` | **CAST** | `(unique, 0x10000837, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1926 | `0x6fb56a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1927 | `0x6fb56e` | **INT_MULT** | `(unique, 0x1000083f, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| 1928 | `0x6fb56e` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000083f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1929 | `0x6fb578` | **COPY** | `(stack, 0xffffffffffffff54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1930 | `0x6fb580` | **COPY** | `(stack, 0xffffffffffffff55, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1931 | `0x6fb590` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1932 | `0x6fb590` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x6fb590` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x6fb590` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x6fb590` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x6fb590` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x6fb590` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x6fb590` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x6fb590` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x8, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x6fb590` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1970 | `0x6fb595` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 1971 | `0x6fb597` | **FLOAT_SUB** | `(unique, 0x100004e4, 4)` | `(unique, 0xa900, 4), (const, 0x3d4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 1972 | `0x6fb59d` | **INT_ADD** | `(unique, 0x10000847, 4)` | `(unique, 0x10000843, 4), (const, 0xe, 4)` | Integer addition |
| 1973 | `0x6fb59d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1974 | `0x6fb59d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1975 | `0x6fb59d` | **CAST** | `(unique, 0x10000843, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1976 | `0x6fb59d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000847, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1977 | `0x6fb5a5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 1978 | `0x6fb5a8` | **FLOAT_SUB** | `(unique, 0x10000518, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x10000454, 4)` | Floating-point subtraction |
| | | | | | |
| 1979 | `0x6fb5b1` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 1980 | `0x6fb5b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1981 | `0x6fb5be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1982 | `0x6fb5be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1983 | `0x6fb5c2` | **FLOAT_MULT** | `(unique, 0x100004ec, 4)` | `(unique, 0x10000518, 4), (unique, 0x100004e4, 4)` | Floating-point multiplication |
| | | | | | |
| 1984 | `0x6fb5ca` | **FLOAT_ADD** | `(unique, 0x10000510, 4)` | `(unique, 0x100004ec, 4), (unique, 0x10000454, 4)` | Floating-point addition |
| | | | | | |
| 1985 | `0x6fb5ce` | **COPY** | `(stack, 0xffffffffffffff57, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1986 | `0x6fb5db` | **FLOAT_SUB** | `(unique, 0x10000504, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000458, 4)` | Floating-point subtraction |
| | | | | | |
| 1987 | `0x6fb5df` | **FLOAT_MULT** | `(unique, 0x100004f8, 4)` | `(unique, 0x10000504, 4), (unique, 0x100004e4, 4)` | Floating-point multiplication |
| | | | | | |
| 1988 | `0x6fb5e1` | **FLOAT_ADD** | `(unique, 0x100004fc, 4)` | `(unique, 0x100004f8, 4), (unique, 0x10000458, 4)` | Floating-point addition |
| | | | | | |
| 1989 | `0x6fb5ea` | **CALL** | `` | `(ram, 0x70f440, 8), (unique, 0x100004fc, 4), (unique, 0x1...` | Direct function call |
| 1990 | `0x6fb5ea` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x6fb5ea` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x6fb5ea` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x6fb5ea` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x6fb5ea` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x6fb5ea` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x6fb5ea` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x6fb5ea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(register, 0x0, 1), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x6fb5ea` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2028 | `0x6fb5ef` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2029 | `0x6fb5f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000084b, 4)` | Load value from memory address |
| 2030 | `0x6fb5f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2031 | `0x6fb5f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2032 | `0x6fb5f5` | **CAST** | `(unique, 0x1000084b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2033 | `0x6fb5f9` | **CBRANCH** | `` | `(ram, 0x6fb4e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2034 | `0x6fb5f9` | **COPY** | `(unique, 0x1000073f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2035 | `0x6fb601` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x100007a3, 4)` | Load value from memory address |
| 2036 | `0x6fb601` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 2037 | `0x6fb601` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007a7, 4), (unique, 0xa1...` | Store value to memory address |
| 2038 | `0x6fb601` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x6fb601` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x6fb601` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x6fb601` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x6fb601` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x6fb601` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x6fb601` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x6fb601` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x6fb601` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2047 | `0x6fb601` | **CAST** | `(unique, 0x100007a3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 2048 | `0x6fb601` | **CAST** | `(unique, 0x100007a7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2049 | `0x6fb605` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 2050 | `0x6fb605` | **MULTIEQUAL** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (ram, 0x8d4d98, 2), (ram, 0x8d4d98, 2...` | SSA phi-node: merge values from multiple contro... |
| 2051 | `0x6fb605` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2052 | `0x6fb605` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 2053 | `0x6fb605` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2054 | `0x6fb605` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4), (ram, 0xc3e000, 4...` | SSA phi-node: merge values from multiple contro... |
| 2055 | `0x6fb605` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4), (ram, 0xc812d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2056 | `0x6fb605` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4), (ram, 0xc81300, 4...` | SSA phi-node: merge values from multiple contro... |
| 2057 | `0x6fb605` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2059 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2060 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2061 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2062 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2063 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2068 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2069 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2070 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2071 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2072 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2073 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2074 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2075 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2076 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2077 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2078 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2079 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2080 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2081 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2082 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2083 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2084 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2085 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2086 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2087 | `0x6fb605` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2088 | `0x6fb605` | **MULTIEQUAL** | `(unique, 0x10000660, 1)` | `(unique, 0x1000065a, 1), (unique, 0x1000065a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2089 | `0x6fb609` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2090 | `0x6fb60c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2091 | `0x6fb60c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2092 | `0x6fb611` | **CBRANCH** | `` | `(ram, 0x6faf50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2093 | `0x6fb621` | **CALL** | `` | `(ram, 0x70cf20, 8)` | Direct function call |
| 2094 | `0x6fb621` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2095 | `0x6fb621` | **INDIRECT** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x6fb621` | **COPY** | `(ram, 0x8d4d98, 2)` | `(ram, 0x8d4d98, 2)` | Direct copy/assignment of a value |
| 2097 | `0x6fb621` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x6fb621` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2099 | `0x6fb621` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x6fb621` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 2101 | `0x6fb621` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x6fb621` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2103 | `0x6fb621` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x6fb621` | **COPY** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4)` | Direct copy/assignment of a value |
| 2105 | `0x6fb621` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x6fb621` | **COPY** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4)` | Direct copy/assignment of a value |
| 2107 | `0x6fb621` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x6fb621` | **COPY** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4)` | Direct copy/assignment of a value |
| 2109 | `0x6fb621` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x6fb621` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 2111 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x0, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x6fb621` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb86, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SDIV** | Signed integer division |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INT2FLOAT** | P-code operation |
| **INT_OR** | Bitwise OR |
| **FLOAT_DIV** | Floating-point division |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |