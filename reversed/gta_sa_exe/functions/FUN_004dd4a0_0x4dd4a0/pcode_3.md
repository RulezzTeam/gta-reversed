_Part 3 of 6_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1753 | `0x4ddec6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x4ddec6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x4ddec6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x4ddec6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x4ddec6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x4ddec6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1759 | `0x4ddecb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1760 | `0x4ddece` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1761 | `0x4dded4` | **INT_ADD** | `(unique, 0x100012b6, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 1762 | `0x4dded4` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1763 | `0x4dded4` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 1764 | `0x4dded4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 1765 | `0x4dded4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x4dded4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x4dded4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x4dded4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x4dded4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x4dded4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x4dded4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1772 | `0x4ddedb` | **INT_ADD** | `(unique, 0x100012ba, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 1773 | `0x4ddedb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1774 | `0x4ddedb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1775 | `0x4ddee3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1f, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 1776 | `0x4ddee3` | **CBRANCH** | `` | `(ram, 0x4ddeee, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1777 | `0x4ddee5` | **INT_ADD** | `(unique, 0x100012be, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 1778 | `0x4ddee5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1c, 2)` | Store value to memory address |
| 1779 | `0x4ddee5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x4ddee5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x4ddee5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x4ddee5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x4ddee5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x4ddee5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb4, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x4ddee5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1786 | `0x4ddeee` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 1787 | `0x4ddeee` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 1788 | `0x4ddeee` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1789 | `0x4ddeee` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1790 | `0x4ddeee` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1791 | `0x4ddeee` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1792 | `0x4ddef0` | **INT_ADD** | `(unique, 0x100012c2, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 1793 | `0x4ddef0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1794 | `0x4ddef0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1795 | `0x4ddefa` | **BRANCH** | `` | `(ram, 0x4de135, 1)` | Unconditional jump to target address |
| | | | | | |
| 1796 | `0x4ddf06` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1797 | `0x4ddf07` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1798 | `0x4ddf08` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1799 | `0x4ddf09` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1800 | `0x4ddf0a` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1801 | `0x4ddf0f` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1802 | `0x4ddf14` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1803 | `0x4ddf19` | **INT_ADD** | `(unique, 0x100012ca, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 1804 | `0x4ddf19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb4c, 4)` | Store value to memory address |
| 1805 | `0x4ddf19` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x4ddf19` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x4ddf19` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x4ddf19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x4ddf19` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x4ddf19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x4ddf19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1812 | `0x4ddf43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 1813 | `0x4ddf43` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x4ddf43` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x4ddf43` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x4ddf43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x4ddf43` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x4ddf43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x4ddf43` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100011fa, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x4ddf43` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x1000120a, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x4ddf43` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x1000121a, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x4ddf43` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x1000122a, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x4ddf43` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000299, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x4ddf43` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x4ddf43` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x4ddf43` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x4ddf43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x4ddf43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x4ddf43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x4ddf43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x4ddf43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xef8, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x4ddf43` | **COPY** | `(unique, 0x100011fa, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 1854 | `0x4ddf43` | **COPY** | `(unique, 0x1000120a, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 1855 | `0x4ddf43` | **COPY** | `(unique, 0x1000121a, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 1856 | `0x4ddf43` | **COPY** | `(unique, 0x1000122a, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1857 | `0x4ddf52` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2a, 4), (register, 0x0, 4),...` | Direct function call |
| 1858 | `0x4ddf52` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x4ddf52` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x4ddf52` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x4ddf52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x4ddf52` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x4ddf52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x4ddf52` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x4ddf52` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x4ddf52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x4ddf52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x4ddf52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1886 | `0x4ddf5b` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1887 | `0x4ddf64` | **BRANCH** | `` | `(ram, 0x4de1b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1888 | `0x4ddf6b` | **INT_ADD** | `(unique, 0x1000128a, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 1889 | `0x4ddf6b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1890 | `0x4ddf6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000128a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1891 | `0x4ddf7a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (const, 0x2a, 4)` | Direct function call |
| 1892 | `0x4ddf7a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x4ddf7a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x4ddf7a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x4ddf7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x4ddf7a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x4ddf7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100010f6, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x4ddf7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xddd, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x4ddf7a` | **COPY** | `(unique, 0x100010f6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1924 | `0x4ddf7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1925 | `0x4ddf81` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1926 | `0x4ddf87` | **INT_ADD** | `(unique, 0x1000128e, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 1927 | `0x4ddf87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1928 | `0x4ddf87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000128e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1929 | `0x4ddf92` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 1930 | `0x4ddf95` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb4c, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1931 | `0x4ddf97` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1932 | `0x4ddf9d` | **INT_ADD** | `(unique, 0x10001292, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 1933 | `0x4ddf9d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1934 | `0x4ddf9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1935 | `0x4ddfa5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0xa, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 1936 | `0x4ddfa5` | **CBRANCH** | `` | `(ram, 0x4de0fa, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1937 | `0x4ddfaf` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1938 | `0x4ddfb0` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1939 | `0x4ddfb1` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1940 | `0x4ddfb2` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1941 | `0x4ddfb3` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1942 | `0x4ddfb8` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1943 | `0x4ddfbd` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1944 | `0x4ddfcd` | **INT_ADD** | `(unique, 0x100012a6, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 1945 | `0x4ddfcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb4c, 4)` | Store value to memory address |
| 1946 | `0x4ddfcd` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x4ddfcd` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x4ddfcd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x4ddfcd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x4ddfcd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x4ddfcd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x4ddfcd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1953 | `0x4ddfef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 1954 | `0x4ddfef` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x4ddfef` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x4ddfef` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x4ddfef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x4ddfef` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x4ddfef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x4ddfef` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100011f6, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x4ddfef` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10001206, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x4ddfef` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10001216, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x4ddfef` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10001226, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x4ddfef` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000299, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x4ddfef` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x4ddfef` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x4ddfef` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x4ddfef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x4ddfef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x4ddfef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x4ddfef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x4ddfef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x4ddfef` | **COPY** | `(unique, 0x100011f6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 1995 | `0x4ddfef` | **COPY** | `(unique, 0x10001206, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 1996 | `0x4ddfef` | **COPY** | `(unique, 0x10001216, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 1997 | `0x4ddfef` | **COPY** | `(unique, 0x10001226, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1998 | `0x4ddffe` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2a, 4), (register, 0x0, 4),...` | Direct function call |
| 1999 | `0x4ddffe` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x4ddffe` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x4ddffe` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x4ddffe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x4ddffe` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x4ddffe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x4ddffe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x4ddffe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x4ddffe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x4ddffe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x4ddffe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2027 | `0x4de003` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2028 | `0x4de00b` | **BRANCH** | `` | `(ram, 0x4de1ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 2029 | `0x4de012` | **INT_ADD** | `(unique, 0x1000127a, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 2030 | `0x4de012` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2031 | `0x4de012` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000127a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2032 | `0x4de021` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (const, 0x2a, 4)` | Direct function call |
| 2033 | `0x4de021` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x4de021` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x4de021` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x4de021` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x4de021` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x4de021` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100010f2, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x4de021` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x4de021` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x4de021` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x4de021` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x4de021` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x4de021` | **COPY** | `(unique, 0x100010f2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2065 | `0x4de026` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2066 | `0x4de028` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2067 | `0x4de02e` | **INT_ADD** | `(unique, 0x1000127e, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 2068 | `0x4de02e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2069 | `0x4de02e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000127e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2070 | `0x4de039` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 2071 | `0x4de03c` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb4c, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2072 | `0x4de03e` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2073 | `0x4de044` | **INT_ADD** | `(unique, 0x10001282, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 2074 | `0x4de044` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2075 | `0x4de044` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2076 | `0x4de04c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0xa, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 2077 | `0x4de04c` | **CBRANCH** | `` | `(ram, 0x4ddebf, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2078 | `0x4de059` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2079 | `0x4de05a` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2080 | `0x4de05b` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2081 | `0x4de05c` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2082 | `0x4de05d` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2083 | `0x4de062` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2084 | `0x4de067` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2085 | `0x4de06c` | **INT_ADD** | `(unique, 0x10001286, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 2086 | `0x4de06c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb4c, 4)` | Store value to memory address |
| 2087 | `0x4de06c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x4de06c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x4de06c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x4de06c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x4de06c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x4de06c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x4de06c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2094 | `0x4de096` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 2095 | `0x4de096` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x4de096` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x4de096` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x4de096` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x4de096` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x4de096` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x4de096` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100011f2, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x4de096` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10001202, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x4de096` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10001212, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x4de096` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10001222, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x4de096` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000299, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x4de096` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x4de096` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x4de096` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x4de096` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x4de096` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x4de096` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x4de096` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x4de096` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x4de096` | **COPY** | `(unique, 0x100011f2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 2136 | `0x4de096` | **COPY** | `(unique, 0x10001202, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 2137 | `0x4de096` | **COPY** | `(unique, 0x10001212, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 2138 | `0x4de096` | **COPY** | `(unique, 0x10001222, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2139 | `0x4de0a5` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2a, 4), (register, 0x0, 4),...` | Direct function call |
| 2140 | `0x4de0a5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x4de0a5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x4de0a5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x4de0a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x4de0a5` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x4de0a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x4de0a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x4de0a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x4de0a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x4de0a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x4de0a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2168 | `0x4de0ae` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2169 | `0x4de0b7` | **BRANCH** | `` | `(ram, 0x4de1b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2170 | `0x4de0be` | **INT_ADD** | `(unique, 0x1000126a, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 2171 | `0x4de0be` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2172 | `0x4de0be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000126a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2173 | `0x4de0cd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (const, 0x2a, 4)` | Direct function call |
| 2174 | `0x4de0cd` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x4de0cd` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x4de0cd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x4de0cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x4de0cd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x4de0cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100010ee, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x4de0cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x4de0cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x4de0cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x4de0cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x4de0cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x4de0cd` | **COPY** | `(unique, 0x100010ee, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2206 | `0x4de0d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2207 | `0x4de0d4` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2208 | `0x4de0da` | **INT_ADD** | `(unique, 0x1000126e, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 2209 | `0x4de0da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2210 | `0x4de0da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000126e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2211 | `0x4de0e5` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 2212 | `0x4de0e8` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb4c, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2213 | `0x4de0ea` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2214 | `0x4de0f0` | **INT_ADD** | `(unique, 0x10001272, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 2215 | `0x4de0f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2216 | `0x4de0f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2217 | `0x4de0f8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 2218 | `0x4de0f8` | **CBRANCH** | `` | `(ram, 0x4de14b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2219 | `0x4de0fa` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 2220 | `0x4de0fa` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 2221 | `0x4de0fa` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2222 | `0x4de0fa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2223 | `0x4de0fa` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2224 | `0x4de0fa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2225 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2226 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2227 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2228 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2229 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2230 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2231 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2232 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2233 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2234 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2235 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2236 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2237 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2238 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2239 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2240 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2241 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2242 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2243 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2244 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2245 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2246 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2247 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2248 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2249 | `0x4de0fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2250 | `0x4de101` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef520, 8), (const, 0x2a, 4)` | Direct function call |
| 2251 | `0x4de101` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x4de101` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x4de101` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x4de101` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x4de101` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x4de101` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x4de101` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x4de101` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x4de101` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x4de101` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x4de101` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2282 | `0x4de106` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2283 | `0x4de109` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2284 | `0x4de10f` | **INT_ADD** | `(unique, 0x10001296, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 2285 | `0x4de10f` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2286 | `0x4de10f` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 2287 | `0x4de10f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 2288 | `0x4de10f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x4de10f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x4de10f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x4de10f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x4de10f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x4de10f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x4de10f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2295 | `0x4de116` | **INT_ADD** | `(unique, 0x1000129a, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 2296 | `0x4de116` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2297 | `0x4de116` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000129a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2298 | `0x4de11e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1f, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 2299 | `0x4de11e` | **CBRANCH** | `` | `(ram, 0x4de129, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2300 | `0x4de120` | **INT_ADD** | `(unique, 0x1000129e, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 2301 | `0x4de120` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1c, 2)` | Store value to memory address |
| 2302 | `0x4de120` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x4de120` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x4de120` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x4de120` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x4de120` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x4de120` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc42, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x4de120` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000129e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2309 | `0x4de129` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 2310 | `0x4de129` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 2311 | `0x4de129` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2312 | `0x4de129` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2313 | `0x4de129` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2314 | `0x4de129` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2315 | `0x4de12b` | **INT_ADD** | `(unique, 0x100012a2, 4)` | `(register, 0x4, 4), (const, 0x82, 4)` | Integer addition |
| 2316 | `0x4de12b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2317 | `0x4de12b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2318 | `0x4de135` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 2319 | `0x4de135` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 2320 | `0x4de135` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2321 | `0x4de135` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2322 | `0x4de135` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2323 | `0x4de135` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2324 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2325 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2326 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2327 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2328 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2329 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2330 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2331 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2332 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2333 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2334 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2335 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2336 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2337 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2338 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2339 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2340 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2341 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2342 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2343 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2344 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2345 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2346 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2347 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2348 | `0x4de135` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2349 | `0x4de135` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2350 | `0x4de13a` | **CALL** | `` | `(ram, 0x4d88a0, 8), (unique, 0x17100, 2), (const, 0x2a, 4)` | Direct function call |
| 2351 | `0x4de13a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x4de13a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x4de13a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x4de13a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x4de13a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x4de13a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x4de13a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x4de13a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x4de13a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x4de13a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x4de13a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2382 | `0x4de13f` | **INT_ADD** | `(unique, 0x100012c6, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 2383 | `0x4de13f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 2384 | `0x4de13f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x4de13f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x4de13f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x4de13f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x4de13f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x4de13f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x4de13f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2391 | `0x4de146` | **BRANCH** | `` | `(ram, 0x4dec71, 1)` | Unconditional jump to target address |
| | | | | | |
| 2392 | `0x4de14f` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2393 | `0x4de150` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2394 | `0x4de151` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2395 | `0x4de152` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2396 | `0x4de153` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2397 | `0x4de158` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2398 | `0x4de15d` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2399 | `0x4de16d` | **INT_ADD** | `(unique, 0x10001276, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 2400 | `0x4de16d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb4c, 4)` | Store value to memory address |
| 2401 | `0x4de16d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc86, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x4de16d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc86, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x4de16d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc86, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x4de16d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc86, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x4de16d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xc86, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x4de16d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc86, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x4de16d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2408 | `0x4de18f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 2409 | `0x4de18f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x4de18f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x4de18f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x4de18f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x4de18f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x4de18f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x4de18f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100011ee, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x4de18f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x100011fe, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x4de18f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x1000120e, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x4de18f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x1000121e, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x4de18f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000299, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x4de18f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x4de18f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x4de18f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x4de18f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x4de18f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x4de18f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x4de18f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x4de18f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x4de18f` | **COPY** | `(unique, 0x100011ee, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 2450 | `0x4de18f` | **COPY** | `(unique, 0x100011fe, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 2451 | `0x4de18f` | **COPY** | `(unique, 0x1000120e, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 2452 | `0x4de18f` | **COPY** | `(unique, 0x1000121e, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2453 | `0x4de19e` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x2a, 4), (register, 0x0, 4),...` | Direct function call |
| 2454 | `0x4de19e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x4de19e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x4de19e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x4de19e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x4de19e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x4de19e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x4de19e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x4de19e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x4de19e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x4de19e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x4de19e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2482 | `0x4de1a3` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2483 | `0x4de1b0` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 2484 | `0x4de1b0` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 2485 | `0x4de1b0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2486 | `0x4de1b0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2487 | `0x4de1b0` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2488 | `0x4de1b0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2489 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2490 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2491 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2492 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2493 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2494 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2495 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2496 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2497 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2498 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2499 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2500 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2501 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2502 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2503 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2504 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2505 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2506 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2507 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2508 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2509 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2510 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2511 | `0x4de1b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2512 | `0x4de1b0` | **PTRSUB** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2513 | `0x4de1b5` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3d000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2514 | `0x4de1bd` | **COPY** | `(stack, 0xffffffffffffff9e, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2515 | `0x4de1c7` | **CALL** | `` | `(ram, 0x4efb10, 8), (stack, 0xffffffffffffff0c, 4)` | Direct function call |
| 2516 | `0x4de1c7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x4de1c7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x4de1c7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x4de1c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x4de1c7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x4de1c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x4de1c7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x4de1c7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x4de1c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x4de1c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x4de1c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2547 | `0x4de1cc` | **INT_ADD** | `(unique, 0x100012ce, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 2548 | `0x4de1cc` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2549 | `0x4de1cc` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 2550 | `0x4de1cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 2551 | `0x4de1cc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xccd, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x4de1cc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xccd, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x4de1cc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xccd, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x4de1cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xccd, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x4de1cc` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xccd, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x4de1cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xccd, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x4de1cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2558 | `0x4de1d3` | **BRANCH** | `` | `(ram, 0x4dec71, 1)` | Unconditional jump to target address |
| | | | | | |
| 2559 | `0x4de1d8` | **INT_ADD** | `(unique, 0x1000125e, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 2560 | `0x4de1d8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2561 | `0x4de1d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000125e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2562 | `0x4de1db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2563 | `0x4de1dd` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2564 | `0x4de1dd` | **COPY** | `(unique, 0x100011ea, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2565 | `0x4de1eb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x3b, 4), (const, 0x0, 4)` | Direct function call |
| 2566 | `0x4de1eb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x4de1eb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x4de1eb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x4de1eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x4de1eb` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x4de1eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100010ea, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9e, 2), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x4de1eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x4de1eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x4de1eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x4de1eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x4de1eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x4de1eb` | **COPY** | `(unique, 0x100010ea, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2598 | `0x4de1f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2599 | `0x4de1f2` | **CBRANCH** | `` | `(ram, 0x4dec71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2600 | `0x4de231` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x0, 4), (const, 0x8, 4), (re...` | Direct function call |
| 2601 | `0x4de231` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x4de231` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x4de231` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x4de231` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x4de231` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x4de231` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 2)` | `(stack, 0xffffffffffffff9a, 2), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x4de231` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x4de231` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x4de231` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x4de231` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x4de231` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2630 | `0x4de23d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2631 | `0x4de247` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2632 | `0x4de24b` | **COPY** | `(stack, 0xffffffffffffff9e, 2)` | `(const, 0x11f, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2633 | `0x4de255` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 2634 | `0x4de255` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x4de255` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)