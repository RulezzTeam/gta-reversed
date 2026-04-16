_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1717 | `0x813f4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e29c4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1718 | `0x813f4d` | **CBRANCH** | `` | `(ram, 0x813f89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1719 | `0x813f4f` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1720 | `0x813f53` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 1721 | `0x813f53` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x813f53` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x813f53` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x813f53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x813f53` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x813f53` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x813f53` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x813f53` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x813f53` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x813f53` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x813f53` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x813f53` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x813f53` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x813f53` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x813f53` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x813f53` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1737 | `0x813f5d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1738 | `0x813f63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 1739 | `0x813f65` | **INT_ADD** | `(unique, 0x100009df, 4)` | `(unique, 0x17200, 4), (const, 0x118, 4)` | Integer addition |
| 1740 | `0x813f65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1741 | `0x813f65` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x7600...` | Indirect (virtual/computed) function call |
| 1742 | `0x813f65` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x813f65` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x813f65` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x813f65` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x813f65` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x813f65` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x813f65` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x813f65` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x813f65` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x813f65` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x813f65` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x813f65` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x813f65` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x813f65` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x813f65` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x813f65` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x813f65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1759 | `0x813f6b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1760 | `0x813f6d` | **CBRANCH** | `` | `(ram, 0x813f7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1761 | `0x813f73` | **COPY** | `(ram, 0xc9abb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1762 | `0x813f79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1763 | `0x813f7b` | **CBRANCH** | `` | `(ram, 0x813f83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1764 | `0x813f7d` | **COPY** | `(ram, 0xc9abb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1765 | `0x813f83` | **COPY** | `(ram, 0x8e29c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1766 | `0x813f83` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1767 | `0x813f89` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x813f89` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x813f89` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x813f89` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x813f89` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x813f89` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x813f89` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x813f89` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x813f89` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x813f89` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x813f89` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x813f89` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x813f89` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x813f89` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x813f89` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1782 | `0x813f89` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1783 | `0x813f89` | **COPY** | `(unique, 0x100008d3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1784 | `0x813f8d` | **INT_ADD** | `(unique, 0x100009e3, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1785 | `0x813f8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1786 | `0x813f8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1787 | `0x813f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1788 | `0x813f90` | **CBRANCH** | `` | `(ram, 0x813fbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1789 | `0x813f92` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 1790 | `0x813f92` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x813f92` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x813f92` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x813f92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x813f92` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x813f92` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x813f92` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x813f92` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x813f92` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x813f92` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x813f92` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x813f92` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x813f92` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x813f92` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x813f92` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x813f92` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1806 | `0x813f97` | **INT_ADD** | `(unique, 0x100009f7, 4)` | `(unique, 0x100008d7, 4), (const, 0x20, 4)` | Integer addition |
| 1807 | `0x813f97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1808 | `0x813f97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1809 | `0x813fa0` | **INT_ADD** | `(unique, 0x100009fb, 4)` | `(unique, 0x100008d7, 4), (const, 0x1c, 4)` | Integer addition |
| 1810 | `0x813fa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1811 | `0x813fa0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1812 | `0x813fa4` | **INT_ADD** | `(unique, 0x100009ff, 4)` | `(unique, 0x100008d7, 4), (const, 0x18, 4)` | Integer addition |
| 1813 | `0x813fa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1814 | `0x813fa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1815 | `0x813fa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 1816 | `0x813faa` | **INT_ADD** | `(unique, 0x10000a03, 4)` | `(unique, 0x100008d7, 4), (const, 0x14, 4)` | Integer addition |
| 1817 | `0x813faa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1818 | `0x813faa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1819 | `0x813faf` | **INT_ADD** | `(unique, 0x10000a07, 4)` | `(unique, 0x100008d3, 4), (const, 0xc, 4)` | Integer addition |
| 1820 | `0x813faf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1821 | `0x813faf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1822 | `0x813fb4` | **INT_ADD** | `(unique, 0x10000a0b, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Integer addition |
| 1823 | `0x813fb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1824 | `0x813fb4` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 1825 | `0x813fb4` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x813fb4` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x813fb4` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x813fb4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x813fb4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x813fb4` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x813fb4` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x813fb4` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x813fb4` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x813fb4` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x813fb4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x813fb4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x813fb4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x813fb4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x813fb4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x813fb4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x813fb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1842 | `0x813fba` | **BRANCH** | `` | `(ram, 0x813fdb, 1)` | Unconditional jump to target address |
| | | | | | |
| 1843 | `0x813fbc` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 1844 | `0x813fbc` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x813fbc` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x813fbc` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x813fbc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x813fbc` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x813fbc` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x813fbc` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x813fbc` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x813fbc` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x813fbc` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x813fbc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x813fbc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x813fbc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x813fbc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x813fbc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x813fbc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1860 | `0x813fc1` | **INT_ADD** | `(unique, 0x100009e7, 4)` | `(unique, 0x100008d7, 4), (const, 0x20, 4)` | Integer addition |
| 1861 | `0x813fc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1862 | `0x813fc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1863 | `0x813fca` | **INT_ADD** | `(unique, 0x100009eb, 4)` | `(unique, 0x100008d7, 4), (const, 0x14, 4)` | Integer addition |
| 1864 | `0x813fca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1865 | `0x813fca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1866 | `0x813fcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 1867 | `0x813fd0` | **INT_ADD** | `(unique, 0x100009ef, 4)` | `(unique, 0x100008d3, 4), (const, 0xc, 4)` | Integer addition |
| 1868 | `0x813fd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1869 | `0x813fd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1870 | `0x813fd5` | **INT_ADD** | `(unique, 0x100009f3, 4)` | `(unique, 0x17200, 4), (const, 0x144, 4)` | Integer addition |
| 1871 | `0x813fd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1872 | `0x813fd5` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 1873 | `0x813fd5` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x813fd5` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x813fd5` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x813fd5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x813fd5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x813fd5` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x813fd5` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x813fd5` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x813fd5` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x813fd5` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x813fd5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x813fd5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x813fd5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x813fd5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x813fd5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x813fd5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x813fd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1890 | `0x813fdb` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 1891 | `0x813fdb` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1892 | `0x813fdb` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1893 | `0x813fdb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1894 | `0x813fdb` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1895 | `0x813fdb` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1896 | `0x813fdb` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1897 | `0x813fdb` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1898 | `0x813fdb` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1899 | `0x813fdb` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1900 | `0x813fdb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1901 | `0x813fdb` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1902 | `0x813fdb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1903 | `0x813fdb` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1904 | `0x813fdb` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1905 | `0x813fdb` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1906 | `0x813fdd` | **CALL** | `` | `(ram, 0x7fde70, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 1907 | `0x813fdd` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x813fdd` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x813fdd` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x813fdd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x813fdd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x813fdd` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x813fdd` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x813fdd` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x813fdd` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x813fdd` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x813fdd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x813fdd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x813fdd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x813fdd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x813fdd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x813fdd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1923 | `0x813fe6` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x18, 4), (c...` | Direct function call |
| 1924 | `0x813fe6` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x813fe6` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x813fe6` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x813fe6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x813fe6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x813fe6` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x813fe6` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x813fe6` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x813fe6` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x813fe6` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x813fe6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x813fe6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x813fe6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x813fe6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x813fe6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x813fe6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1940 | `0x813fef` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0xb, 4), (co...` | Direct function call |
| 1941 | `0x813fef` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x813fef` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x813fef` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x813fef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x813fef` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x813fef` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x813fef` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x813fef` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x813fef` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x813fef` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x813fef` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x813fef` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x813fef` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x813fef` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x813fef` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x813fef` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1957 | `0x813ffe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1958 | `0x813ffe` | **COPY** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4)` | Direct copy/assignment of a value |
| 1959 | `0x813ffe` | **COPY** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4)` | Direct copy/assignment of a value |
| 1960 | `0x813ffe` | **COPY** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4)` | Direct copy/assignment of a value |
| 1961 | `0x813ffe` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1962 | `0x813ffe` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 1963 | `0x813ffe` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 1964 | `0x813ffe` | **COPY** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4)` | Direct copy/assignment of a value |
| 1965 | `0x813ffe` | **COPY** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4)` | Direct copy/assignment of a value |
| 1966 | `0x813ffe` | **COPY** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4)` | Direct copy/assignment of a value |
| 1967 | `0x813ffe` | **COPY** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1968 | `0x814003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1969 | `0x814003` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100008eb, 4), (unique, 0x100008ef, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1970 | `0x814003` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 1971 | `0x814003` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1972 | `0x814003` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1973 | `0x814003` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1974 | `0x814003` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1975 | `0x814003` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1976 | `0x814003` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1977 | `0x814003` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1978 | `0x814003` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1979 | `0x814003` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1980 | `0x814003` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x814003` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x814003` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x814003` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1984 | `0x814003` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x814003` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1986 | `0x814003` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1987 | `0x814003` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1988 | `0x814003` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x814003` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1990 | `0x81400e` | **CALL** | `` | `(ram, 0x814270, 8), (stack, 0x18, 4), (const, 0x0, 4), (u...` | Direct function call |
| 1991 | `0x81400e` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x81400e` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x81400e` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x81400e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x81400e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x81400e` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x81400e` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x81400e` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x81400e` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x81400e` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x81400e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x81400e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x81400e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x81400e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x81400e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x81400e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x81400e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x81400e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x81400e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x81400e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2011 | `0x814016` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fe190, 8)` | Direct function call |
| 2012 | `0x814016` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x814016` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x814016` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x814016` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x814016` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x814016` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x814016` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x814016` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x814016` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x814016` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x814016` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x814016` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x814016` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x814016` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x814016` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x814016` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x814016` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x814016` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x814016` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x814016` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2032 | `0x81401b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2033 | `0x81401d` | **CBRANCH** | `` | `(ram, 0x814029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2034 | `0x814021` | **CALL** | `` | `(ram, 0x7fe0a0, 8), (const, 0x1, 4)` | Direct function call |
| 2035 | `0x814021` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x814021` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x814021` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x814021` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x814021` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x814021` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x814021` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x814021` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x814021` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x814021` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x814021` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x814021` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x814021` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x814021` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x814021` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x814021` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x814021` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x814021` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x814021` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x814021` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2055 | `0x814029` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 2056 | `0x814029` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2057 | `0x814029` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x814029` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2059 | `0x814029` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2060 | `0x814029` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2061 | `0x814029` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2062 | `0x814029` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2063 | `0x814029` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x814029` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x814029` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x814029` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x814029` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2068 | `0x814029` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2069 | `0x814029` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2070 | `0x814029` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2071 | `0x814029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2072 | `0x814029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2073 | `0x814029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2074 | `0x814029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2075 | `0x81402f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2076 | `0x814036` | **INT_ADD** | `(unique, 0x10000a3b, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 2077 | `0x814036` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2078 | `0x814036` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 2079 | `0x814036` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x814036` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x814036` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x814036` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x814036` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x814036` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x814036` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x814036` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x814036` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x814036` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x814036` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x814036` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x814036` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x814036` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x814036` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x814036` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x814036` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x814036` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x814036` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x814036` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x814036` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2100 | `0x81403f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2101 | `0x814046` | **INT_ADD** | `(unique, 0x10000a3f, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 2102 | `0x814046` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2103 | `0x814046` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 2104 | `0x814046` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x814046` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x814046` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x814046` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x814046` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x814046` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x814046` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x814046` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x814046` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x814046` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x814046` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x814046` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x814046` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x814046` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x814046` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x814046` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x814046` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x814046` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x814046` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x814046` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x814046` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2125 | `0x81404b` | **CALL** | `` | `(ram, 0x7fdc30, 8), (const, 0x5, 4)` | Direct function call |
| 2126 | `0x81404b` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x81404b` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x81404b` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x81404b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x81404b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x81404b` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x81404b` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x81404b` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x81404b` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x81404b` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x81404b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x81404b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x81404b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x81404b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x81404b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x81404b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x81404b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x81404b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x81404b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x81404b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2146 | `0x814052` | **CALL** | `` | `(ram, 0x7fdc80, 8), (const, 0x2, 4)` | Direct function call |
| 2147 | `0x814052` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x814052` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x814052` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x814052` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x814052` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x814052` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x814052` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x814052` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x814052` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x814052` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x814052` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x814052` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x814052` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x814052` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x814052` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x814052` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x814052` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x814052` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x814052` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x814052` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2167 | `0x81405c` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 2168 | `0x81405f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 2169 | `0x814061` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 2170 | `0x814064` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 2171 | `0x814066` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 2172 | `0x814069` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 2173 | `0x81406b` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2174 | `0x81406e` | **CBRANCH** | `` | `(ram, 0x8140c2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2175 | `0x814073` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x3c, 4), (register, 0x1c, 4)` | Direct function call |
| 2176 | `0x814073` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x814073` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x814073` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x814073` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x814073` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x814073` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x814073` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x814073` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x814073` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x814073` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x814073` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x814073` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x814073` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x814073` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x814073` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x814073` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x814073` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x814073` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x814073` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x814073` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2196 | `0x81407e` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 2197 | `0x81407e` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x81407e` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x81407e` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x81407e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x81407e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x81407e` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x81407e` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x81407e` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x81407e` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x81407e` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x81407e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x81407e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x81407e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x81407e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x81407e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x81407e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x81407e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x81407e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x81407e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x81407e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2217 | `0x814089` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x2, 4), (co...` | Direct function call |
| 2218 | `0x814089` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x814089` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x814089` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x814089` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x814089` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x814089` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x814089` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x814089` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x814089` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x814089` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x814089` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x814089` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x814089` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x814089` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x814089` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x814089` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x814089` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x814089` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x814089` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x814089` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2238 | `0x814094` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x3, 4), (co...` | Direct function call |
| 2239 | `0x814094` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x814094` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x814094` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x814094` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x814094` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x814094` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x814094` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x814094` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x814094` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x814094` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x814094` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x814094` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x814094` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x814094` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x814094` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x814094` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x814094` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x814094` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x814094` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x814094` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2259 | `0x81409f` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| 2260 | `0x81409f` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x81409f` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x81409f` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x81409f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x81409f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x81409f` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x81409f` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x81409f` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x81409f` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x81409f` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x81409f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x81409f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x81409f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x81409f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x81409f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x81409f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x81409f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x81409f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x81409f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x81409f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2280 | `0x8140aa` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x5, 4), (co...` | Direct function call |
| 2281 | `0x8140aa` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x8140aa` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x8140aa` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x8140aa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x8140aa` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x8140aa` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x8140aa` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x8140aa` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x8140aa` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x8140aa` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x8140aa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x8140aa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x8140aa` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x8140aa` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x8140aa` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x8140aa` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x8140aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x8140aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x8140aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x8140aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2301 | `0x8140b8` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x6, 4), (co...` | Direct function call |
| 2302 | `0x8140b8` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x8140b8` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x8140b8` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x8140b8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x8140b8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x8140b8` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x8140b8` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x8140b8` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x8140b8` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x8140b8` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x8140b8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x8140b8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x8140b8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x8140b8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x8140b8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x8140b8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x8140b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x8140b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x8140b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x8140b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2322 | `0x8140c0` | **BRANCH** | `` | `(ram, 0x8140f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 2323 | `0x8140c8` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 2324 | `0x8140c8` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x8140c8` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x8140c8` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x8140c8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x8140c8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x8140c8` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x8140c8` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x8140c8` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x8140c8` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x8140c8` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x8140c8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x8140c8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x8140c8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x8140c8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x8140c8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x8140c8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x8140c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x8140c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x8140c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x8140c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2344 | `0x8140d3` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x2, 4), (co...` | Direct function call |
| 2345 | `0x8140d3` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x8140d3` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x8140d3` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x8140d3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x8140d3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x8140d3` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x8140d3` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x8140d3` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x8140d3` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x8140d3` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x8140d3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x8140d3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x8140d3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x8140d3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x8140d3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x8140d3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x8140d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x8140d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x8140d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x8140d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2365 | `0x8140de` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| 2366 | `0x8140de` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x8140de` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x8140de` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x8140de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x8140de` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x8140de` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x8140de` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x8140de` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x8140de` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x8140de` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x8140de` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x8140de` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x8140de` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x8140de` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x8140de` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x8140de` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x8140de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x8140de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x8140de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x8140de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2386 | `0x8140e9` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x5, 4), (co...` | Direct function call |
| 2387 | `0x8140e9` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x8140e9` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x8140e9` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x8140e9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x8140e9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x8140e9` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x8140e9` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x8140e9` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x8140e9` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x8140e9` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x8140e9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x8140e9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x8140e9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x8140e9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x8140e9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x8140e9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x8140e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x8140e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x8140e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x8140e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2407 | `0x8140f1` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 2408 | `0x8140f1` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2409 | `0x8140f1` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2410 | `0x8140f1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2411 | `0x8140f1` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2412 | `0x8140f1` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2413 | `0x8140f1` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2414 | `0x8140f1` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2415 | `0x8140f1` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2416 | `0x8140f1` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2417 | `0x8140f1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2418 | `0x8140f1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2419 | `0x8140f1` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2420 | `0x8140f1` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2421 | `0x8140f1` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2422 | `0x8140f1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2423 | `0x8140f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2424 | `0x8140f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2425 | `0x8140f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2426 | `0x8140f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2427 | `0x8140f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2428 | `0x8140fb` | **CALL** | `` | `(ram, 0x7fc320, 8), (const, 0x89, 4), (unique, 0x7600, 4)` | Direct function call |
| 2429 | `0x8140fb` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x8140fb` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x8140fb` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x8140fb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x8140fb` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x8140fb` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x8140fb` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x8140fb` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x8140fb` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x8140fb` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x8140fb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x8140fb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x8140fb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x8140fb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x8140fb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x8140fb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x8140fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x8140fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x8140fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x8140fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2449 | `0x814100` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2450 | `0x814107` | **CALL** | `` | `(ram, 0x7fc320, 8), (const, 0xe, 4), (unique, 0x7600, 4)` | Direct function call |
| 2451 | `0x814107` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x814107` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x814107` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x814107` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x814107` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x814107` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x814107` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x814107` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x814107` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x814107` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x814107` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x814107` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x814107` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x814107` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x814107` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x814107` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x814107` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x814107` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x814107` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x814107` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2471 | `0x81410c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2472 | `0x814113` | **CALL** | `` | `(ram, 0x7fc320, 8), (const, 0x1c, 4), (unique, 0x7600, 4)` | Direct function call |
| 2473 | `0x814113` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x814113` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x814113` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x814113` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x814113` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x814113` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x814113` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x814113` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x814113` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x814113` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x814113` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x814113` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x814113` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x814113` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x814113` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x814113` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x814113` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x814113` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x814113` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x814113` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2493 | `0x81411f` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x89, 4), (const, 0x0, 4)` | Direct function call |
| 2494 | `0x81411f` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x81411f` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x81411f` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x81411f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x81411f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x81411f` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x81411f` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x81411f` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2502 | `0x81411f` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x81411f` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x81411f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x81411f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x81411f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x81411f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x81411f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x81411f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x81411f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x81411f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x81411f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x81411f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2514 | `0x814128` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0xe, 4), (const, 0x0, 4)` | Direct function call |
| 2515 | `0x814128` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x814128` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x814128` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x814128` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x814128` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x814128` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x814128` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x814128` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x814128` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x814128` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x814128` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x814128` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x814128` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x814128` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x814128` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x814128` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x814128` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x814128` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x814128` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x814128` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2535 | `0x814134` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2536 | `0x814136` | **CBRANCH** | `` | `(ram, 0x814150, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2537 | `0x814138` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2538 | `0x81413f` | **CALL** | `` | `(ram, 0x7fc320, 8), (const, 0x22, 4), (unique, 0x7600, 4)` | Direct function call |
| 2539 | `0x81413f` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x81413f` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x81413f` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x81413f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x81413f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x81413f` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x81413f` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x81413f` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x81413f` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x81413f` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x81413f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x81413f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x81413f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x81413f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x81413f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x81413f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x81413f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x81413f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x81413f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x81413f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2559 | `0x814148` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x22, 4), (const, 0x0, 4)` | Direct function call |
| 2560 | `0x814148` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x814148` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x814148` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x814148` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x814148` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x814148` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x814148` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x814148` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x814148` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x814148` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x814148` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x814148` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x814148` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x814148` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x814148` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x814148` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x814148` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x814148` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x814148` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x814148` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2580 | `0x814150` | **INT_ADD** | `(unique, 0x10000a43, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 2581 | `0x814150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2582 | `0x814150` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 2583 | `0x814150` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2584 | `0x814150` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2585 | `0x814150` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2586 | `0x814150` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2587 | `0x814150` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2588 | `0x814150` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2589 | `0x814150` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2590 | `0x814150` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2591 | `0x814150` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2592 | `0x814150` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2593 | `0x814150` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2594 | `0x814150` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2595 | `0x814150` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2596 | `0x814150` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2597 | `0x814150` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2598 | `0x814150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2599 | `0x814150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2600 | `0x814150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2601 | `0x814150` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2602 | `0x814150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2603 | `0x814153` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2604 | `0x814155` | **CBRANCH** | `` | `(ram, 0x814182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2605 | `0x814157` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 2606 | `0x814157` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x814157` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x814157` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x814157` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x814157` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x814157` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x814157` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x814157` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x814157` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x814157` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x814157` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x814157` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x814157` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x814157` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x814157` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x814157` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x814157` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x814157` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x814157` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x814157` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2626 | `0x81415c` | **INT_ADD** | `(unique, 0x10000a57, 4)` | `(unique, 0x100008d7, 4), (const, 0x20, 4)` | Integer addition |
| 2627 | `0x81415c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2628 | `0x81415c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a57, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_4.md)