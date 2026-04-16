_Part 3 of 5_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1743 | `0x5801a0` | **CBRANCH** | `` | `(ram, 0x5801dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1744 | `0x5801a2` | **INT_ADD** | `(unique, 0x100005d8, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 1745 | `0x5801a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1746 | `0x5801a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 1747 | `0x5801a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1748 | `0x5801a9` | **CBRANCH** | `` | `(ram, 0x5801ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1749 | `0x5801ab` | **INT_ADD** | `(unique, 0x100005e0, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 1750 | `0x5801ab` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1751 | `0x5801ab` | **INT2FLOAT** | `(unique, 0x1000021e, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 1752 | `0x5801ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1753 | `0x5801bc` | **CALL** | `(unique, 0x100005e4, 10)` | `(ram, 0x573410, 8), (const, 0x43c20000, 4)` | Direct function call |
| 1754 | `0x5801bc` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x5801bc` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x5801bc` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x5801bc` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x5801bc` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x5801bc` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x5801bc` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x5801bc` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x5801bc` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x5801bc` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x5801bc` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x5801bc` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x5801bc` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x5801bc` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x5801bc` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x5801bc` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x5801bc` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x5801bc` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x5801bc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x5801bc` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x5801bc` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x5801bc` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x5801bc` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x5801bc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x5801bc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x5801bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x5801bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x5801bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x5801bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x5801bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000021e, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x5801bc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005e4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1785 | `0x5801c1` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| 1786 | `0x5801c1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 1787 | `0x5801ca` | **CBRANCH** | `` | `(ram, 0x5801dd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1788 | `0x5801ce` | **INT_ADD** | `(unique, 0x100005dc, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 1789 | `0x5801ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1790 | `0x5801ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1791 | `0x5801d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1792 | `0x5801d6` | **CBRANCH** | `` | `(ram, 0x5801dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1793 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1)` | SSA phi-node: merge values from multiple contro... |
| 1794 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1)` | SSA phi-node: merge values from multiple contro... |
| 1795 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 1796 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1799 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 1800 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1801 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 1802 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1803 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1804 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 1805 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 1807 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 1810 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1812 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1813 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1814 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1815 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1816 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1817 | `0x5801d8` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1818 | `0x5801d8` | **SUBPIECE** | `(stack, 0xffffffffffffffed, 3)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1819 | `0x5801d8` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffed, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 1820 | `0x5801d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1821 | `0x5801d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1822 | `0x5801d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1823 | `0x5801d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1824 | `0x5801d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1825 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1...` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1...` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 1828 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2...` | SSA phi-node: merge values from multiple contro... |
| 1829 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1830 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1831 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 1832 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 1833 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2...` | SSA phi-node: merge values from multiple contro... |
| 1834 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 1835 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 1836 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 1837 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 1838 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1...` | SSA phi-node: merge values from multiple contro... |
| 1839 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1840 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1841 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1...` | SSA phi-node: merge values from multiple contro... |
| 1842 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1...` | SSA phi-node: merge values from multiple contro... |
| 1843 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1844 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1845 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1846 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1847 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1848 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 1849 | `0x5801dd` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 1850 | `0x5801dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1851 | `0x5801dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1852 | `0x5801dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1853 | `0x5801dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1854 | `0x5801dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1855 | `0x5801dd` | **COPY** | `(unique, 0x100004c7, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1856 | `0x5801e5` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1857 | `0x5801e5` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x5801e5` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x5801e5` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x5801e5` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x5801e5` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x5801e5` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x5801e5` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x5801e5` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x5801e5` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x5801e5` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x5801e5` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x5801e5` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x5801e5` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x5801e5` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x5801e5` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x5801e5` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x5801e5` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x5801e5` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x5801e5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x5801e5` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x5801e5` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x5801e5` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x5801e5` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x5801e5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x5801e5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x5801e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x5801e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x5801e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x5801e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x5801e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1887 | `0x5801ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004c7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1888 | `0x5801ef` | **CBRANCH** | `` | `(ram, 0x58021a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1889 | `0x5801f1` | **INT_ADD** | `(unique, 0x100005ee, 4)` | `(register, 0x4, 4), (const, 0x1b00, 4)` | Integer addition |
| 1890 | `0x5801f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1891 | `0x5801f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1892 | `0x580206` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1893 | `0x58020d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1894 | `0x58020f` | **BRANCH** | `` | `(ram, 0x580213, 1)` | Unconditional jump to target address |
| | | | | | |
| 1895 | `0x580211` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1896 | `0x580213` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1897 | `0x580215` | **CALL** | `` | `(ram, 0x573440, 8), (stack, 0xffffffffffffffd8, 4)` | Direct function call |
| 1898 | `0x580215` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x580215` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x580215` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x580215` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x580215` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x580215` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x580215` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x580215` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x580215` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x580215` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x580215` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x580215` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x580215` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x580215` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x580215` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x580215` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x580215` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x580215` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x580215` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x580215` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x580215` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x580215` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x580215` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x580215` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x580215` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x580215` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x580215` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x580215` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x580215` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x580215` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1928 | `0x58021a` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1)` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0x58021a` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1)` | SSA phi-node: merge values from multiple contro... |
| 1930 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 1932 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1933 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1934 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 1935 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1936 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 1937 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1938 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1939 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 1940 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 1941 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 1942 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1943 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1944 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 1945 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 1946 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1947 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1948 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1949 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1950 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1951 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1952 | `0x58021a` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x58021a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1954 | `0x58021a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1955 | `0x58021a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1956 | `0x58021a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1957 | `0x58021a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1958 | `0x58021c` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1959 | `0x58021c` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x58021c` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x58021c` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x58021c` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x58021c` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x58021c` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x58021c` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x58021c` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x58021c` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x58021c` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x58021c` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x58021c` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x58021c` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x58021c` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x58021c` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x58021c` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x58021c` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x58021c` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x58021c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x58021c` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x58021c` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x58021c` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x58021c` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x58021c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x58021c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x58021c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x58021c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x58021c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x58021c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x58021c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1989 | `0x580229` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73418, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1990 | `0x58022b` | **CBRANCH** | `` | `(ram, 0x58023a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1991 | `0x580232` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7342c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1992 | `0x580234` | **CBRANCH** | `` | `(ram, 0x5802ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1993 | `0x58023c` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 1994 | `0x58023c` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x58023c` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x58023c` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x58023c` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x58023c` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x58023c` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x58023c` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x58023c` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x58023c` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x58023c` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x58023c` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x58023c` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x58023c` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x58023c` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x58023c` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x58023c` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x58023c` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x58023c` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x58023c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x58023c` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x58023c` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x58023c` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x58023c` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x58023c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x58023c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x58023c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x58023c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x58023c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x58023c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x58023c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2024 | `0x580244` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733ba, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2025 | `0x58024c` | **CBRANCH** | `` | `(ram, 0x58025c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2026 | `0x58024e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7314a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2027 | `0x580256` | **CBRANCH** | `` | `(ram, 0x5802ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2028 | `0x58025e` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2029 | `0x58025e` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x58025e` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x58025e` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x58025e` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x58025e` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x58025e` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x58025e` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x58025e` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x58025e` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x58025e` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x58025e` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x58025e` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x58025e` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x58025e` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x58025e` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x58025e` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x58025e` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x58025e` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x58025e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x58025e` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x58025e` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x58025e` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x58025e` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x58025e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x58025e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x58025e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x58025e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x58025e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x58025e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x58025e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2059 | `0x580266` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733bc, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2060 | `0x58026e` | **CBRANCH** | `` | `(ram, 0x58027e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2061 | `0x580270` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7314c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2062 | `0x580278` | **CBRANCH** | `` | `(ram, 0x5802ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2063 | `0x580280` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2064 | `0x580280` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x580280` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x580280` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x580280` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x580280` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x580280` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x580280` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x580280` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x580280` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x580280` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x580280` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x580280` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x580280` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x580280` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x580280` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x580280` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x580280` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x580280` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x580280` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x580280` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x580280` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x580280` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x580280` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x580280` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x580280` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x580280` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x580280` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x580280` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x580280` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x580280` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2094 | `0x580288` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 2095 | `0x580288` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2096 | `0x580288` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2097 | `0x580288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2098 | `0x58028d` | **CBRANCH** | `` | `(ram, 0x580296, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2099 | `0x58028f` | **INT_ADD** | `(unique, 0x100005f6, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 2100 | `0x58028f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2101 | `0x58028f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2102 | `0x58028f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2103 | `0x580294` | **CBRANCH** | `` | `(ram, 0x5802ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2104 | `0x580298` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2105 | `0x580298` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x580298` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x580298` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x580298` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x580298` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x580298` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x580298` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x580298` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x580298` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x580298` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x580298` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x580298` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x580298` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x580298` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x580298` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x580298` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x580298` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x580298` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x580298` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x580298` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x580298` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x580298` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x580298` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x580298` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x580298` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x580298` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x580298` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x580298` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x580298` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x580298` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2135 | `0x5802a2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4410e0, 8)` | Direct function call |
| 2136 | `0x5802a2` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x5802a2` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x5802a2` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x5802a2` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x5802a2` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x5802a2` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x5802a2` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x5802a2` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x5802a2` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x5802a2` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x5802a2` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x5802a2` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x5802a2` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x5802a2` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x5802a2` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x5802a2` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x5802a2` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x5802a2` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x5802a2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x5802a2` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x5802a2` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x5802a2` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x5802a2` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x5802a2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x5802a2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x5802a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x5802a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x5802a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x5802a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x5802a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2166 | `0x5802a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2167 | `0x5802a9` | **CBRANCH** | `` | `(ram, 0x5802ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2168 | `0x5802ad` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2169 | `0x5802ad` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x5802ad` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x5802ad` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x5802ad` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x5802ad` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x5802ad` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x5802ad` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x5802ad` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x5802ad` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x5802ad` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x5802ad` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x5802ad` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x5802ad` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x5802ad` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x5802ad` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x5802ad` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x5802ad` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x5802ad` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x5802ad` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x5802ad` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x5802ad` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x5802ad` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x5802ad` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x5802ad` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x5802ad` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x5802ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x5802ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x5802ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x5802ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x5802ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2199 | `0x5802b7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5409b0, 8)` | Direct function call |
| 2200 | `0x5802b7` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x5802b7` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x5802b7` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x5802b7` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x5802b7` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x5802b7` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x5802b7` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x5802b7` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x5802b7` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x5802b7` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x5802b7` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x5802b7` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x5802b7` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x5802b7` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x5802b7` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x5802b7` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x5802b7` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x5802b7` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x5802b7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x5802b7` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x5802b7` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x5802b7` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x5802b7` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x5802b7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x5802b7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x5802b7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x5802b7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x5802b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x5802b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x5802b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2230 | `0x5802bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2231 | `0x5802be` | **CBRANCH** | `` | `(ram, 0x5802ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2232 | `0x5802c2` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2233 | `0x5802c2` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x5802c2` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x5802c2` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x5802c2` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x5802c2` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x5802c2` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x5802c2` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x5802c2` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x5802c2` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x5802c2` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x5802c2` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x5802c2` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x5802c2` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x5802c2` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x5802c2` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x5802c2` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x5802c2` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x5802c2` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x5802c2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x5802c2` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x5802c2` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x5802c2` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x5802c2` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x5802c2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x5802c2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x5802c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x5802c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x5802c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x5802c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x5802c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2263 | `0x5802cc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5409e0, 8)` | Direct function call |
| 2264 | `0x5802cc` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x5802cc` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x5802cc` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x5802cc` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x5802cc` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x5802cc` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x5802cc` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x5802cc` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x5802cc` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x5802cc` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x5802cc` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x5802cc` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x5802cc` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x5802cc` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x5802cc` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x5802cc` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x5802cc` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x5802cc` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x5802cc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x5802cc` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x5802cc` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x5802cc` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x5802cc` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x5802cc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x5802cc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x5802cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x5802cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x5802cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x5802cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x5802cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2294 | `0x5802d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2295 | `0x5802d3` | **CBRANCH** | `` | `(ram, 0x5802ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2296 | `0x5802d7` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2297 | `0x5802d7` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x5802d7` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x5802d7` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x5802d7` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x5802d7` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x5802d7` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x5802d7` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x5802d7` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x5802d7` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x5802d7` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x5802d7` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x5802d7` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x5802d7` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x5802d7` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x5802d7` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x5802d7` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x5802d7` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x5802d7` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x5802d7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x5802d7` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x5802d7` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x5802d7` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x5802d7` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x5802d7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x5802d7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x5802d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x5802d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x5802d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x5802d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x5802d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2327 | `0x5802e1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c400, 8)` | Direct function call |
| 2328 | `0x5802e1` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x5802e1` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x5802e1` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x5802e1` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x5802e1` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x5802e1` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x5802e1` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x5802e1` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x5802e1` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x5802e1` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x5802e1` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x5802e1` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x5802e1` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x5802e1` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x5802e1` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x5802e1` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x5802e1` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x5802e1` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x5802e1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x5802e1` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x5802e1` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x5802e1` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x5802e1` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x5802e1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x5802e1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x5802e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x5802e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x5802e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x5802e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x5802e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2358 | `0x5802e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2359 | `0x5802e8` | **CBRANCH** | `` | `(ram, 0x5802ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2360 | `0x5802ec` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2361 | `0x5802ec` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x5802ec` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x5802ec` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x5802ec` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x5802ec` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x5802ec` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x5802ec` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x5802ec` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x5802ec` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x5802ec` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x5802ec` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x5802ec` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x5802ec` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x5802ec` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x5802ec` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x5802ec` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x5802ec` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x5802ec` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x5802ec` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x5802ec` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x5802ec` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x5802ec` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x5802ec` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x5802ec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x5802ec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x5802ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x5802ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x5802ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x5802ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x5802ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2391 | `0x5802f6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c420, 8)` | Direct function call |
| 2392 | `0x5802f6` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x5802f6` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x5802f6` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x5802f6` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x5802f6` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x5802f6` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x5802f6` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x5802f6` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x5802f6` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x5802f6` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x5802f6` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x5802f6` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x5802f6` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x5802f6` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x5802f6` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x5802f6` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x5802f6` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x5802f6` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x5802f6` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x5802f6` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x5802f6` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x5802f6` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x5802f6` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x5802f6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x5802f6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x5802f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x5802f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x5802f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x5802f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x5802f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2422 | `0x5802fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2423 | `0x5802fd` | **CBRANCH** | `` | `(ram, 0x58034e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2424 | `0x5802ff` | **INT_ADD** | `(unique, 0x100005fa, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 2425 | `0x5802ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2426 | `0x5802ff` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 2427 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1...` | SSA phi-node: merge values from multiple contro... |
| 2428 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1...` | SSA phi-node: merge values from multiple contro... |
| 2429 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 2430 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2...` | SSA phi-node: merge values from multiple contro... |
| 2431 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 2432 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2...` | SSA phi-node: merge values from multiple contro... |
| 2433 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 2434 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 2435 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2...` | SSA phi-node: merge values from multiple contro... |
| 2436 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 2437 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 2438 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 2439 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 2440 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1...` | SSA phi-node: merge values from multiple contro... |
| 2441 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2442 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2443 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1...` | SSA phi-node: merge values from multiple contro... |
| 2444 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1...` | SSA phi-node: merge values from multiple contro... |
| 2445 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2446 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2447 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2448 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2449 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2450 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 2451 | `0x5802ff` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 2452 | `0x5802ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2453 | `0x5802ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2454 | `0x5802ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2455 | `0x5802ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2456 | `0x5802ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2457 | `0x5802ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2458 | `0x580306` | **INT_ADD** | `(unique, 0x100005fe, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 2459 | `0x580306` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2460 | `0x580306` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2461 | `0x580309` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 2462 | `0x580312` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 2463 | `0x580312` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000477, 4), (unique, 0x100004ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2464 | `0x580312` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2465 | `0x580312` | **PTRSUB** | `(unique, 0x10000477, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 2466 | `0x580312` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 2467 | `0x580329` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2468 | `0x580337` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2469 | `0x580339` | **BRANCH** | `` | `(ram, 0x580344, 1)` | Unconditional jump to target address |
| | | | | | |
| 2470 | `0x580342` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2471 | `0x580344` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2472 | `0x580349` | **CALL** | `` | `(ram, 0x506ea0, 8), (stack, 0xffffffffffffffd0, 4), (cons...` | Direct function call |
| 2473 | `0x580349` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x580349` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x580349` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x580349` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x580349` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x580349` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x580349` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x580349` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x580349` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x580349` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x580349` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x580349` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x580349` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x580349` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x580349` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x580349` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x580349` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x580349` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x580349` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x580349` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x580349` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x580349` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x580349` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x580349` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x580349` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x580349` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x580349` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x580349` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x580349` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2502 | `0x580349` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2503 | `0x58034e` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1)` | SSA phi-node: merge values from multiple contro... |
| 2504 | `0x58034e` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1)` | SSA phi-node: merge values from multiple contro... |
| 2505 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 2506 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 2507 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2508 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2509 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 2510 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2511 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 2512 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 2513 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 2514 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 2515 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 2516 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 2517 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2518 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2519 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 2520 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 2521 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2522 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2523 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2524 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2525 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2526 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2527 | `0x58034e` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2528 | `0x58034e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2529 | `0x58034e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2530 | `0x58034e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2531 | `0x58034e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2532 | `0x58034e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2533 | `0x580350` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2534 | `0x580350` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x580350` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x580350` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x580350` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x580350` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x580350` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x580350` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x580350` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x580350` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x580350` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x580350` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x580350` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x580350` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x580350` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x580350` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x580350` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x580350` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x580350` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x580350` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x580350` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x580350` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x580350` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x580350` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x580350` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x580350` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x580350` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x580350` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x580350` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x580350` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x580350` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2564 | `0x580358` | **INT_ADD** | `(unique, 0x10000602, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 2565 | `0x580358` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2566 | `0x580358` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2567 | `0x580358` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000602, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2568 | `0x58035d` | **CBRANCH** | `` | `(ram, 0x580366, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2569 | `0x58035f` | **INT_ADD** | `(unique, 0x10000606, 4)` | `(register, 0x0, 4), (const, 0x4e, 4)` | Integer addition |
| 2570 | `0x58035f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2571 | `0x58035f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2572 | `0x58035f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000606, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2573 | `0x580364` | **CBRANCH** | `` | `(ram, 0x580384, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2574 | `0x580368` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2575 | `0x580368` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x580368` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x580368` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x580368` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x580368` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x580368` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x580368` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x580368` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x580368` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x580368` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x580368` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x580368` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x580368` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x580368` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x580368` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x580368` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x580368` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x580368` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x580368` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x580368` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x580368` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x580368` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x580368` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x580368` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x580368` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x580368` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x580368` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x580368` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x580368` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x580368` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2605 | `0x580370` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733a8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2606 | `0x580378` | **CBRANCH** | `` | `(ram, 0x5803b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2607 | `0x58037a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73138, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2608 | `0x580382` | **CBRANCH** | `` | `(ram, 0x5803b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2609 | `0x580384` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 2610 | `0x580384` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2611 | `0x580384` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1)` | SSA phi-node: merge values from multiple contro... |
| 2612 | `0x580384` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1)` | SSA phi-node: merge values from multiple contro... |
| 2613 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 2614 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 2615 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2616 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2617 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 2618 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2619 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 2620 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 2621 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 2622 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 2623 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 2624 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 2625 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2626 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2627 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 2628 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 2629 | `0x580384` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2630 | `0x580384` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2631 | `0x580384` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2632 | `0x580384` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2633 | `0x580384` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2634 | `0x580384` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2635 | `0x580384` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2636 | `0x580384` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2637 | `0x580384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2638 | `0x580384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2639 | `0x580384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2640 | `0x580384` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2641 | `0x580384` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2642 | `0x58038a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2643 | `0x58038c` | **CBRANCH** | `` | `(ram, 0x5803b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2644 | `0x58038e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x29, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2645 | `0x580390` | **CBRANCH** | `` | `(ram, 0x5803b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2646 | `0x580392` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2647 | `0x580394` | **CBRANCH** | `` | `(ram, 0x5803b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2648 | `0x580396` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x16, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2649 | `0x580398` | **CBRANCH** | `` | `(ram, 0x5803b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_4.md)