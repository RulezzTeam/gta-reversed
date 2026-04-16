_Part 3 of 5_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1725 | `0x73907a` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x73907a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x73907a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x73907a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x73907a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x73907a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000104c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1731 | `0x73907d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1732 | `0x73907d` | **PTRSUB** | `(unique, 0x10000bbb, 4)` | `(const, 0x0, 4), (const, 0xc891ac, 4)` | Pointer subtraction or struct field offset access |
| 1733 | `0x73907d` | **INT_MULT** | `(unique, 0x10000ca3, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 1734 | `0x73907d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bbb, 4), (unique, 0x10000ca3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1735 | `0x739084` | **INT_ADD** | `(unique, 0x10001050, 4)` | `(unique, 0x17200, 4), (const, 0x128, 4)` | Integer addition |
| 1736 | `0x739084` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1737 | `0x739084` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x739084` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x739084` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x739084` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x739084` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x739084` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x739084` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1744 | `0x73908a` | **CBRANCH** | `` | `(ram, 0x739812, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1745 | `0x739090` | **INT_ADD** | `(unique, 0x10001054, 4)` | `(unique, 0x17200, 4), (const, 0xb9, 4)` | Integer addition |
| 1746 | `0x739090` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1747 | `0x739090` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1748 | `0x739090` | **MULTIEQUAL** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (ram, 0x8d6108, 4)` | SSA phi-node: merge values from multiple contro... |
| 1749 | `0x739090` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1750 | `0x739090` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1751 | `0x739090` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1752 | `0x739090` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1753 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1754 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1755 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1757 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1759 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1761 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1762 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1763 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1764 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1782 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1783 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1784 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1785 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1786 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1787 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1788 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1789 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1790 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1791 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1792 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1794 | `0x739090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1795 | `0x739090` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1796 | `0x739090` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1797 | `0x739096` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1798 | `0x739098` | **CBRANCH** | `` | `(ram, 0x7390b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1799 | `0x73909a` | **INT_ADD** | `(unique, 0x10001058, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 1800 | `0x73909a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1801 | `0x73909a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1802 | `0x7390a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1803 | `0x7390a2` | **CBRANCH** | `` | `(ram, 0x7390b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1804 | `0x7390a4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1805 | `0x7390a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1806 | `0x7390a4` | **PTRSUB** | `(unique, 0x10000bbf, 4)` | `(const, 0x0, 4), (const, 0xc891ac, 4)` | Pointer subtraction or struct field offset access |
| 1807 | `0x7390a4` | **INT_MULT** | `(unique, 0x10000cab, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 1808 | `0x7390a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bbf, 4), (unique, 0x10000cab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1809 | `0x7390a7` | **CBRANCH** | `` | `(ram, 0x739812, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1810 | `0x7390ad` | **INT_ADD** | `(unique, 0x1000105c, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 1811 | `0x7390ad` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1812 | `0x7390ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x159, 2)` | Integer inequality comparison (!=) |
| 1813 | `0x7390ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000105c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1814 | `0x7390b3` | **CBRANCH** | `` | `(ram, 0x739812, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1815 | `0x7390b9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1816 | `0x7390b9` | **MULTIEQUAL** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (ram, 0x8d6108, 4), (ram, 0x8d6108, 4...` | SSA phi-node: merge values from multiple contro... |
| 1817 | `0x7390b9` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 1818 | `0x7390b9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1819 | `0x7390b9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1820 | `0x7390b9` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 1821 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1822 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1823 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1824 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1825 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1828 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1829 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1830 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1831 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1832 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1833 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1834 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1835 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1836 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1837 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1838 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1839 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1840 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1841 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1842 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1843 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1844 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1845 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1846 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1847 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1848 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1849 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1850 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1851 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1852 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1853 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1854 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1855 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1856 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1857 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1858 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1859 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1860 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1861 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1862 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1863 | `0x7390b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1864 | `0x7390bb` | **CALL** | `` | `(ram, 0x7388f0, 8), (unique, 0x6f00, 4), (unique, 0x17200...` | Direct function call |
| 1865 | `0x7390bb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x7390bb` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x7390bb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x7390bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x7390bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x7390bb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x7390bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x7390bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1914 | `0x7390c3` | **BRANCH** | `` | `(ram, 0x739812, 1)` | Unconditional jump to target address |
| | | | | | |
| 1915 | `0x7390c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1916 | `0x7390cb` | **CBRANCH** | `` | `(ram, 0x73919b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1917 | `0x7390d1` | **INT_ADD** | `(unique, 0x10000e76, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1918 | `0x7390d1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1919 | `0x7390d1` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 1920 | `0x7390d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1921 | `0x7390d1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x7390d1` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x7390d1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x7390d1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x7390d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x7390d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1927 | `0x7390d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1928 | `0x7390d5` | **PTRSUB** | `(unique, 0x10000b9b, 4)` | `(const, 0x0, 4), (const, 0xc891ac, 4)` | Pointer subtraction or struct field offset access |
| 1929 | `0x7390d5` | **INT_MULT** | `(unique, 0x10000cb3, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 1930 | `0x7390d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000b9b, 4), (unique, 0x10000cb3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1931 | `0x7390de` | **INT_ADD** | `(unique, 0x10000e7a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1932 | `0x7390de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1933 | `0x7390de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1934 | `0x7390e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1935 | `0x7390e3` | **CBRANCH** | `` | `(ram, 0x7390ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1936 | `0x7390e5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1937 | `0x7390e8` | **BRANCH** | `` | `(ram, 0x7390ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 1938 | `0x7390ea` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1939 | `0x7390ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1940 | `0x7390fc` | **PTRSUB** | `(unique, 0x10000be3, 4)` | `(const, 0x0, 4), (const, 0xc891bc, 4)` | Pointer subtraction or struct field offset access |
| 1941 | `0x7390fc` | **INT_MULT** | `(unique, 0x10000cbb, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 1942 | `0x7390fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000be3, 4), (unique, 0x10000cbb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1943 | `0x739100` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x6600, 4), (register, 0x0, ...` | Direct function call |
| 1944 | `0x739100` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x739100` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x739100` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x739100` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x739100` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x739100` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x17200, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x739100` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x739100` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1993 | `0x739105` | **INT_ADD** | `(unique, 0x10000e7e, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1994 | `0x739105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1995 | `0x739105` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1996 | `0x73910b` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1997 | `0x73910f` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 1998 | `0x739116` | **INT_ADD** | `(unique, 0x10000e82, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1999 | `0x739116` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 2000 | `0x739116` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x739116` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x739116` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x9de, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x739116` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x739116` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x739116` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2006 | `0x739119` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2007 | `0x739123` | **CBRANCH** | `` | `(ram, 0x739812, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2008 | `0x739129` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2009 | `0x73913b` | **INT_ADD** | `(unique, 0x10000e86, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 2010 | `0x73913b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2011 | `0x73913e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2012 | `0x73913e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x73913e` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x73913e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x73913e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x73913e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x73913e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2018 | `0x739140` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2019 | `0x739152` | **INT_ADD** | `(unique, 0x10000e8a, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 2020 | `0x739152` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2021 | `0x739152` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x739152` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x739152` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x739152` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x739152` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x739152` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x739152` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2028 | `0x739155` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2029 | `0x739167` | **INT_ADD** | `(unique, 0x10000e8e, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 2030 | `0x739167` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2031 | `0x739167` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x739167` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x739167` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x739167` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x739167` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x739167` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x739167` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2038 | `0x73916a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2039 | `0x73916a` | **PTRSUB** | `(unique, 0x10000c03, 4)` | `(const, 0x0, 4), (const, 0xc891c4, 4)` | Pointer subtraction or struct field offset access |
| 2040 | `0x73916a` | **INT_MULT** | `(unique, 0x10000cc3, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 2041 | `0x73916a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000c03, 4), (unique, 0x10000cc3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2042 | `0x73916d` | **INT_ADD** | `(unique, 0x10000e92, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2043 | `0x73916d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2044 | `0x73916d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2045 | `0x739170` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2046 | `0x739170` | **PTRSUB** | `(unique, 0x10000bf7, 4)` | `(const, 0x0, 4), (const, 0xc891c0, 4)` | Pointer subtraction or struct field offset access |
| 2047 | `0x739170` | **INT_MULT** | `(unique, 0x10000ccb, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 2048 | `0x739170` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf7, 4), (unique, 0x10000ccb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2049 | `0x739173` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2050 | `0x739175` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 2051 | `0x739177` | **CBRANCH** | `` | `(ram, 0x73918d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2052 | `0x739179` | **INT_ADD** | `(unique, 0x10000ea2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2053 | `0x739179` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2054 | `0x739179` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x739179` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x739179` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x739179` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x739179` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x739179` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa33, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x739179` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2061 | `0x73917c` | **INT_ADD** | `(unique, 0x10000ea6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2062 | `0x73917c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2063 | `0x73917c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2064 | `0x73917f` | **INT_ADD** | `(unique, 0x10000eaa, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 2065 | `0x73917f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2066 | `0x73917f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x73917f` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x73917f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x73917f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x73917f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x73917f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa41, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x73917f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eaa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2073 | `0x739182` | **INT_ADD** | `(unique, 0x10000eae, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2074 | `0x739182` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2075 | `0x739182` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2076 | `0x739185` | **INT_ADD** | `(unique, 0x10000eb2, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 2077 | `0x739185` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2078 | `0x739185` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x739185` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x739185` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x739185` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x739185` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x739185` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x739185` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2085 | `0x739188` | **BRANCH** | `` | `(ram, 0x739812, 1)` | Unconditional jump to target address |
| | | | | | |
| 2086 | `0x73918d` | **INT_ADD** | `(unique, 0x10000e96, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2087 | `0x73918d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2088 | `0x73918d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x73918d` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x73918d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x73918d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x73918d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x73918d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x73918d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2095 | `0x739190` | **INT_ADD** | `(unique, 0x10000e9a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 2096 | `0x739190` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2097 | `0x739190` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x739190` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x739190` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x739190` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x739190` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x739190` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x739190` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2104 | `0x739193` | **INT_ADD** | `(unique, 0x10000e9e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 2105 | `0x739193` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2106 | `0x739193` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x739193` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x739193` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x739193` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x739193` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x739193` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x739193` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2113 | `0x739196` | **BRANCH** | `` | `(ram, 0x739812, 1)` | Unconditional jump to target address |
| | | | | | |
| 2114 | `0x73919b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2115 | `0x73919e` | **CBRANCH** | `` | `(ram, 0x739745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2116 | `0x7391a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2117 | `0x7391a7` | **CBRANCH** | `` | `(ram, 0x739745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2118 | `0x7391ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2119 | `0x7391b0` | **CBRANCH** | `` | `(ram, 0x7396f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2120 | `0x7391b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2121 | `0x7391b6` | **PTRSUB** | `(unique, 0x10000bc3, 4)` | `(const, 0x0, 4), (const, 0xc891b0, 4)` | Pointer subtraction or struct field offset access |
| 2122 | `0x7391b6` | **INT_MULT** | `(unique, 0x10000cd3, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 2123 | `0x7391b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc3, 4), (unique, 0x10000cd3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2124 | `0x7391b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2125 | `0x7391bb` | **CBRANCH** | `` | `(ram, 0x7396bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2126 | `0x7391c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2127 | `0x7391c5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x7391c5` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x7391c5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x7391c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x7391c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x7391c5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x7391c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x7391c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2176 | `0x7391ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2177 | `0x7391ca` | **PTRSUB** | `(unique, 0x10000bc7, 4)` | `(const, 0x0, 4), (const, 0xc891b0, 4)` | Pointer subtraction or struct field offset access |
| 2178 | `0x7391ca` | **INT_MULT** | `(unique, 0x10000cdb, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 2179 | `0x7391ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc7, 4), (unique, 0x10000cdb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2180 | `0x7391d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2181 | `0x7391d2` | **CBRANCH** | `` | `(ram, 0x7391e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2182 | `0x7391e2` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x65, 4), (const, 0x0, 4), (c...` | Direct function call |
| 2183 | `0x7391e2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x7391e2` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x7391e2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x7391e2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x7391e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x7391e2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x7391e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x7391e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2232 | `0x7391e7` | **INT_ADD** | `(unique, 0x10000ee6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2233 | `0x7391e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2234 | `0x7391e7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2235 | `0x7391e7` | **MULTIEQUAL** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (ram, 0x8d6108, 4)` | SSA phi-node: merge values from multiple contro... |
| 2236 | `0x7391e7` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 2237 | `0x7391e7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2238 | `0x7391e7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2239 | `0x7391e7` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2240 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2241 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2242 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2243 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2244 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2245 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2246 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2247 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2248 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2249 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2250 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2251 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2252 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2253 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2254 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2255 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2256 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2257 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2258 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2259 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2260 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2261 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2262 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2263 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2264 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2265 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2266 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2267 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2268 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2269 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2270 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2271 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2272 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2273 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2274 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2275 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2276 | `0x7391e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2277 | `0x7391e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ee6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2278 | `0x7391ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2279 | `0x7391ec` | **INT_ADD** | `(unique, 0x10000eea, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 2280 | `0x7391ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2281 | `0x7391ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 2282 | `0x7391f8` | **INT_ADD** | `(unique, 0x10000eee, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2283 | `0x7391f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2284 | `0x7391f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2285 | `0x739202` | **INT_ADD** | `(unique, 0x10000ef2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 2286 | `0x739202` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2287 | `0x739202` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ef2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2288 | `0x73920c` | **CBRANCH** | `` | `(ram, 0x739213, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2289 | `0x73920e` | **INT_ADD** | `(unique, 0x10000efa, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2290 | `0x73920e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000efa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2291 | `0x739211` | **BRANCH** | `` | `(ram, 0x739216, 1)` | Unconditional jump to target address |
| | | | | | |
| 2292 | `0x739213` | **INT_ADD** | `(unique, 0x10000ef6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2293 | `0x739213` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ef6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2294 | `0x739216` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2295 | `0x739216` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2296 | `0x73922a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2297 | `0x73922a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2298 | `0x739234` | **FLOAT_ADD** | `(unique, 0x10000514, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 2299 | `0x73923c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2300 | `0x73923c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2301 | `0x739243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2302 | `0x739243` | **PTRSUB** | `(unique, 0x10000bcb, 4)` | `(const, 0x0, 4), (const, 0xc891b0, 4)` | Pointer subtraction or struct field offset access |
| 2303 | `0x739243` | **INT_MULT** | `(unique, 0x10000ceb, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 2304 | `0x739243` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bcb, 4), (unique, 0x10000ceb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2305 | `0x739250` | **FLOAT_ADD** | `(unique, 0x100004e8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 2306 | `0x739259` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2307 | `0x739269` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2308 | `0x73926d` | **FLOAT_ADD** | `(unique, 0x10000508, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 2309 | `0x739279` | **CALL** | `(unique, 0x10000efe, 10)` | `(ram, 0x73e560, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 2310 | `0x739279` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x739279` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x739279` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x739279` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x739279` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x739279` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000514, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100004e8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000508, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x17200, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x17200, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x17200, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x739279` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x739279` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x739279` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000efe, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2360 | `0x73927e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2361 | `0x739285` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2362 | `0x73928d` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2363 | `0x739295` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xc891a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2364 | `0x73929a` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc89110, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2365 | `0x7392a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 2366 | `0x7392a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3a, 4)` | Integer equality comparison (==) |
| 2367 | `0x7392a0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2368 | `0x7392a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2369 | `0x7392a0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2370 | `0x7392a0` | **MULTIEQUAL** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (ram, 0x8d6108, 4)` | SSA phi-node: merge values from multiple contro... |
| 2371 | `0x7392a0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 2372 | `0x7392a0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2373 | `0x7392a0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2374 | `0x7392a0` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2375 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2376 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2377 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2378 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2379 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2380 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2381 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2382 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2383 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2387 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2388 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2389 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2390 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2391 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2392 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2393 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2394 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2395 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2396 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2397 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2398 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2399 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2400 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2401 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2402 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2403 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2404 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2405 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2406 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2407 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2408 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2409 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2410 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2411 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2412 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2413 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2414 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2415 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2416 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2417 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2418 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2419 | `0x7392a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2420 | `0x7392a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 2421 | `0x7392a6` | **CBRANCH** | `` | `(ram, 0x7392e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2422 | `0x7392a6` | **COPY** | `(unique, 0x10000dfe, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2423 | `0x7392a8` | **LOAD** | `(unique, 0x10000dd6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2424 | `0x7392a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2425 | `0x7392a8` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000dd6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2426 | `0x7392ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2427 | `0x7392ad` | **CBRANCH** | `` | `(ram, 0x7392e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2428 | `0x7392ad` | **COPY** | `(unique, 0x10000e02, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2429 | `0x7392b8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2430 | `0x7392c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2431 | `0x7392c6` | **CALL** | `(unique, 0x10000f08, 10)` | `(ram, 0x73e560, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 2432 | `0x7392c6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x7392c6` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x7392c6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x7392c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x7392c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x7392c6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x7392c6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x7392c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x7392c6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000f08, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2482 | `0x7392cb` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0xffffffffffffff10, 4)` | P-code operation |
| 2483 | `0x7392cb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 2484 | `0x7392d7` | **CBRANCH** | `` | `(ram, 0x7392e3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2485 | `0x7392d9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2486 | `0x7392e1` | **BRANCH** | `` | `(ram, 0x7392e5, 1)` | Unconditional jump to target address |
| 2487 | `0x7392e1` | **COPY** | `(unique, 0x10000e06, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2488 | `0x7392e5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2489 | `0x7392e5` | **MULTIEQUAL** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (ram, 0x8d6108, 4), (ram, 0x8d6108, 4...` | SSA phi-node: merge values from multiple contro... |
| 2490 | `0x7392e5` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 2491 | `0x7392e5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2492 | `0x7392e5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2493 | `0x7392e5` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 2494 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000dfe, 4), (unique, 0x10000e02, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2495 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2496 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2497 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2498 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2499 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2500 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2501 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2502 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2503 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2504 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2505 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2506 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2507 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2508 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2509 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2510 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2511 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2512 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2513 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2514 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2515 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2516 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2517 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2518 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2519 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2520 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2521 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2522 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2523 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2524 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2525 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2526 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2527 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2528 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2529 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2530 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2531 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2532 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2533 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2534 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2535 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2536 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2537 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2538 | `0x7392e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2539 | `0x7392e5` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2540 | `0x7392e8` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2541 | `0x7392f1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000f12, 4), (const, 0xc89190, 4)` | Signed integer less-than (<) |
| 2542 | `0x7392f1` | **CBRANCH** | `` | `(ram, 0x7392a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 2543 | `0x7392f1` | **CAST** | `(unique, 0x10000f12, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2544 | `0x7392f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2545 | `0x7392f9` | **CBRANCH** | `` | `(ram, 0x73930a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2546 | `0x739305` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff10, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2547 | `0x739308` | **CBRANCH** | `` | `(ram, 0x739311, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2548 | `0x73930e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2549 | `0x73930e` | **PTRSUB** | `(unique, 0x10000bcf, 4)` | `(const, 0x0, 4), (const, 0xc891b0, 4)` | Pointer subtraction or struct field offset access |
| 2550 | `0x73930e` | **INT_MULT** | `(unique, 0x10000d0f, 4)` | `(unique, 0x10000dde, 4), (const, 0x9, 4)` | Integer multiplication |
| 2551 | `0x73930e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bcf, 4), (unique, 0x10000d0f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2552 | `0x739311` | **INT_ADD** | `(unique, 0x10000f16, 4)` | `(register, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 2553 | `0x739311` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2554 | `0x739311` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2555 | `0x739311` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2556 | `0x739314` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2557 | `0x739316` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2558 | `0x739318` | **COPY** | `(unique, 0x10000b7e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2559 | `0x73931d` | **CBRANCH** | `` | `(ram, 0x739355, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2560 | `0x739321` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2561 | `0x739321` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x739321` | **INDIRECT** | `(ram, 0x8d6108, 4)` | `(ram, 0x8d6108, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x739321` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x739321` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x739321` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x739321` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x739321` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcbf, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)