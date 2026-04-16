_Part 3 of 7_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1712 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1713 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1714 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1715 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1716 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x78f0f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x78f0f3` | **COPY** | `(unique, 0x10000cd3, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1721 | `0x78f0f6` | **CBRANCH** | `` | `(ram, 0x78fa7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1722 | `0x78f104` | **INT_MULT** | `(unique, 0x100007be, 4)` | `(unique, 0x100014cf, 4), (const, 0x2, 4)` | Integer multiplication |
| 1723 | `0x78f104` | **CAST** | `(unique, 0x100014cf, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1724 | `0x78f109` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100014d3, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 1725 | `0x78f109` | **CAST** | `(unique, 0x100014d3, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1726 | `0x78f10f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30000000, 4)` | Bitwise OR |
| | | | | | |
| 1727 | `0x78f117` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (unique, 0x100007...` | Direct function call |
| 1728 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x78f117` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x78f117` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x78f117` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x78f117` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1750 | `0x78f11e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1751 | `0x78f120` | **CBRANCH** | `` | `(ram, 0x78f267, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1752 | `0x78f12b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 1753 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x78f12b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x78f12b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x78f12b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x78f12b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1775 | `0x78f132` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1776 | `0x78f134` | **CBRANCH** | `` | `(ram, 0x78f267, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1777 | `0x78f13a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1778 | `0x78f141` | **LOAD** | `(unique, 0x100014d7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1779 | `0x78f141` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 1780 | `0x78f141` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100014d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1781 | `0x78f144` | **LOAD** | `(unique, 0x100014db, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1782 | `0x78f144` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000cd3, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1783 | `0x78f144` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100014db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1784 | `0x78f147` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1785 | `0x78f149` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 1786 | `0x78f14b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1787 | `0x78f14e` | **CBRANCH** | `` | `(ram, 0x78f153, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1788 | `0x78f150` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1789 | `0x78f153` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1790 | `0x78f159` | **LOAD** | `(unique, 0x100014df, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1791 | `0x78f159` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 1792 | `0x78f159` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100014df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1793 | `0x78f15c` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100014e3, 4), (const, 0x4, 4)` | Integer multiplication |
| 1794 | `0x78f15c` | **CAST** | `(unique, 0x100014e3, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1795 | `0x78f163` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100014e7, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 1796 | `0x78f163` | **COPY** | `(unique, 0x10000e87, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1797 | `0x78f163` | **COPY** | `(unique, 0x100010bf, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1798 | `0x78f163` | **CAST** | `(unique, 0x100014e7, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1799 | `0x78f166` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1800 | `0x78f166` | **CBRANCH** | `` | `(ram, 0x78f168, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1801 | `0x78f166` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1802 | `0x78f166` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1803 | `0x78f166` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1804 | `0x78f166` | **BRANCH** | `` | `(ram, 0x78f166, 1)` | Unconditional jump to target address |
| 1805 | `0x78f166` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x78f166` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e87, 4), (unique, 0x10000e8b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1807 | `0x78f166` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010bf, 4), (unique, 0x100010c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x78f166` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1809 | `0x78f166` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1810 | `0x78f166` | **COPY** | `(unique, 0x10000e8b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1811 | `0x78f166` | **COPY** | `(unique, 0x100010c3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1812 | `0x78f16a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1813 | `0x78f16d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1814 | `0x78f16d` | **COPY** | `(unique, 0x10000e4f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1815 | `0x78f16d` | **COPY** | `(unique, 0x10001087, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1816 | `0x78f171` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1817 | `0x78f171` | **CBRANCH** | `` | `(ram, 0x78f173, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1818 | `0x78f171` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1819 | `0x78f171` | **INT_ADD** | `(unique, 0x100014ef, 4)` | `(unique, 0x100014eb, 4), (const, 0x1, 4)` | Integer addition |
| 1820 | `0x78f171` | **INT_ADD** | `(unique, 0x100014f7, 4)` | `(unique, 0x100014f3, 4), (const, 0x1, 4)` | Integer addition |
| 1821 | `0x78f171` | **LOAD** | `(unique, 0x10000c63, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1822 | `0x78f171` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100014fb, 4), (unique, 0x12...` | Store value to memory address |
| 1823 | `0x78f171` | **BRANCH** | `` | `(ram, 0x78f171, 1)` | Unconditional jump to target address |
| 1824 | `0x78f171` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1825 | `0x78f171` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e4f, 4), (unique, 0x10000e53, 4)` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x78f171` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001087, 4), (unique, 0x1000108b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x78f171` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000c63, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1828 | `0x78f171` | **COPY** | `(unique, 0x10000e53, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1829 | `0x78f171` | **COPY** | `(unique, 0x1000108b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1830 | `0x78f171` | **CAST** | `(unique, 0x100014eb, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1831 | `0x78f171` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100014ef, 4)` | Type cast without changing bit representation |
| 1832 | `0x78f171` | **CAST** | `(unique, 0x100014f3, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1833 | `0x78f171` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100014f7, 4)` | Type cast without changing bit representation |
| 1834 | `0x78f171` | **CAST** | `(unique, 0x100014fb, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1835 | `0x78f173` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1836 | `0x78f176` | **CBRANCH** | `` | `(ram, 0x78f17b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1837 | `0x78f178` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1838 | `0x78f17b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1839 | `0x78f17e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1840 | `0x78f17e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1841 | `0x78f183` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10001503, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 1842 | `0x78f183` | **CAST** | `(unique, 0x10001503, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1843 | `0x78f186` | **INT_ADD** | `(unique, 0x100014ff, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 1844 | `0x78f186` | **COPY** | `(unique, 0x10000e07, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1845 | `0x78f186` | **COPY** | `(unique, 0x1000103f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 1846 | `0x78f186` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100014ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1847 | `0x78f188` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1848 | `0x78f188` | **CBRANCH** | `` | `(ram, 0x78f18a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1849 | `0x78f188` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1850 | `0x78f188` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1851 | `0x78f188` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1852 | `0x78f188` | **BRANCH** | `` | `(ram, 0x78f188, 1)` | Unconditional jump to target address |
| 1853 | `0x78f188` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1854 | `0x78f188` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000e07, 4), (unique, 0x10000e0b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1855 | `0x78f188` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000103f, 4), (unique, 0x10001043, 4)` | SSA phi-node: merge values from multiple contro... |
| 1856 | `0x78f188` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1857 | `0x78f188` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1858 | `0x78f188` | **COPY** | `(unique, 0x10000e0b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1859 | `0x78f188` | **COPY** | `(unique, 0x10001043, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1860 | `0x78f18c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1861 | `0x78f18c` | **COPY** | `(unique, 0x10000dd7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1862 | `0x78f18c` | **COPY** | `(unique, 0x1000100f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1863 | `0x78f18f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1864 | `0x78f18f` | **CBRANCH** | `` | `(ram, 0x78f191, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1865 | `0x78f18f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1866 | `0x78f18f` | **INT_ADD** | `(unique, 0x1000150b, 4)` | `(unique, 0x10001507, 4), (const, 0x1, 4)` | Integer addition |
| 1867 | `0x78f18f` | **INT_ADD** | `(unique, 0x10001513, 4)` | `(unique, 0x1000150f, 4), (const, 0x1, 4)` | Integer addition |
| 1868 | `0x78f18f` | **LOAD** | `(unique, 0x10000c67, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1869 | `0x78f18f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001517, 4), (unique, 0x12...` | Store value to memory address |
| 1870 | `0x78f18f` | **BRANCH** | `` | `(ram, 0x78f18f, 1)` | Unconditional jump to target address |
| 1871 | `0x78f18f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1872 | `0x78f18f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000dd7, 4), (unique, 0x10000ddb, 4)` | SSA phi-node: merge values from multiple contro... |
| 1873 | `0x78f18f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000100f, 4), (unique, 0x10001013, 4)` | SSA phi-node: merge values from multiple contro... |
| 1874 | `0x78f18f` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000c67, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1875 | `0x78f18f` | **COPY** | `(unique, 0x10000ddb, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1876 | `0x78f18f` | **COPY** | `(unique, 0x10001013, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1877 | `0x78f18f` | **CAST** | `(unique, 0x10001507, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1878 | `0x78f18f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000150b, 4)` | Type cast without changing bit representation |
| 1879 | `0x78f18f` | **CAST** | `(unique, 0x1000150f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1880 | `0x78f18f` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10001513, 4)` | Type cast without changing bit representation |
| 1881 | `0x78f18f` | **CAST** | `(unique, 0x10001517, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1882 | `0x78f191` | **INT_ADD** | `(unique, 0x1000151b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1883 | `0x78f191` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1884 | `0x78f191` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000151b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1885 | `0x78f197` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000151f, 4), (const, 0x4, 4)` | Integer multiplication |
| 1886 | `0x78f197` | **INT_ADD** | `(unique, 0x10001523, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1887 | `0x78f197` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1888 | `0x78f197` | **CAST** | `(unique, 0x1000151f, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 1889 | `0x78f197` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1890 | `0x78f19f` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 1891 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x78f19f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x78f19f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x78f19f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x78f19f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1913 | `0x78f1a7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd4, 4), (const...` | Store value to memory address |
| | | | | | |
| 1914 | `0x78f1ad` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd0, 4), (const...` | Store value to memory address |
| | | | | | |
| 1915 | `0x78f1b0` | **INT_ADD** | `(unique, 0x1000152b, 4)` | `(unique, 0x10001527, 4), (const, 0x1, 4)` | Integer addition |
| 1916 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1917 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1918 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1922 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1923 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1924 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1926 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1928 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1930 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1932 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1933 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1934 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 1935 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1936 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1937 | `0x78f1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1938 | `0x78f1b0` | **CAST** | `(unique, 0x10001527, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 1939 | `0x78f1b0` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000152b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1940 | `0x78f1b6` | **INT_ADD** | `(unique, 0x1000152f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1941 | `0x78f1b6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1942 | `0x78f1b6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1943 | `0x78f1b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000152f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1944 | `0x78f1b9` | **CBRANCH** | `` | `(ram, 0x78ee70, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1945 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1946 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1947 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 1948 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1949 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1950 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1951 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1952 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1954 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1955 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1956 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1957 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1958 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1959 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1960 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1961 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1962 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1963 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1964 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1965 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1966 | `0x78f1bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1967 | `0x78f1c1` | **CALL** | `` | `(ram, 0x78937f, 8)` | Direct function call |
| 1968 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x78f1c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x78f1c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x78f1c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x78f1c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1990 | `0x78f1c6` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1991 | `0x78f1ca` | **INT_ADD** | `(unique, 0x10001533, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1992 | `0x78f1ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1993 | `0x78f1ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1994 | `0x78f1ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1995 | `0x78f1ce` | **CBRANCH** | `` | `(ram, 0x78fa5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1996 | `0x78f1d4` | **INT_ADD** | `(unique, 0x10001537, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1997 | `0x78f1d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1998 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1999 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2000 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2001 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2002 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2003 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2004 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2005 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2006 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2007 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2008 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2009 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2010 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2011 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2012 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2013 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2014 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2015 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2016 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2017 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2018 | `0x78f1d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2019 | `0x78f1d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2020 | `0x78f1da` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000153b, 4), (const, 0x4, 4)` | Integer multiplication |
| 2021 | `0x78f1da` | **INT_ADD** | `(unique, 0x1000153f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2022 | `0x78f1da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2023 | `0x78f1da` | **CAST** | `(unique, 0x1000153b, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 2024 | `0x78f1da` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000153f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2025 | `0x78f1e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855b1, 8)` | Direct function call |
| 2026 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10001203, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x78f1e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x78f1e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x78f1e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x78f1e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x78f1e2` | **COPY** | `(unique, 0x10001203, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2049 | `0x78f1e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2050 | `0x78f1e9` | **CBRANCH** | `` | `(ram, 0x78f205, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2051 | `0x78f1ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855c3, 8)` | Direct function call |
| 2052 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x78f1ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x78f1ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x78f1ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x78f1ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2074 | `0x78f1f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2075 | `0x78f1f4` | **CBRANCH** | `` | `(ram, 0x78f205, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2076 | `0x78f1f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855d5, 8)` | Direct function call |
| 2077 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x78f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x78f1f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x78f1f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x78f1f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2099 | `0x78f1fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2100 | `0x78f1ff` | **CBRANCH** | `` | `(ram, 0x78fa4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2101 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2104 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2105 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2106 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2107 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2108 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2109 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2110 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2111 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2112 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2113 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2114 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2115 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2116 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2117 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2118 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2119 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2120 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2121 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2122 | `0x78f205` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2123 | `0x78f207` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785545, 8)` | Direct function call |
| 2124 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x78f207` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x78f207` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x78f207` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x78f207` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2146 | `0x78f20c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2147 | `0x78f20e` | **CBRANCH** | `` | `(ram, 0x78f21d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2148 | `0x78f210` | **INT_ADD** | `(unique, 0x10001543, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 2149 | `0x78f210` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2150 | `0x78f210` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 2151 | `0x78f210` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2152 | `0x78f210` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2153 | `0x78f217` | **CBRANCH** | `` | `(ram, 0x78fa4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2154 | `0x78f21d` | **LOAD** | `(unique, 0x10001547, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2155 | `0x78f21d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2156 | `0x78f21d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2157 | `0x78f220` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2158 | `0x78f222` | **INT_ADD** | `(unique, 0x1000154b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2159 | `0x78f222` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2160 | `0x78f222` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000154b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2161 | `0x78f225` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2162 | `0x78f225` | **INT_ADD** | `(unique, 0x1000154f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2163 | `0x78f225` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2164 | `0x78f225` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000154f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2165 | `0x78f228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2166 | `0x78f22a` | **INT_ADD** | `(unique, 0x10001553, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2167 | `0x78f22a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2168 | `0x78f22a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2169 | `0x78f230` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2170 | `0x78f230` | **INT_ADD** | `(unique, 0x10001557, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2171 | `0x78f230` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2172 | `0x78f230` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2173 | `0x78f233` | **INT_ADD** | `(unique, 0x1000155b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 2174 | `0x78f233` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2175 | `0x78f233` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000155b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2176 | `0x78f236` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2177 | `0x78f23b` | **CBRANCH** | `` | `(ram, 0x78fa4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2178 | `0x78f241` | **INT_ADD** | `(unique, 0x1000155f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 2179 | `0x78f241` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2180 | `0x78f241` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000155f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2181 | `0x78f244` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2182 | `0x78f248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2183 | `0x78f248` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2184 | `0x78f248` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2185 | `0x78f252` | **CBRANCH** | `` | `(ram, 0x78f2a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2186 | `0x78f254` | **LOAD** | `(unique, 0x10001563, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2187 | `0x78f254` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2188 | `0x78f254` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2189 | `0x78f25a` | **LOAD** | `(unique, 0x10001567, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2190 | `0x78f25a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2191 | `0x78f25a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2192 | `0x78f260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2193 | `0x78f260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2194 | `0x78f260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2195 | `0x78f263` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd4, 4)` | Load value from memory address |
| | | | | | |
| 2196 | `0x78f265` | **BRANCH** | `` | `(ram, 0x78f295, 1)` | Unconditional jump to target address |
| | | | | | |
| 2197 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2198 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2199 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2200 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2201 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2202 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2203 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2204 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2205 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2206 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2207 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2208 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2209 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2210 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2211 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2212 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2213 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2214 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2215 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2216 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2217 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2218 | `0x78f269` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2219 | `0x78f26b` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 2220 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x78f26b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x78f26b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x78f26b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x78f26b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2242 | `0x78f270` | **BRANCH** | `` | `(ram, 0x78fa68, 1)` | Unconditional jump to target address |
| | | | | | |
| 2243 | `0x78f275` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2244 | `0x78f275` | **INT_ADD** | `(unique, 0x1000156b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2245 | `0x78f275` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2246 | `0x78f275` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000156b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2247 | `0x78f278` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2248 | `0x78f27a` | **INT_ADD** | `(unique, 0x1000156f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2249 | `0x78f27a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2250 | `0x78f27a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000156f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2251 | `0x78f27d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2252 | `0x78f27d` | **INT_ADD** | `(unique, 0x10001573, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2253 | `0x78f27d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2254 | `0x78f27d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001573, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2255 | `0x78f280` | **INT_ADD** | `(unique, 0x10001577, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2256 | `0x78f280` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2257 | `0x78f280` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 2258 | `0x78f280` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2259 | `0x78f280` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001577, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2260 | `0x78f284` | **CBRANCH** | `` | `(ram, 0x78f292, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2261 | `0x78f284` | **COPY** | `(unique, 0x1000121b, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2262 | `0x78f286` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2263 | `0x78f286` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2264 | `0x78f289` | **INT_ADD** | `(unique, 0x1000157b, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 2265 | `0x78f289` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000157b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2266 | `0x78f28a` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2267 | `0x78f28d` | **CBRANCH** | `` | `(ram, 0x78f292, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 2268 | `0x78f28d` | **COPY** | `(unique, 0x1000121f, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2269 | `0x78f28f` | **COPY** | `(unique, 0x10001223, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2270 | `0x78f292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2271 | `0x78f292` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000121b, 4), (unique, 0x1000121f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2272 | `0x78f292` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2273 | `0x78f295` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2274 | `0x78f295` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2275 | `0x78f295` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2276 | `0x78f298` | **CBRANCH** | `` | `(ram, 0x78f275, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2277 | `0x78f29a` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2278 | `0x78f29e` | **INT_ADD** | `(unique, 0x10001583, 4)` | `(unique, 0x1000157f, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2279 | `0x78f29e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2280 | `0x78f29e` | **CAST** | `(unique, 0x1000157f, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 2281 | `0x78f29e` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2282 | `0x78f2a1` | **CBRANCH** | `` | `(ram, 0x78f260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2283 | `0x78f2a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2284 | `0x78f2a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2285 | `0x78f2a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2286 | `0x78f2a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2287 | `0x78f2a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 2288 | `0x78f2a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2289 | `0x78f2a7` | **CBRANCH** | `` | `(ram, 0x78f2f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2290 | `0x78f2a7` | **COPY** | `(unique, 0x100011fb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2291 | `0x78f2a9` | **LOAD** | `(unique, 0x10001587, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2292 | `0x78f2a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2293 | `0x78f2a9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2294 | `0x78f2ac` | **LOAD** | `(unique, 0x1000158b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2295 | `0x78f2ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2296 | `0x78f2ac` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000158b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2297 | `0x78f2b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2298 | `0x78f2b2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2299 | `0x78f2b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100011fb, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2300 | `0x78f2b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2301 | `0x78f2b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2302 | `0x78f2b4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2303 | `0x78f2b4` | **INT_ADD** | `(unique, 0x1000158f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2304 | `0x78f2b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2305 | `0x78f2b4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000158f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2306 | `0x78f2b7` | **LOAD** | `(unique, 0x10001593, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2307 | `0x78f2b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2308 | `0x78f2b7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2309 | `0x78f2bd` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4)` | Unsigned integer less-than (<) |
| 2310 | `0x78f2bd` | **CBRANCH** | `` | `(ram, 0x78f2e1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 2311 | `0x78f2bd` | **COPY** | `(unique, 0x100011f3, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 2312 | `0x78f2bd` | **COPY** | `(unique, 0x10001207, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2313 | `0x78f2c2` | **BRANCH** | `` | `(ram, 0x78f2e1, 1)` | Unconditional jump to target address |
| 2314 | `0x78f2c2` | **COPY** | `(unique, 0x100011f7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 2315 | `0x78f2c2` | **COPY** | `(unique, 0x1000120b, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2316 | `0x78f2c4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2317 | `0x78f2c4` | **INT_ADD** | `(unique, 0x10001597, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2318 | `0x78f2c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2319 | `0x78f2c4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2320 | `0x78f2c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2321 | `0x78f2c9` | **INT_ADD** | `(unique, 0x1000159b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2322 | `0x78f2c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2323 | `0x78f2c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000159b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2324 | `0x78f2cc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2325 | `0x78f2cc` | **INT_ADD** | `(unique, 0x1000159f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2326 | `0x78f2cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2327 | `0x78f2cc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000159f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2328 | `0x78f2cf` | **INT_ADD** | `(unique, 0x100015a3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2329 | `0x78f2cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2330 | `0x78f2cf` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 2331 | `0x78f2cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2332 | `0x78f2cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2333 | `0x78f2d3` | **CBRANCH** | `` | `(ram, 0x78f2e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2334 | `0x78f2d3` | **COPY** | `(unique, 0x1000120f, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2335 | `0x78f2d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2336 | `0x78f2d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2337 | `0x78f2d8` | **INT_ADD** | `(unique, 0x100015a7, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 2338 | `0x78f2d8` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100015a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2339 | `0x78f2d9` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2340 | `0x78f2dc` | **CBRANCH** | `` | `(ram, 0x78f2e1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 2341 | `0x78f2dc` | **COPY** | `(unique, 0x10001213, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2342 | `0x78f2de` | **COPY** | `(unique, 0x10001217, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2343 | `0x78f2e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2344 | `0x78f2e1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 2345 | `0x78f2e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100011f3, 4), (unique, 0x100011f7, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 2346 | `0x78f2e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10001207, 4), (unique, 0x1000120b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2347 | `0x78f2e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2348 | `0x78f2e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2349 | `0x78f2e7` | **CBRANCH** | `` | `(ram, 0x78f2c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2350 | `0x78f2e9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2351 | `0x78f2ec` | **INT_ADD** | `(unique, 0x100015af, 4)` | `(unique, 0x100015ab, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2352 | `0x78f2ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2353 | `0x78f2ec` | **CAST** | `(unique, 0x100015ab, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 2354 | `0x78f2ec` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100015af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2355 | `0x78f2ef` | **CBRANCH** | `` | `(ram, 0x78f2b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2356 | `0x78f2f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100011fb, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2357 | `0x78f2f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2358 | `0x78f2f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2359 | `0x78f2f4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2360 | `0x78f2f7` | **BRANCH** | `` | `(ram, 0x78f7bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 2361 | `0x78f2ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Integer equality comparison (==) |
| | | | | | |
| 2362 | `0x78f302` | **CBRANCH** | `` | `(ram, 0x78f7b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2363 | `0x78f302` | **COPY** | `(unique, 0x10001243, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2364 | `0x78f308` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Unsigned integer less-than (<) |
| | | | | | |
| 2365 | `0x78f30b` | **INT_ADD** | `(unique, 0x100015b3, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2366 | `0x78f30b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2367 | `0x78f30b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2368 | `0x78f30e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100015b7, 4), (const, 0x4, 4)` | Integer multiplication |
| 2369 | `0x78f30e` | **INT_ADD** | `(unique, 0x100015bb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2370 | `0x78f30e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2371 | `0x78f30e` | **CAST** | `(unique, 0x100015b7, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 2372 | `0x78f30e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2373 | `0x78f314` | **CBRANCH** | `` | `(ram, 0x78f31b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 2374 | `0x78f314` | **COPY** | `(unique, 0x10000d6b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 2375 | `0x78f314` | **COPY** | `(unique, 0x10001263, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2376 | `0x78f326` | **COPY** | `(unique, 0x10000d67, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 2377 | `0x78f326` | **COPY** | `(unique, 0x10001267, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2378 | `0x78f329` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2379 | `0x78f329` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000d67, 4), (unique, 0x10000d6b, 4)` | SSA phi-node: merge values from multiple contro... |
| 2380 | `0x78f329` | **MULTIEQUAL** | `(unique, 0x10000851, 4)` | `(unique, 0x10001267, 4), (unique, 0x10001263, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2381 | `0x78f331` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000851, 4)` | Load value from memory address |
| 2382 | `0x78f331` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2383 | `0x78f333` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 2384 | `0x78f333` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2385 | `0x78f338` | **CBRANCH** | `` | `(ram, 0x78f7b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2386 | `0x78f338` | **COPY** | `(unique, 0x10001247, 4)` | `(unique, 0x10000851, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2387 | `0x78f341` | **LOAD** | `(unique, 0x100015bf, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2388 | `0x78f341` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2389 | `0x78f341` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100015bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2390 | `0x78f344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2391 | `0x78f346` | **INT_ADD** | `(unique, 0x100015c3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2392 | `0x78f346` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2393 | `0x78f346` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2394 | `0x78f349` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2395 | `0x78f349` | **INT_ADD** | `(unique, 0x100015c7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2396 | `0x78f349` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2397 | `0x78f349` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2398 | `0x78f34f` | **LOAD** | `(unique, 0x100015cb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2399 | `0x78f34f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000851, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2400 | `0x78f34f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100015cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2401 | `0x78f352` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2402 | `0x78f354` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2403 | `0x78f354` | **INT_ADD** | `(unique, 0x100015cf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2404 | `0x78f354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2405 | `0x78f354` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2406 | `0x78f357` | **LOAD** | `(unique, 0x100015d3, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2407 | `0x78f357` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100015d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2408 | `0x78f359` | **LOAD** | `(unique, 0x100015d7, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2409 | `0x78f359` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 2410 | `0x78f359` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100015d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2411 | `0x78f35e` | **CBRANCH** | `` | `(ram, 0x78f7b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2412 | `0x78f364` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2413 | `0x78f364` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2414 | `0x78f367` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2415 | `0x78f367` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 2416 | `0x78f367` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2417 | `0x78f36a` | **CBRANCH** | `` | `(ram, 0x78f7b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2418 | `0x78f373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2419 | `0x78f373` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2420 | `0x78f379` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2421 | `0x78f379` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 2422 | `0x78f379` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000851, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2423 | `0x78f37f` | **LOAD** | `(unique, 0x100015db, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2424 | `0x78f37f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2425 | `0x78f37f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100015db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2426 | `0x78f382` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2427 | `0x78f382` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000851, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2428 | `0x78f388` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100015df, 4), (unique, 0x17200, 4)` | Integer addition |
| 2429 | `0x78f388` | **CAST** | `(unique, 0x100015df, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2430 | `0x78f393` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x4, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 2431 | `0x78f393` | **CBRANCH** | `` | `(ram, 0x78f7b5, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2432 | `0x78f399` | **LOAD** | `(unique, 0x100015e3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2433 | `0x78f399` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2434 | `0x78f399` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100015e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2435 | `0x78f39c` | **LOAD** | `(unique, 0x100015e7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2436 | `0x78f39c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2437 | `0x78f39c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100015e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2438 | `0x78f39f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2439 | `0x78f3a7` | **CBRANCH** | `` | `(ram, 0x78f3e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2440 | `0x78f3a9` | **INT_ADD** | `(unique, 0x100015eb, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 2441 | `0x78f3a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2442 | `0x78f3a9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 2443 | `0x78f3a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2444 | `0x78f3a9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2445 | `0x78f3b0` | **CBRANCH** | `` | `(ram, 0x78f7b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2446 | `0x78f3b6` | **INT_ADD** | `(unique, 0x100015ef, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2447 | `0x78f3b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2448 | `0x78f3b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2449 | `0x78f3bc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100015f3, 4), (const, 0x4, 4)` | Integer multiplication |
| 2450 | `0x78f3bc` | **INT_ADD** | `(unique, 0x100015f7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2451 | `0x78f3bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2452 | `0x78f3bc` | **CAST** | `(unique, 0x100015f3, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2453 | `0x78f3bc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100015f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2454 | `0x78f3bf` | **INT_ADD** | `(unique, 0x100015fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2455 | `0x78f3bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2456 | `0x78f3bf` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 2457 | `0x78f3bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2458 | `0x78f3bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2459 | `0x78f3c3` | **CBRANCH** | `` | `(ram, 0x78f7b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2460 | `0x78f3ce` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100015ff, 4), (const, 0x4, 4)` | Integer multiplication |
| 2461 | `0x78f3ce` | **INT_ADD** | `(unique, 0x10001603, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2462 | `0x78f3ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2463 | `0x78f3ce` | **CAST** | `(unique, 0x100015ff, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2464 | `0x78f3ce` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001603, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2465 | `0x78f3d4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001607, 4), (const, 0x4, 4)` | Integer multiplication |
| 2466 | `0x78f3d4` | **INT_ADD** | `(unique, 0x1000160b, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2467 | `0x78f3d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2468 | `0x78f3d4` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 2469 | `0x78f3d4` | **CAST** | `(unique, 0x10001607, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2470 | `0x78f3d4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000160b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2471 | `0x78f3da` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x4, 4), (unique, 0x1000160f, 4)` | Unsigned integer less-than (<) |
| 2472 | `0x78f3da` | **CBRANCH** | `` | `(ram, 0x78f7b5, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 2473 | `0x78f3da` | **CAST** | `(unique, 0x1000160f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2474 | `0x78f3e6` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 2475 | `0x78f3e8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2476 | `0x78f3eb` | **CBRANCH** | `` | `(ram, 0x78f3f0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2477 | `0x78f3ed` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2478 | `0x78f3f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2479 | `0x78f3f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785545, 8)` | Direct function call |
| 2480 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x4, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10001247, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x4, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x78f3f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x78f3f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x78f3f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x78f3f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2502 | `0x78f3fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2503 | `0x78f3fc` | **CBRANCH** | `` | `(ram, 0x78f722, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2504 | `0x78f404` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785557, 8)` | Direct function call |
| 2505 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x78f404` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x78f404` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x78f404` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)