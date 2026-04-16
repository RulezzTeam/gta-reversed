_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1701 | `0x58f1ce` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100009fa, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1702 | `0x58f1ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c2c, 4)` | Load value from memory address |
| 1703 | `0x58f1ce` | **PTRSUB** | `(unique, 0x100009fa, 4)` | `(const, 0x0, 4), (const, 0xb7ce54, 4)` | Pointer subtraction or struct field offset access |
| 1704 | `0x58f1ce` | **CAST** | `(unique, 0x10000c2c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1705 | `0x58f1d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa430, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1706 | `0x58f1e6` | **CBRANCH** | `` | `(ram, 0x58f34e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1707 | `0x58f1ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa424, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1708 | `0x58f1f1` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(ram, 0xbaa42c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1709 | `0x58f1f5` | **CBRANCH** | `` | `(ram, 0x58f26d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1710 | `0x58f1f5` | **COPY** | `(unique, 0x10000bb6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1711 | `0x58f1f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa424, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1712 | `0x58f1f8` | **CBRANCH** | `` | `(ram, 0x58f26f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1713 | `0x58f1f8` | **COPY** | `(unique, 0x10000ae6, 4)` | `(ram, 0xbaa428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1714 | `0x58f1fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa424, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1715 | `0x58f1fd` | **CBRANCH** | `` | `(ram, 0x58f26f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1716 | `0x58f1ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa424, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1717 | `0x58f201` | **CBRANCH** | `` | `(ram, 0x58f2fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1718 | `0x58f201` | **COPY** | `(unique, 0x10000b3e, 4)` | `(ram, 0xbaa424, 4)` | Direct copy/assignment of a value |
| 1719 | `0x58f201` | **COPY** | `(unique, 0x10000b56, 4)` | `(ram, 0xbaa428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1720 | `0x58f207` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa424, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1721 | `0x58f20a` | **CBRANCH** | `` | `(ram, 0x58f2fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1722 | `0x58f20a` | **COPY** | `(unique, 0x10000aa2, 4)` | `(ram, 0xbaa424, 4)` | Direct copy/assignment of a value |
| 1723 | `0x58f20a` | **COPY** | `(unique, 0x10000b42, 4)` | `(ram, 0xbaa424, 4)` | Direct copy/assignment of a value |
| 1724 | `0x58f20a` | **COPY** | `(unique, 0x10000b5a, 4)` | `(ram, 0xbaa428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1725 | `0x58f210` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000aa2, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1726 | `0x58f210` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ae6, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1727 | `0x58f210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1728 | `0x58f212` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1729 | `0x58f213` | **CBRANCH** | `` | `(ram, 0x58f2bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1730 | `0x58f219` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1731 | `0x58f21a` | **CBRANCH** | `` | `(ram, 0x58f27f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1732 | `0x58f21c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1733 | `0x58f21d` | **CBRANCH** | `` | `(ram, 0x58f2e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1734 | `0x58f237` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1735 | `0x58f237` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x58f237` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x58f237` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x58f237` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x58f237` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x58f237` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x58f237` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x58f237` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x58f237` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x58f237` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x58f237` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x58f237` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x58f237` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x58f237` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x58f237` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x58f237` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x58f237` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x58f237` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x58f237` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x58f237` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x58f237` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x58f237` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1757 | `0x58f23c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1758 | `0x58f242` | **INT2FLOAT** | `(unique, 0x100004a6, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 1759 | `0x58f246` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004a6, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1760 | `0x58f251` | **CBRANCH** | `` | `(ram, 0x58f25b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1761 | `0x58f253` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1762 | `0x58f255` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1763 | `0x58f26d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1764 | `0x58f26f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ae6, 4), (unique, 0x10000ae6, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1765 | `0x58f274` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1766 | `0x58f279` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1767 | `0x58f27d` | **BRANCH** | `` | `(ram, 0x58f210, 1)` | Unconditional jump to target address |
| | | | | | |
| 1768 | `0x58f293` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1769 | `0x58f293` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x58f293` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x58f293` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x58f293` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x58f293` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x58f293` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x58f293` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x58f293` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x58f293` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x58f293` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x58f293` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x58f293` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x58f293` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x58f293` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x58f293` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x58f293` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x58f293` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x58f293` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x58f293` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x58f293` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x58f293` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x58f293` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x11e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1791 | `0x58f298` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1792 | `0x58f29e` | **INT2FLOAT** | `(unique, 0x100004b2, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 1793 | `0x58f2aa` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x447a0000, 4), (unique, 0x100004b2, 4)` | Floating-point less-than |
| | | | | | |
| 1794 | `0x58f2ad` | **CBRANCH** | `` | `(ram, 0x58f25b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1795 | `0x58f2af` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1796 | `0x58f2b4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1797 | `0x58f2b9` | **BRANCH** | `` | `(ram, 0x58f257, 1)` | Unconditional jump to target address |
| | | | | | |
| 1798 | `0x58f2bd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1799 | `0x58f2c8` | **INT2FLOAT** | `(unique, 0x100004be, 4)` | `(unique, 0x10000c34, 4)` | P-code operation |
| 1800 | `0x58f2c8` | **CAST** | `(unique, 0x10000c34, 4)` | `(stack, 0xfffffffffffffe60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1801 | `0x58f2d4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x461c4000, 4), (unique, 0x100004be, 4)` | Floating-point less-than |
| | | | | | |
| 1802 | `0x58f2d7` | **CBRANCH** | `` | `(ram, 0x58f2e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1803 | `0x58f2d9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1804 | `0x58f2de` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1805 | `0x58f2e3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x58f2e3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 1807 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1...` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1810 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 1812 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (ram, 0xbaa3fc, 4), (ram, 0xbaa3fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1813 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (ram, 0xbaa400, 4), (ram, 0xbaa400, 4...` | SSA phi-node: merge values from multiple contro... |
| 1814 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (ram, 0xbaa404, 4), (ram, 0xbaa404, 4...` | SSA phi-node: merge values from multiple contro... |
| 1815 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (ram, 0xbaa408, 4), (ram, 0xbaa408, 4...` | SSA phi-node: merge values from multiple contro... |
| 1816 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (ram, 0xbaa40c, 4), (ram, 0xbaa40c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1817 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (ram, 0xbaa410, 4), (ram, 0xbaa410, 4...` | SSA phi-node: merge values from multiple contro... |
| 1818 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (ram, 0xbaa424, 4), (ram, 0xbaa424, 4...` | SSA phi-node: merge values from multiple contro... |
| 1819 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (ram, 0xbaa428, 4), (ram, 0xbaa428, 4...` | SSA phi-node: merge values from multiple contro... |
| 1820 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (ram, 0xbaa42c, 4), (ram, 0xbaa42c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1821 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (ram, 0xbaa430, 4), (ram, 0xbaa430, 4...` | SSA phi-node: merge values from multiple contro... |
| 1822 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (ram, 0xbaa434, 4), (ram, 0xbaa434, 4...` | SSA phi-node: merge values from multiple contro... |
| 1823 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (ram, 0xbaa438, 4), (ram, 0xbaa438, 4...` | SSA phi-node: merge values from multiple contro... |
| 1824 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (ram, 0xbaa43c, 4), (ram, 0xbaa43c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1825 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (ram, 0xbaa440, 4), (ram, 0xbaa440, 4...` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x58f2e3` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 1828 | `0x58f2e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1829 | `0x58f2f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1830 | `0x58f2f5` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x58f2f5` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x58f2f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x58f2f5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x58f2f5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x58f2f5` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x58f2f5` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x58f2f5` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x58f2f5` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x58f2f5` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x58f2f5` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x58f2f5` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x58f2f5` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x58f2f5` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x58f2f5` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x58f2f5` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x58f2f5` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x58f2f5` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x58f2f5` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x58f2f5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x58f2f5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x58f2f5` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1852 | `0x58f2fa` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffe60, 4), (register, 0x0, 4)` | Integer addition |
| 1853 | `0x58f2fa` | **COPY** | `(unique, 0x10000b46, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1854 | `0x58f2fa` | **COPY** | `(unique, 0x10000b5e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1855 | `0x58f34e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa424, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1856 | `0x58f350` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(ram, 0xbaa42c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1857 | `0x58f354` | **CBRANCH** | `` | `(ram, 0x58f43d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1858 | `0x58f354` | **COPY** | `(unique, 0x10000b32, 4)` | `(ram, 0xbaa424, 4)` | Direct copy/assignment of a value |
| 1859 | `0x58f354` | **COPY** | `(unique, 0x10000b4a, 4)` | `(ram, 0xbaa428, 4)` | Direct copy/assignment of a value |
| 1860 | `0x58f354` | **COPY** | `(unique, 0x10000b62, 4)` | `(ram, 0xbaa430, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1861 | `0x58f35a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa424, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1862 | `0x58f35d` | **CBRANCH** | `` | `(ram, 0x58f43d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1863 | `0x58f35d` | **COPY** | `(unique, 0x10000b36, 4)` | `(ram, 0xbaa424, 4)` | Direct copy/assignment of a value |
| 1864 | `0x58f35d` | **COPY** | `(unique, 0x10000b4e, 4)` | `(ram, 0xbaa428, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1865 | `0x58f365` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa424, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1866 | `0x58f366` | **CBRANCH** | `` | `(ram, 0x58f3fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1867 | `0x58f36c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa424, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1868 | `0x58f36d` | **CBRANCH** | `` | `(ram, 0x58f3c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1869 | `0x58f36f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa424, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1870 | `0x58f370` | **CBRANCH** | `` | `(ram, 0x58f424, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1871 | `0x58f370` | **COPY** | `(unique, 0x10000ab6, 4)` | `(unique, 0x10000a66, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1872 | `0x58f38a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1873 | `0x58f38a` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x58f38a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x58f38a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x58f38a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x58f38a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x58f38a` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x58f38a` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x58f38a` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x58f38a` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x58f38a` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x58f38a` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x58f38a` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x58f38a` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x58f38a` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x58f38a` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x58f38a` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x58f38a` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x58f38a` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x58f38a` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x58f38a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x58f38a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x58f38a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x12d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1895 | `0x58f38f` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000a66, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1896 | `0x58f395` | **INT2FLOAT** | `(unique, 0x100004e6, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 1897 | `0x58f399` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004e6, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1898 | `0x58f3a4` | **CBRANCH** | `` | `(ram, 0x58f3ae, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1899 | `0x58f3a6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1900 | `0x58f3a8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1901 | `0x58f3d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1902 | `0x58f3d4` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x58f3d4` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x58f3d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x58f3d4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x58f3d4` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x58f3d4` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x58f3d4` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x58f3d4` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x58f3d4` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x58f3d4` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x58f3d4` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x58f3d4` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x58f3d4` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x58f3d4` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x58f3d4` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x58f3d4` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x58f3d4` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x58f3d4` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x58f3d4` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x58f3d4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x58f3d4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x58f3d4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1924 | `0x58f3d9` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000a66, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1925 | `0x58f3df` | **INT2FLOAT** | `(unique, 0x100004f2, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 1926 | `0x58f3eb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x447a0000, 4), (unique, 0x100004f2, 4)` | Floating-point less-than |
| | | | | | |
| 1927 | `0x58f3ee` | **CBRANCH** | `` | `(ram, 0x58f3ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1928 | `0x58f3f0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1929 | `0x58f3f5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1930 | `0x58f3fa` | **BRANCH** | `` | `(ram, 0x58f3aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 1931 | `0x58f3fe` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1932 | `0x58f409` | **INT2FLOAT** | `(unique, 0x100004fe, 4)` | `(unique, 0x10000c30, 4)` | P-code operation |
| 1933 | `0x58f409` | **CAST** | `(unique, 0x10000c30, 4)` | `(ram, 0xbaa42c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1934 | `0x58f415` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x461c4000, 4), (unique, 0x100004fe, 4)` | Floating-point less-than |
| | | | | | |
| 1935 | `0x58f418` | **CBRANCH** | `` | `(ram, 0x58f424, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1936 | `0x58f41a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1937 | `0x58f41f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1938 | `0x58f424` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a62, 4), (unique, 0x10000a62, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 1939 | `0x58f424` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ab6, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 1940 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1...` | SSA phi-node: merge values from multiple contro... |
| 1941 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 1942 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1943 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1944 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 1945 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (ram, 0xbaa3fc, 4), (ram, 0xbaa3fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1946 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (ram, 0xbaa400, 4), (ram, 0xbaa400, 4...` | SSA phi-node: merge values from multiple contro... |
| 1947 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (ram, 0xbaa404, 4), (ram, 0xbaa404, 4...` | SSA phi-node: merge values from multiple contro... |
| 1948 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (ram, 0xbaa408, 4), (ram, 0xbaa408, 4...` | SSA phi-node: merge values from multiple contro... |
| 1949 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (ram, 0xbaa40c, 4), (ram, 0xbaa40c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1950 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (ram, 0xbaa410, 4), (ram, 0xbaa410, 4...` | SSA phi-node: merge values from multiple contro... |
| 1951 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (ram, 0xbaa424, 4), (ram, 0xbaa424, 4...` | SSA phi-node: merge values from multiple contro... |
| 1952 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (ram, 0xbaa428, 4), (ram, 0xbaa428, 4...` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (ram, 0xbaa42c, 4), (ram, 0xbaa42c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1954 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (ram, 0xbaa430, 4), (ram, 0xbaa430, 4...` | SSA phi-node: merge values from multiple contro... |
| 1955 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (ram, 0xbaa434, 4), (ram, 0xbaa434, 4...` | SSA phi-node: merge values from multiple contro... |
| 1956 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (ram, 0xbaa438, 4), (ram, 0xbaa438, 4...` | SSA phi-node: merge values from multiple contro... |
| 1957 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (ram, 0xbaa43c, 4), (ram, 0xbaa43c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1958 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (ram, 0xbaa440, 4), (ram, 0xbaa440, 4...` | SSA phi-node: merge values from multiple contro... |
| 1959 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 1960 | `0x58f424` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 1961 | `0x58f424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1962 | `0x58f436` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1963 | `0x58f436` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x58f436` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x58f436` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x58f436` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x58f436` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x58f436` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x58f436` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x58f436` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x58f436` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x58f436` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x58f436` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x58f436` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x58f436` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x58f436` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x58f436` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x58f436` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x58f436` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x58f436` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x58f436` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x58f436` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x58f436` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x58f436` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x134e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1985 | `0x58f43b` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000a6a, 4), (register, 0x0, 4)` | Integer addition |
| 1986 | `0x58f43b` | **COPY** | `(unique, 0x10000b3a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1987 | `0x58f43b` | **COPY** | `(unique, 0x10000b52, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 1988 | `0x58f43b` | **COPY** | `(unique, 0x10000b6a, 4)` | `(ram, 0xbaa430, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1989 | `0x58f47b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa424, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1990 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1...` | SSA phi-node: merge values from multiple contro... |
| 1991 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 1992 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1994 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 1995 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (ram, 0xbaa3fc, 4), (ram, 0xbaa3fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1996 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (ram, 0xbaa400, 4), (ram, 0xbaa400, 4...` | SSA phi-node: merge values from multiple contro... |
| 1997 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (ram, 0xbaa404, 4), (ram, 0xbaa404, 4...` | SSA phi-node: merge values from multiple contro... |
| 1998 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (ram, 0xbaa408, 4), (ram, 0xbaa408, 4...` | SSA phi-node: merge values from multiple contro... |
| 1999 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (ram, 0xbaa40c, 4), (ram, 0xbaa40c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2000 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (ram, 0xbaa410, 4), (ram, 0xbaa410, 4...` | SSA phi-node: merge values from multiple contro... |
| 2001 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xbaa424, 4)` | `(unique, 0x10000b32, 4), (unique, 0x10000b36, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2002 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xbaa428, 4)` | `(unique, 0x10000b4a, 4), (unique, 0x10000b4e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2003 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (ram, 0xbaa42c, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2004 | `0x58f47b` | **MULTIEQUAL** | `(unique, 0x10000b7a, 4)` | `(unique, 0x10000b62, 4), (unique, 0x10000b62, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2005 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (ram, 0xbaa434, 4), (ram, 0xbaa434, 4...` | SSA phi-node: merge values from multiple contro... |
| 2006 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (ram, 0xbaa438, 4), (ram, 0xbaa438, 4...` | SSA phi-node: merge values from multiple contro... |
| 2007 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (ram, 0xbaa43c, 4), (ram, 0xbaa43c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2008 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (ram, 0xbaa440, 4), (ram, 0xbaa440, 4...` | SSA phi-node: merge values from multiple contro... |
| 2009 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 2010 | `0x58f47b` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 2011 | `0x58f47b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2012 | `0x58f47b` | **COPY** | `(ram, 0xbaa430, 4)` | `(unique, 0x10000b7a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2013 | `0x58f47d` | **CBRANCH** | `` | `(ram, 0x58f618, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2014 | `0x58f483` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2015 | `0x58f483` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x58f483` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x58f483` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x58f483` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x58f483` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x58f483` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x58f483` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x58f483` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x58f483` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x58f483` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x58f483` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x58f483` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x58f483` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x58f483` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x58f483` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x58f483` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x58f483` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x58f483` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x58f483` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x58f483` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x58f483` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x58f483` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2037 | `0x58f48a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2038 | `0x58f48f` | **CBRANCH** | `` | `(ram, 0x58f4d3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2039 | `0x58f493` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2040 | `0x58f49d` | **CALL** | `(unique, 0x10000c40, 4)` | `(ram, 0x58fee0, 8), (unique, 0x7600, 4), (const, 0x1, 4),...` | Direct function call |
| 2041 | `0x58f49d` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x58f49d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x58f49d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x58f49d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x58f49d` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x58f49d` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x58f49d` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x58f49d` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x58f49d` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x58f49d` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x58f49d` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x58f49d` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x58f49d` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x58f49d` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x58f49d` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x58f49d` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x58f49d` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x58f49d` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x58f49d` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x58f49d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x58f49d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x58f49d` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x58f49d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2064 | `0x58f4a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2065 | `0x58f4a5` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 2066 | `0x58f4a5` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x58f4a5` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x58f4a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x58f4a5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x58f4a5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x58f4a5` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x58f4a5` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x58f4a5` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x58f4a5` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x58f4a5` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x58f4a5` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x58f4a5` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x58f4a5` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x58f4a5` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x58f4a5` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x58f4a5` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x58f4a5` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x58f4a5` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x58f4a5` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x58f4a5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x58f4a5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x58f4a5` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2088 | `0x58f4aa` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2089 | `0x58f4b1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 2090 | `0x58f4b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100009fe, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2091 | `0x58f4b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c44, 4)` | Load value from memory address |
| 2092 | `0x58f4b7` | **PTRSUB** | `(unique, 0x100009fe, 4)` | `(const, 0x0, 4), (const, 0xb7ce54, 4)` | Pointer subtraction or struct field offset access |
| 2093 | `0x58f4b7` | **CAST** | `(unique, 0x10000c44, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2094 | `0x58f4c0` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2095 | `0x58f4c2` | **CBRANCH** | `` | `(ram, 0x58f4c6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2096 | `0x58f4c4` | **INT_2COMP** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2097 | `0x58f4c6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2098 | `0x58f4c7` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(const, 0x866c94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2099 | `0x58f4cc` | **PTRSUB** | `(stack, 0xfffffffffffffe44, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2100 | `0x58f4d1` | **BRANCH** | `` | `(ram, 0x58f513, 1)` | Unconditional jump to target address |
| | | | | | |
| 2101 | `0x58f4d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2102 | `0x58f4df` | **CALL** | `(unique, 0x10000c38, 4)` | `(ram, 0x58fee0, 8), (unique, 0x7600, 4), (const, 0x0, 4),...` | Direct function call |
| 2103 | `0x58f4df` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x58f4df` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x58f4df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x58f4df` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x58f4df` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x58f4df` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x58f4df` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x58f4df` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x58f4df` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x58f4df` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x58f4df` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x58f4df` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x58f4df` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x58f4df` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x58f4df` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x58f4df` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x58f4df` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x58f4df` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x58f4df` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x58f4df` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x58f4df` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x58f4df` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x58f4df` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2126 | `0x58f4e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2127 | `0x58f4e7` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 2128 | `0x58f4e7` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x58f4e7` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x58f4e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x58f4e7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x58f4e7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x58f4e7` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x58f4e7` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x58f4e7` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x58f4e7` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x58f4e7` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x58f4e7` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x58f4e7` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x58f4e7` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x58f4e7` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x58f4e7` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x58f4e7` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x58f4e7` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x58f4e7` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x58f4e7` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x58f4e7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x58f4e7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x58f4e7` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x114f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2150 | `0x58f4ec` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2151 | `0x58f4f3` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 2152 | `0x58f4f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000a02, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2153 | `0x58f4f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c3c, 4)` | Load value from memory address |
| 2154 | `0x58f4f9` | **PTRSUB** | `(unique, 0x10000a02, 4)` | `(const, 0x0, 4), (const, 0xb7ce54, 4)` | Pointer subtraction or struct field offset access |
| 2155 | `0x58f4f9` | **CAST** | `(unique, 0x10000c3c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2156 | `0x58f502` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2157 | `0x58f504` | **CBRANCH** | `` | `(ram, 0x58f508, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2158 | `0x58f506` | **INT_2COMP** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2159 | `0x58f508` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2160 | `0x58f509` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(const, 0x866c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2161 | `0x58f513` | **CALL** | `` | `(ram, 0x821bb5, 8), (stack, 0xfffffffffffffe44, 4), (stac...` | Direct function call |
| 2162 | `0x58f513` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 2164 | `0x58f513` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 2166 | `0x58f513` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2168 | `0x58f513` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2170 | `0x58f513` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2172 | `0x58f513` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (ram, 0xbaa3fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2174 | `0x58f513` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (ram, 0xbaa400, 4)` | SSA phi-node: merge values from multiple contro... |
| 2176 | `0x58f513` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (ram, 0xbaa404, 4)` | SSA phi-node: merge values from multiple contro... |
| 2178 | `0x58f513` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (ram, 0xbaa408, 4)` | SSA phi-node: merge values from multiple contro... |
| 2180 | `0x58f513` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (ram, 0xbaa40c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2182 | `0x58f513` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (ram, 0xbaa410, 4)` | SSA phi-node: merge values from multiple contro... |
| 2184 | `0x58f513` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (ram, 0xbaa424, 4)` | SSA phi-node: merge values from multiple contro... |
| 2186 | `0x58f513` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (ram, 0xbaa428, 4)` | SSA phi-node: merge values from multiple contro... |
| 2188 | `0x58f513` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (ram, 0xbaa42c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2190 | `0x58f513` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (ram, 0xbaa430, 4)` | SSA phi-node: merge values from multiple contro... |
| 2192 | `0x58f513` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (ram, 0xbaa434, 4)` | SSA phi-node: merge values from multiple contro... |
| 2194 | `0x58f513` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (ram, 0xbaa438, 4)` | SSA phi-node: merge values from multiple contro... |
| 2196 | `0x58f513` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (ram, 0xbaa43c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2198 | `0x58f513` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (ram, 0xbaa440, 4)` | SSA phi-node: merge values from multiple contro... |
| 2200 | `0x58f513` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2202 | `0x58f513` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x58f513` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2204 | `0x58f513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2205 | `0x58f513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2206 | `0x58f513` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x58f513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2208 | `0x58f51b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2209 | `0x58f523` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2210 | `0x58f528` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x7600, 4), (unique, 0x7f00, 4)` | Direct function call |
| 2211 | `0x58f528` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x58f528` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x58f528` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x58f528` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x58f528` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x58f528` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x58f528` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x58f528` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x58f528` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x58f528` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x58f528` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x58f528` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x58f528` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x58f528` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x58f528` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x58f528` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x58f528` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x58f528` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x58f528` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x58f528` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x58f528` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x58f528` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2233 | `0x58f52f` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x0, 4)` | Direct function call |
| 2234 | `0x58f52f` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x58f52f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x58f52f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x58f52f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x58f52f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x58f52f` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x58f52f` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x58f52f` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x58f52f` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x58f52f` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x58f52f` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x58f52f` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x58f52f` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x58f52f` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x58f52f` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x58f52f` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x58f52f` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x58f52f` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x58f52f` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x58f52f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x58f52f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x58f52f` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2256 | `0x58f538` | **CALL** | `` | `(ram, 0x7195c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 2257 | `0x58f538` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x58f538` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x58f538` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x58f538` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x58f538` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x58f538` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x58f538` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x58f538` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x58f538` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x58f538` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x58f538` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x58f538` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x58f538` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x58f538` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x58f538` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x58f538` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x58f538` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x58f538` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x58f538` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x58f538` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x58f538` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x58f538` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2279 | `0x58f53d` | **INT2FLOAT** | `(unique, 0x10000958, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 2280 | `0x58f546` | **FLOAT_MULT** | `(unique, 0x1000094c, 4)` | `(unique, 0x10000958, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 2281 | `0x58f54c` | **FLOAT_MULT** | `(unique, 0x10000950, 4)` | `(unique, 0x1000094c, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 2282 | `0x58f556` | **INT2FLOAT** | `(unique, 0x1000096c, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2283 | `0x58f55c` | **FLOAT_MULT** | `(unique, 0x10000960, 4)` | `(unique, 0x1000096c, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 2284 | `0x58f562` | **FLOAT_MULT** | `(unique, 0x10000964, 4)` | `(unique, 0x10000960, 4), (const, 0x3f0ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 2285 | `0x58f56b` | **CALL** | `` | `(ram, 0x719380, 8), (unique, 0x10000964, 4), (unique, 0x1...` | Direct function call |
| 2286 | `0x58f56b` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x58f56b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x58f56b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x58f56b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x58f56b` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x58f56b` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x58f56b` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x58f56b` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x58f56b` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x58f56b` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x58f56b` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x58f56b` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x58f56b` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x58f56b` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x58f56b` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x58f56b` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x58f56b` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x58f56b` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x58f56b` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x58f56b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x58f56b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x58f56b` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2308 | `0x58f572` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x2, 4)` | Direct function call |
| 2309 | `0x58f572` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x58f572` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x58f572` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x58f572` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x58f572` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x58f572` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x58f572` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x58f572` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x58f572` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x58f572` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x58f572` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x58f572` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x58f572` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x58f572` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x58f572` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x58f572` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x58f572` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x58f572` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x58f572` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x58f572` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x58f572` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x58f572` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2331 | `0x58f579` | **CALL** | `` | `(ram, 0x7194f0, 8), (const, 0x0, 4)` | Direct function call |
| 2332 | `0x58f579` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x58f579` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x58f579` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x58f579` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x58f579` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x58f579` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x58f579` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x58f579` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x58f579` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x58f579` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x58f579` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x58f579` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x58f579` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x58f579` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x58f579` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x58f579` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x58f579` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x58f579` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x58f579` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x58f579` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x58f579` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x58f579` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x94d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2354 | `0x58f580` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x3, 4)` | Direct function call |
| 2355 | `0x58f580` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x58f580` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x58f580` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x58f580` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x58f580` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x58f580` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x58f580` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x58f580` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x58f580` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x58f580` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x58f580` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x58f580` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x58f580` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x58f580` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x58f580` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x58f580` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x58f580` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x58f580` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x58f580` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x58f580` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x58f580` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x58f580` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x953, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2377 | `0x58f587` | **CALL** | `` | `(ram, 0x719570, 8), (const, 0x0, 4)` | Direct function call |
| 2378 | `0x58f587` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x58f587` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x58f587` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x58f587` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x58f587` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x58f587` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x58f587` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x58f587` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x58f587` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x58f587` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x58f587` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x58f587` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x58f587` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x58f587` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x58f587` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x58f587` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x58f587` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x58f587` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x58f587` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x58f587` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x58f587` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x58f587` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2400 | `0x58f58e` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 2401 | `0x58f58e` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x58f58e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x58f58e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x58f58e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x58f58e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x58f58e` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x58f58e` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x58f58e` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x58f58e` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x58f58e` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x58f58e` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x58f58e` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x58f58e` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x58f58e` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x58f58e` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x58f58e` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x58f58e` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x58f58e` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x58f58e` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x58f58e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x58f58e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x58f58e` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2423 | `0x58f5a1` | **CALL** | `(unique, 0x10000c48, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 2424 | `0x58f5a1` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x58f5a1` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x58f5a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x58f5a1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x58f5a1` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x58f5a1` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x58f5a1` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x58f5a1` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x58f5a1` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x58f5a1` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x58f5a1` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x58f5a1` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x58f5a1` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x58f5a1` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x58f5a1` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x58f5a1` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x58f5a1` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x58f5a1` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x58f5a1` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x58f5a1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x58f5a1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x58f5a1` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x979, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x58f5a1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2447 | `0x58f5a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2448 | `0x58f5a9` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 2449 | `0x58f5a9` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x58f5a9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x58f5a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x58f5a9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x58f5a9` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x58f5a9` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x58f5a9` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x58f5a9` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x58f5a9` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x58f5a9` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x58f5a9` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x58f5a9` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x58f5a9` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x58f5a9` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x58f5a9` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x58f5a9` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x58f5a9` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x58f5a9` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x58f5a9` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x58f5a9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x58f5a9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x58f5a9` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2471 | `0x58f5ae` | **INT2FLOAT** | `(unique, 0x10000970, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2472 | `0x58f5b7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2473 | `0x58f5c3` | **INT2FLOAT** | `(unique, 0x10000984, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 2474 | `0x58f5ce` | **FLOAT_MULT** | `(unique, 0x10000978, 4)` | `(unique, 0x10000984, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 2475 | `0x58f5da` | **FLOAT_MULT** | `(unique, 0x1000097c, 4)` | `(unique, 0x10000978, 4), (const, 0x42b20000, 4)` | Floating-point multiplication |
| | | | | | |
| 2476 | `0x58f5e4` | **CALL** | `(unique, 0x10000c4c, 10)` | `(ram, 0x588b60, 8), (ram, 0xb7cd74, 1), (unique, 0x100009...` | Direct function call |
| 2477 | `0x58f5e4` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x58f5e4` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x58f5e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x58f5e4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x58f5e4` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x58f5e4` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x58f5e4` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x58f5e4` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x58f5e4` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x58f5e4` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x58f5e4` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x58f5e4` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x58f5e4` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x58f5e4` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x58f5e4` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x58f5e4` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x58f5e4` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x58f5e4` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x58f5e4` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x58f5e4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x58f5e4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x58f5e4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x58f5e4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c4c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2500 | `0x58f5e9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2501 | `0x58f5f4` | **FLOAT_MULT** | `(unique, 0x100005ea, 4)` | `(unique, 0x10000970, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 2502 | `0x58f5fa` | **FLOAT_MULT** | `(unique, 0x100005ee, 4)` | `(unique, 0x100005ea, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2503 | `0x58f600` | **FLOAT_SUB** | `(unique, 0x100005f2, 4)` | `(unique, 0x10000970, 4), (unique, 0x100005ee, 4)` | Floating-point subtraction |
| | | | | | |
| 2504 | `0x58f607` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x100005f2, 4), (unique, 0xa...` | Direct function call |
| 2505 | `0x58f607` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x58f607` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x58f607` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x58f607` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x58f607` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x58f607` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x58f607` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x58f607` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x58f607` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x58f607` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x58f607` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x58f607` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x58f607` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x58f607` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x58f607` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x58f607` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x58f607` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x58f607` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x58f607` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x58f607` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x58f607` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x58f607` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2527 | `0x58f60e` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x0, 4)` | Direct function call |
| 2528 | `0x58f60e` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x58f60e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x58f60e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x58f60e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x58f60e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x58f60e` | **INDIRECT** | `(ram, 0xbaa3fc, 4)` | `(ram, 0xbaa3fc, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x58f60e` | **INDIRECT** | `(ram, 0xbaa400, 4)` | `(ram, 0xbaa400, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x58f60e` | **INDIRECT** | `(ram, 0xbaa404, 4)` | `(ram, 0xbaa404, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x58f60e` | **INDIRECT** | `(ram, 0xbaa408, 4)` | `(ram, 0xbaa408, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x58f60e` | **INDIRECT** | `(ram, 0xbaa40c, 4)` | `(ram, 0xbaa40c, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x58f60e` | **INDIRECT** | `(ram, 0xbaa410, 4)` | `(ram, 0xbaa410, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x58f60e` | **INDIRECT** | `(ram, 0xbaa424, 4)` | `(ram, 0xbaa424, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x58f60e` | **INDIRECT** | `(ram, 0xbaa428, 4)` | `(ram, 0xbaa428, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x58f60e` | **INDIRECT** | `(ram, 0xbaa42c, 4)` | `(ram, 0xbaa42c, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x58f60e` | **INDIRECT** | `(ram, 0xbaa430, 4)` | `(ram, 0xbaa430, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x58f60e` | **INDIRECT** | `(ram, 0xbaa434, 4)` | `(ram, 0xbaa434, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x58f60e` | **INDIRECT** | `(ram, 0xbaa438, 4)` | `(ram, 0xbaa438, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x58f60e` | **INDIRECT** | `(ram, 0xbaa43c, 4)` | `(ram, 0xbaa43c, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x58f60e` | **INDIRECT** | `(ram, 0xbaa440, 4)` | `(ram, 0xbaa440, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x58f60e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x58f60e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x58f60e` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2550 | `0x58f616` | **BRANCH** | `` | `(ram, 0x58f61a, 1)` | Unconditional jump to target address |

---

[Next part →](pcode_4.md)