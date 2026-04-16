_Part 3 of 5_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1733 | `0x57bcfb` | **COPY** | `(unique, 0x1000060e, 4)` | `(const, 0x43bb8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1734 | `0x57bd01` | **BRANCH** | `` | `(ram, 0x57bd0f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1735 | `0x57bd03` | **INT2FLOAT** | `(unique, 0x1000061e, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1736 | `0x57bd09` | **FLOAT_MULT** | `(unique, 0x10000616, 4)` | `(unique, 0x1000061e, 4), (const, 0x3f160000, 4)` | Floating-point multiplication |
| | | | | | |
| 1737 | `0x57bd0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 1738 | `0x57bd0f` | **MULTIEQUAL** | `(unique, 0x10000612, 4)` | `(unique, 0x1000060e, 4), (unique, 0x10000616, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1739 | `0x57bd15` | **CBRANCH** | `` | `(ram, 0x57bd1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1740 | `0x57bd17` | **COPY** | `(unique, 0x10000622, 4)` | `(const, 0x43750000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1741 | `0x57bd1d` | **BRANCH** | `` | `(ram, 0x57bd2b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1742 | `0x57bd1f` | **INT2FLOAT** | `(unique, 0x10000632, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1743 | `0x57bd25` | **FLOAT_MULT** | `(unique, 0x1000062a, 4)` | `(unique, 0x10000632, 4), (const, 0x3f0c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 1744 | `0x57bd2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 1745 | `0x57bd2b` | **MULTIEQUAL** | `(unique, 0x10000626, 4)` | `(unique, 0x10000622, 4), (unique, 0x1000062a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1746 | `0x57bd30` | **CBRANCH** | `` | `(ram, 0x57bd3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1747 | `0x57bd32` | **COPY** | `(unique, 0x10000636, 4)` | `(const, 0x43870000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1748 | `0x57bd38` | **BRANCH** | `` | `(ram, 0x57bd46, 1)` | Unconditional jump to target address |
| | | | | | |
| 1749 | `0x57bd3a` | **INT2FLOAT** | `(unique, 0x10000646, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1750 | `0x57bd40` | **FLOAT_MULT** | `(unique, 0x1000063e, 4)` | `(unique, 0x10000646, 4), (const, 0x3ed80000, 4)` | Floating-point multiplication |
| | | | | | |
| 1751 | `0x57bd46` | **MULTIEQUAL** | `(unique, 0x1000063a, 4)` | `(unique, 0x10000636, 4), (unique, 0x1000063e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1752 | `0x57bd65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x32, 4), (const, 0x32, 4), (...` | Direct function call |
| 1753 | `0x57bd65` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x57bd65` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x57bd65` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x57bd65` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x57bd65` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x57bd65` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x57bd65` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x57bd65` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x57bd65` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x57bd65` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x57bd65` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x57bd65` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x57bd65` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x57bd65` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x57bd65` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x57bd65` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x57bd65` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x57bd65` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x57bd65` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x57bd65` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x57bd65` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x57bd65` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000063a, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x57bd65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100005fe, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x57bd65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000612, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x57bd65` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000626, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1778 | `0x57bd6b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1779 | `0x57bd70` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 1780 | `0x57bd70` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x57bd70` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x57bd70` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x57bd70` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x57bd70` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x57bd70` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x57bd70` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x57bd70` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x57bd70` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x57bd70` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x57bd70` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x57bd70` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x57bd70` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x57bd70` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x57bd70` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x57bd70` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x57bd70` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x57bd70` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x57bd70` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x57bd70` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x57bd70` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x57bd70` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x57bd70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x57bd70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x57bd70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1805 | `0x57bd7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1806 | `0x57bd82` | **CBRANCH** | `` | `(ram, 0x57bd8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1807 | `0x57bd84` | **COPY** | `(unique, 0x1000064a, 4)` | `(const, 0x437a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1808 | `0x57bd8a` | **BRANCH** | `` | `(ram, 0x57bd98, 1)` | Unconditional jump to target address |
| | | | | | |
| 1809 | `0x57bd8c` | **INT2FLOAT** | `(unique, 0x1000065a, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1810 | `0x57bd92` | **FLOAT_MULT** | `(unique, 0x10000652, 4)` | `(unique, 0x1000065a, 4), (const, 0x3f0edb6e, 4)` | Floating-point multiplication |
| | | | | | |
| 1811 | `0x57bd98` | **MULTIEQUAL** | `(unique, 0x1000064e, 4)` | `(unique, 0x1000064a, 4), (unique, 0x10000652, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1812 | `0x57bd9e` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x8ce000, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 1813 | `0x57bdab` | **INT2FLOAT** | `(unique, 0x1000066b, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1814 | `0x57bdaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1815 | `0x57bdb5` | **CBRANCH** | `` | `(ram, 0x57bdc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1816 | `0x57bdb7` | **FLOAT_MULT** | `(unique, 0x1000066f, 4)` | `(unique, 0x1000066b, 4), (unique, 0x10000673, 4)` | Floating-point multiplication |
| 1817 | `0x57bdb7` | **INT2FLOAT** | `(unique, 0x10000673, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1818 | `0x57bdbd` | **FLOAT_MULT** | `(unique, 0x10000663, 4)` | `(unique, 0x1000066f, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1819 | `0x57bdc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 1820 | `0x57bdc3` | **MULTIEQUAL** | `(unique, 0x10000667, 4)` | `(unique, 0x1000066b, 4), (unique, 0x10000663, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1821 | `0x57bdc8` | **CBRANCH** | `` | `(ram, 0x57bdd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1822 | `0x57bdca` | **COPY** | `(unique, 0x10000677, 4)` | `(const, 0x43750000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1823 | `0x57bdd0` | **BRANCH** | `` | `(ram, 0x57bdde, 1)` | Unconditional jump to target address |
| | | | | | |
| 1824 | `0x57bdd2` | **INT2FLOAT** | `(unique, 0x10000687, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1825 | `0x57bdd8` | **FLOAT_MULT** | `(unique, 0x1000067f, 4)` | `(unique, 0x10000687, 4), (const, 0x3f0c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 1826 | `0x57bdde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 1827 | `0x57bdde` | **MULTIEQUAL** | `(unique, 0x1000067b, 4)` | `(unique, 0x10000677, 4), (unique, 0x1000067f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1828 | `0x57bde4` | **INT2FLOAT** | `(unique, 0x10000698, 4)` | `(ram, 0x8ce000, 4)` | P-code operation |
| | | | | | |
| 1829 | `0x57bdea` | **CBRANCH** | `` | `(ram, 0x57bdf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1830 | `0x57bdec` | **FLOAT_MULT** | `(unique, 0x1000069c, 4)` | `(unique, 0x10000698, 4), (unique, 0x100006a0, 4)` | Floating-point multiplication |
| 1831 | `0x57bdec` | **INT2FLOAT** | `(unique, 0x100006a0, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1832 | `0x57bdf2` | **FLOAT_MULT** | `(unique, 0x10000690, 4)` | `(unique, 0x1000069c, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1833 | `0x57bdf8` | **MULTIEQUAL** | `(unique, 0x10000694, 4)` | `(unique, 0x10000698, 4), (unique, 0x10000690, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1834 | `0x57be20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xe1, 4), (const, 0xe1, 4), (...` | Direct function call |
| 1835 | `0x57be20` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x57be20` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x57be20` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x57be20` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x57be20` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x57be20` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x57be20` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x57be20` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x57be20` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x57be20` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x57be20` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x57be20` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x57be20` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x57be20` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x57be20` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x57be20` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x57be20` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x57be20` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x57be20` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x57be20` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x57be20` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x57be20` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000694, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x57be20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000064e, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x57be20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000667, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x57be20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000067b, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1860 | `0x57be26` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1861 | `0x57be2b` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 1862 | `0x57be2b` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x57be2b` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x57be2b` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x57be2b` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x57be2b` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x57be2b` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x57be2b` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x57be2b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x57be2b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x57be2b` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x57be2b` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x57be2b` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x57be2b` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x57be2b` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x57be2b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x57be2b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x57be2b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x57be2b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x57be2b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x57be2b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x57be2b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x57be2b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x57be2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x57be2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x57be2b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1887 | `0x57be33` | **CALL** | `` | `(ram, 0x71a210, 8)` | Direct function call |
| 1888 | `0x57be33` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x57be33` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x57be33` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x57be33` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x57be33` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x57be33` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x57be33` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x57be33` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x57be33` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x57be33` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x57be33` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x57be33` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x57be33` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x57be33` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x57be33` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x57be33` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x57be33` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x57be33` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x57be33` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x57be33` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x57be33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x57be33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x57be33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x57be33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x57be33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1913 | `0x57be3a` | **CALL** | `` | `(ram, 0x57cd30, 8)` | Direct function call |
| 1914 | `0x57be3a` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x57be3a` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x57be3a` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x57be3a` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x57be3a` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x57be3a` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x57be3a` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x57be3a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x57be3a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x57be3a` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x57be3a` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x57be3a` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x57be3a` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x57be3a` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x57be3a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x57be3a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x57be3a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x57be3a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x57be3a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x57be3a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x57be3a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x57be3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x57be3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x57be3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x57be3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1939 | `0x57be44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cdffa, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1940 | `0x57be46` | **CBRANCH** | `` | `(ram, 0x57be59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1941 | `0x57be4d` | **COPY** | `(ram, 0xba8288, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1942 | `0x57be52` | **COPY** | `(ram, 0x8cdffa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1943 | `0x57be59` | **MULTIEQUAL** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (ram, 0x8cdffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 1944 | `0x57be59` | **MULTIEQUAL** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (ram, 0xba8288, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1945 | `0x57be5e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4ba0, 8)` | Direct function call |
| 1946 | `0x57be5e` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x57be5e` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x57be5e` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x57be5e` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x57be5e` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x57be5e` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x57be5e` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x57be5e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x57be5e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x57be5e` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x57be5e` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x57be5e` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x57be5e` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x57be5e` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x57be5e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x57be5e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x57be5e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x57be5e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x57be5e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x57be5e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x57be5e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x57be5e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x57be5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x57be5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x57be5e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1971 | `0x57be63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1972 | `0x57be65` | **CBRANCH** | `` | `(ram, 0x57be91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1973 | `0x57be67` | **INT_ADD** | `(unique, 0x1000083e, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 1974 | `0x57be67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1975 | `0x57be67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000083e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1976 | `0x57be6f` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 1977 | `0x57be6f` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x57be6f` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x57be6f` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x57be6f` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x57be6f` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x57be6f` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x57be6f` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x57be6f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x57be6f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x57be6f` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x57be6f` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x57be6f` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x57be6f` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x57be6f` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x57be6f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x57be6f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x57be6f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x57be6f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x57be6f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x57be6f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x57be6f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x57be6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x57be6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x57be6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x57be6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2002 | `0x57be77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733a8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2003 | `0x57be7e` | **CBRANCH** | `` | `(ram, 0x57c223, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2004 | `0x57be84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73138, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2005 | `0x57be8b` | **CBRANCH** | `` | `(ram, 0x57c223, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2006 | `0x57be91` | **MULTIEQUAL** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (ram, 0x8cdffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 2007 | `0x57be91` | **MULTIEQUAL** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2008 | `0x57be91` | **MULTIEQUAL** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (ram, 0x8ce000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2009 | `0x57be91` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 2010 | `0x57be91` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 2011 | `0x57be91` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2012 | `0x57be91` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 2013 | `0x57be91` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2014 | `0x57be91` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2015 | `0x57be91` | **MULTIEQUAL** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (ram, 0xba8288, 4)` | SSA phi-node: merge values from multiple contro... |
| 2016 | `0x57be91` | **MULTIEQUAL** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (ram, 0xba828c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2017 | `0x57be91` | **MULTIEQUAL** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (ram, 0xba8290, 4)` | SSA phi-node: merge values from multiple contro... |
| 2018 | `0x57be91` | **MULTIEQUAL** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (ram, 0xba8294, 4)` | SSA phi-node: merge values from multiple contro... |
| 2019 | `0x57be91` | **MULTIEQUAL** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (ram, 0xba8298, 1)` | SSA phi-node: merge values from multiple contro... |
| 2020 | `0x57be91` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2021 | `0x57be91` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2022 | `0x57be91` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2023 | `0x57be91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2024 | `0x57be91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2025 | `0x57be91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2026 | `0x57be91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2027 | `0x57be91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2028 | `0x57be91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x57be91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x57be91` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2031 | `0x57be97` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xba8288, 4)` | Integer subtraction |
| | | | | | |
| 2032 | `0x57bea3` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x10000842, 4), (const, 0xbb9, 4)` | Unsigned integer less-than (<) |
| 2033 | `0x57bea3` | **CBRANCH** | `` | `(ram, 0x57bec4, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 2034 | `0x57bea3` | **CAST** | `(unique, 0x10000842, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2035 | `0x57bea5` | **INT_ADD** | `(unique, 0x10000846, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 2036 | `0x57bea5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2037 | `0x57bea5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000846, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2038 | `0x57bead` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 2039 | `0x57bead` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x57bead` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x57bead` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x57bead` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x57bead` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x57bead` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x57bead` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x57bead` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x57bead` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x57bead` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x57bead` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x57bead` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x57bead` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x57bead` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x57bead` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x57bead` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x57bead` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x57bead` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x57bead` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x57bead` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x57bead` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x57bead` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x57bead` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x57bead` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x57bead` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2064 | `0x57beb7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x572db0, 8)` | Direct function call |
| 2065 | `0x57beb7` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x57beb7` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x57beb7` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x57beb7` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x57beb7` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x57beb7` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x57beb7` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x57beb7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x57beb7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x57beb7` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x57beb7` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x57beb7` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x57beb7` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x57beb7` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x57beb7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x57beb7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x57beb7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x57beb7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x57beb7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x57beb7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x57beb7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x57beb7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x57beb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x57beb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x57beb7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2090 | `0x57bebc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2091 | `0x57bebe` | **CBRANCH** | `` | `(ram, 0x57c223, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2092 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (ram, 0x8cdffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 2093 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2094 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (ram, 0x8ce000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2095 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 2096 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 2097 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2098 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 2099 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2100 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2101 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (ram, 0xba8288, 4)` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (ram, 0xba828c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (ram, 0xba8290, 4)` | SSA phi-node: merge values from multiple contro... |
| 2104 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (ram, 0xba8294, 4)` | SSA phi-node: merge values from multiple contro... |
| 2105 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (ram, 0xba8298, 1)` | SSA phi-node: merge values from multiple contro... |
| 2106 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2107 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2108 | `0x57bec4` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2109 | `0x57bec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2110 | `0x57bec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2111 | `0x57bec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2112 | `0x57bec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2113 | `0x57bec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2114 | `0x57bec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2115 | `0x57bec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2116 | `0x57bec4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2117 | `0x57bec4` | **COPY** | `(unique, 0x100006e7, 4)` | `(ram, 0xb6b988, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2118 | `0x57becc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(ram, 0xb6b988, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 2119 | `0x57becc` | **CBRANCH** | `` | `(ram, 0x57bf06, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2120 | `0x57bed1` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0xb6b988, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 2121 | `0x57bed1` | **CBRANCH** | `` | `(ram, 0x57bed9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2122 | `0x57bed3` | **COPY** | `(ram, 0xb6b988, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2123 | `0x57bed9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100006e7, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 2124 | `0x57bed9` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2125 | `0x57bedc` | **CBRANCH** | `` | `(ram, 0x57bf06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2126 | `0x57bede` | **INT_ADD** | `(unique, 0x1000084a, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 2127 | `0x57bede` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2128 | `0x57bede` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000084a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2129 | `0x57bee6` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 2130 | `0x57bee6` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x57bee6` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x57bee6` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x57bee6` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x57bee6` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x57bee6` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x57bee6` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x57bee6` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x57bee6` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x57bee6` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x57bee6` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x57bee6` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x57bee6` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x57bee6` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x57bee6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x57bee6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x57bee6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x57bee6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x57bee6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x57bee6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x57bee6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x57bee6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x57bee6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x57bee6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x57bee6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2155 | `0x57bef0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x572db0, 8)` | Direct function call |
| 2156 | `0x57bef0` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x57bef0` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x57bef0` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x57bef0` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x57bef0` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x57bef0` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x57bef0` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x57bef0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x57bef0` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x57bef0` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x57bef0` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x57bef0` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x57bef0` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x57bef0` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x57bef0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x57bef0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x57bef0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x57bef0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x57bef0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x57bef0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x57bef0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x57bef0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x57bef0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x57bef0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x57bef0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2181 | `0x57bef5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2182 | `0x57bef7` | **CBRANCH** | `` | `(ram, 0x57bf06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2183 | `0x57befe` | **CALL** | `` | `(ram, 0x4f35b0, 8)` | Direct function call |
| 2184 | `0x57befe` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x57befe` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x57befe` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x57befe` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x57befe` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x57befe` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x57befe` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x57befe` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x57befe` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x57befe` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x57befe` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x57befe` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x57befe` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x57befe` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x57befe` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x57befe` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x57befe` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x57befe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x57befe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x57befe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x57befe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x57befe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x57befe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x57befe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x57befe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2209 | `0x57bf03` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2210 | `0x57bf04` | **BRANCH** | `` | `(ram, 0x57bf3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 2211 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (ram, 0x8cdffa, 1), (ram, 0x8cdffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 2212 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2213 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (ram, 0x8ce000, 4), (ram, 0x8ce000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2214 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 2215 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 2216 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2217 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 2218 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2219 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2220 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (ram, 0xba8288, 4), (ram, 0xba8288, 4)` | SSA phi-node: merge values from multiple contro... |
| 2221 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (ram, 0xba828c, 1), (ram, 0xba828c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2222 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (ram, 0xba8290, 4), (ram, 0xba8290, 4)` | SSA phi-node: merge values from multiple contro... |
| 2223 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (ram, 0xba8294, 4), (ram, 0xba8294, 4)` | SSA phi-node: merge values from multiple contro... |
| 2224 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (ram, 0xba8298, 1), (ram, 0xba8298, 1)` | SSA phi-node: merge values from multiple contro... |
| 2225 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2226 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2227 | `0x57bf06` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2228 | `0x57bf06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2229 | `0x57bf06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2230 | `0x57bf06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2231 | `0x57bf06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2232 | `0x57bf06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2233 | `0x57bf06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2234 | `0x57bf06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2235 | `0x57bf06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2236 | `0x57bf06` | **COPY** | `(unique, 0x100006eb, 4)` | `(ram, 0xb6b988, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2237 | `0x57bf0e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(ram, 0xb6b988, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 2238 | `0x57bf0e` | **CBRANCH** | `` | `(ram, 0x57bf1b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2239 | `0x57bf13` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0xb6b988, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 2240 | `0x57bf13` | **CBRANCH** | `` | `(ram, 0x57bf20, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2241 | `0x57bf15` | **COPY** | `(ram, 0xb6b988, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2242 | `0x57bf1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100006eb, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 2243 | `0x57bf1b` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2244 | `0x57bf1e` | **CBRANCH** | `` | `(ram, 0x57bf3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2245 | `0x57bf20` | **INT_ADD** | `(unique, 0x1000084e, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 2246 | `0x57bf20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2247 | `0x57bf20` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 2248 | `0x57bf20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000084e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2249 | `0x57bf28` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 2250 | `0x57bf28` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x57bf28` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x57bf28` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x57bf28` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x57bf28` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x57bf28` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x57bf28` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x57bf28` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x57bf28` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x57bf28` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x57bf28` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x57bf28` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x57bf28` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x57bf28` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x57bf28` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x57bf28` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x57bf28` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x57bf28` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x57bf28` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x57bf28` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x57bf28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x57bf28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x57bf28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x57bf28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x57bf28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2275 | `0x57bf32` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x572db0, 8)` | Direct function call |
| 2276 | `0x57bf32` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x57bf32` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x57bf32` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x57bf32` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x57bf32` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x57bf32` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x57bf32` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x57bf32` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x57bf32` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x57bf32` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x57bf32` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x57bf32` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x57bf32` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x57bf32` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x57bf32` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x57bf32` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x57bf32` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x57bf32` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x57bf32` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x57bf32` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x57bf32` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x57bf32` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x57bf32` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x57bf32` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x57bf32` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2301 | `0x57bf37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2302 | `0x57bf39` | **CBRANCH** | `` | `(ram, 0x57bf52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2303 | `0x57bf3b` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 2304 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2305 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (ram, 0x8ce000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2306 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 2307 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 2308 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2309 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 2310 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2311 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2312 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (ram, 0xba8288, 4)` | SSA phi-node: merge values from multiple contro... |
| 2313 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (ram, 0xba828c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2314 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (ram, 0xba8290, 4)` | SSA phi-node: merge values from multiple contro... |
| 2315 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (ram, 0xba8294, 4)` | SSA phi-node: merge values from multiple contro... |
| 2316 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (ram, 0xba8298, 1)` | SSA phi-node: merge values from multiple contro... |
| 2317 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2318 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2319 | `0x57bf3b` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2320 | `0x57bf3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2321 | `0x57bf3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2322 | `0x57bf3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2323 | `0x57bf3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2324 | `0x57bf3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2325 | `0x57bf3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2326 | `0x57bf3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2327 | `0x57bf3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2328 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2329 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (ram, 0x8ce000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2330 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 2331 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 2332 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2333 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 2334 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2335 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2336 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (ram, 0xba8288, 4)` | SSA phi-node: merge values from multiple contro... |
| 2337 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (ram, 0xba828c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2338 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (ram, 0xba8290, 4)` | SSA phi-node: merge values from multiple contro... |
| 2339 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (ram, 0xba8294, 4)` | SSA phi-node: merge values from multiple contro... |
| 2340 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (ram, 0xba8298, 1)` | SSA phi-node: merge values from multiple contro... |
| 2341 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2342 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2343 | `0x57bf3d` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2344 | `0x57bf3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2345 | `0x57bf3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2346 | `0x57bf3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2347 | `0x57bf3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2348 | `0x57bf3d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2349 | `0x57bf3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2350 | `0x57bf3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2351 | `0x57bf3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2352 | `0x57bf3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2353 | `0x57bf3f` | **INT_ADD** | `(unique, 0x10000852, 4)` | `(register, 0x4, 4), (const, 0x1aeb, 4)` | Integer addition |
| 2354 | `0x57bf3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 2355 | `0x57bf3f` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x57bf3f` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x57bf3f` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x57bf3f` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x57bf3f` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x57bf3f` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x57bf3f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x57bf3f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x57bf3f` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x57bf3f` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x57bf3f` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x57bf3f` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x57bf3f` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x57bf3f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x57bf3f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x57bf3f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x57bf3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000852, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2372 | `0x57bf46` | **COPY** | `(ram, 0x8cdffa, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2373 | `0x57bf4d` | **CALL** | `` | `(ram, 0x57cd10, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 2374 | `0x57bf4d` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x57bf4d` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x57bf4d` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x57bf4d` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x57bf4d` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x57bf4d` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x57bf4d` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x57bf4d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x57bf4d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x57bf4d` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x57bf4d` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x57bf4d` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x57bf4d` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x57bf4d` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x57bf4d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x57bf4d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x57bf4d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x57bf4d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x57bf4d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x57bf4d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x57bf4d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x57bf4d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x57bf4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x57bf4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x57bf4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2399 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (ram, 0x8cdffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 2400 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (ram, 0x8cdffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2401 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (ram, 0x8ce000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2402 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (ram, 0xb6b988, 4)` | SSA phi-node: merge values from multiple contro... |
| 2403 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 2404 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2405 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 2406 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2407 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2408 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (ram, 0xba8288, 4)` | SSA phi-node: merge values from multiple contro... |
| 2409 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (ram, 0xba828c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2410 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (ram, 0xba8290, 4)` | SSA phi-node: merge values from multiple contro... |
| 2411 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (ram, 0xba8294, 4)` | SSA phi-node: merge values from multiple contro... |
| 2412 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (ram, 0xba8298, 1)` | SSA phi-node: merge values from multiple contro... |
| 2413 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2414 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2415 | `0x57bf52` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2416 | `0x57bf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2417 | `0x57bf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2418 | `0x57bf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2419 | `0x57bf52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2420 | `0x57bf52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2421 | `0x57bf52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2422 | `0x57bf52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2423 | `0x57bf52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2424 | `0x57bf55` | **CALL** | `` | `(ram, 0x57e240, 8), (const, 0x0, 4)` | Direct function call |
| 2425 | `0x57bf55` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x57bf55` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x57bf55` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x57bf55` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x57bf55` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x57bf55` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x57bf55` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x57bf55` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x57bf55` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x57bf55` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x57bf55` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x57bf55` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x57bf55` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x57bf55` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x57bf55` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x57bf55` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x57bf55` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x57bf55` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x57bf55` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x57bf55` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x57bf55` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x57bf55` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x57bf55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x57bf55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x57bf55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2450 | `0x57bf61` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2451 | `0x57bf61` | **COPY** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1)` | Direct copy/assignment of a value |
| 2452 | `0x57bf61` | **COPY** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4)` | Direct copy/assignment of a value |
| 2453 | `0x57bf61` | **COPY** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4)` | Direct copy/assignment of a value |
| 2454 | `0x57bf61` | **COPY** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4)` | Direct copy/assignment of a value |
| 2455 | `0x57bf61` | **COPY** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2)` | Direct copy/assignment of a value |
| 2456 | `0x57bf61` | **COPY** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2)` | Direct copy/assignment of a value |
| 2457 | `0x57bf61` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 2458 | `0x57bf61` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 2459 | `0x57bf61` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 2460 | `0x57bf61` | **COPY** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4)` | Direct copy/assignment of a value |
| 2461 | `0x57bf61` | **COPY** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1)` | Direct copy/assignment of a value |
| 2462 | `0x57bf61` | **COPY** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4)` | Direct copy/assignment of a value |
| 2463 | `0x57bf61` | **COPY** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4)` | Direct copy/assignment of a value |
| 2464 | `0x57bf61` | **COPY** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1)` | Direct copy/assignment of a value |
| 2465 | `0x57bf61` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2466 | `0x57bf61` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 2467 | `0x57bf61` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2468 | `0x57bf62` | **INT_ADD** | `(unique, 0x1000079a, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 2469 | `0x57bf62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2470 | `0x57bf62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2471 | `0x57bf68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2472 | `0x57bf6a` | **CBRANCH** | `` | `(ram, 0x57c223, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2473 | `0x57bf70` | **CALL** | `` | `(ram, 0x719840, 8)` | Direct function call |
| 2474 | `0x57bf70` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x57bf70` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x57bf70` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x57bf70` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x57bf70` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x57bf70` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x57bf70` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x57bf70` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x57bf70` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x57bf70` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x57bf70` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x57bf70` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x57bf70` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x57bf70` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x57bf70` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x57bf70` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x57bf70` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x57bf70` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x57bf70` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x57bf70` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x57bf70` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x57bf70` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x57bf70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x57bf70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x57bf70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2499 | `0x57bf7c` | **CALL** | `` | `(ram, 0x573410, 8), (const, 0x42700000, 4)` | Direct function call |
| 2500 | `0x57bf7c` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x57bf7c` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2502 | `0x57bf7c` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x57bf7c` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x57bf7c` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x57bf7c` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x57bf7c` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x57bf7c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x57bf7c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x57bf7c` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x57bf7c` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x57bf7c` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x57bf7c` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x57bf7c` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x57bf7c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x57bf7c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x57bf7c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x57bf7c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x57bf7c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x57bf7c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x57bf7c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x57bf7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x57bf7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x57bf7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x57bf7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2525 | `0x57bf81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2526 | `0x57bf81` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x57bf81` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x57bf81` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x57bf81` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x57bf81` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x57bf81` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x57bf81` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x57bf81` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x57bf81` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x57bf81` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x57bf81` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x57bf81` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x57bf81` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x57bf81` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x57bf81` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x57bf81` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x57bf81` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x57bf81` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x57bf81` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x57bf81` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x57bf81` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x57bf81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x57bf81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x57bf81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x57bf81` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2551 | `0x57bf99` | **CALL** | `` | `(ram, 0x573410, 8), (const, 0x42700000, 4)` | Direct function call |
| 2552 | `0x57bf99` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x57bf99` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x57bf99` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x57bf99` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x57bf99` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x57bf99` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x57bf99` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x57bf99` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x57bf99` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x57bf99` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x57bf99` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x57bf99` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x57bf99` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x57bf99` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x57bf99` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x57bf99` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x57bf99` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x57bf99` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x57bf99` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x57bf99` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x57bf99` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x57bf99` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x57bf99` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x57bf99` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x57bf99` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2577 | `0x57bfa2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2578 | `0x57bfa2` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x57bfa2` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x57bfa2` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x57bfa2` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x57bfa2` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x57bfa2` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x57bfa2` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x57bfa2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x57bfa2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x57bfa2` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x57bfa2` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x57bfa2` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x57bfa2` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x57bfa2` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x57bfa2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x57bfa2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x57bfa2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x57bfa2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x57bfa2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x57bfa2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x57bfa2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x57bfa2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x57bfa2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x57bfa2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x57bfa2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2603 | `0x57bfb0` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x42700000, 4)` | Direct function call |
| 2604 | `0x57bfb0` | **INDIRECT** | `(ram, 0x8cdffa, 1)` | `(ram, 0x8cdffa, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x57bfb0` | **INDIRECT** | `(ram, 0x8cdffc, 4)` | `(ram, 0x8cdffc, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x57bfb0` | **INDIRECT** | `(ram, 0x8ce000, 4)` | `(ram, 0x8ce000, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x57bfb0` | **INDIRECT** | `(ram, 0xb6b988, 4)` | `(ram, 0xb6b988, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x57bfb0` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x57bfb0` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x57bfb0` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x57bfb0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x57bfb0` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x57bfb0` | **INDIRECT** | `(ram, 0xba8288, 4)` | `(ram, 0xba8288, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x57bfb0` | **INDIRECT** | `(ram, 0xba828c, 1)` | `(ram, 0xba828c, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x57bfb0` | **INDIRECT** | `(ram, 0xba8290, 4)` | `(ram, 0xba8290, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x57bfb0` | **INDIRECT** | `(ram, 0xba8294, 4)` | `(ram, 0xba8294, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x57bfb0` | **INDIRECT** | `(ram, 0xba8298, 1)` | `(ram, 0xba8298, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x57bfb0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x57bfb0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)