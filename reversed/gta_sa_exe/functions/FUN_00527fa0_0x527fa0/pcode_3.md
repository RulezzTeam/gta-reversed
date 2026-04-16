_Part 3 of 14_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1752 | `0x528283` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1753 | `0x528283` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 1754 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1755 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1757 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1759 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1761 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1762 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1763 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1764 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x528283` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x528283` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1774 | `0x528289` | **INT_ADD** | `(unique, 0x10001294, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 1775 | `0x528289` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1776 | `0x528289` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1777 | `0x52828f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1778 | `0x528292` | **CBRANCH** | `` | `(ram, 0x5282d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1779 | `0x528294` | **INT_ADD** | `(unique, 0x10001298, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 1780 | `0x528294` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1781 | `0x528294` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 1782 | `0x528294` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1783 | `0x52829a` | **CBRANCH** | `` | `(ram, 0x5282e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1784 | `0x52829c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1785 | `0x52829e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1786 | `0x52829e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1787 | `0x5282a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1788 | `0x5282a3` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1789 | `0x5282a7` | **CBRANCH** | `` | `(ram, 0x5282c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1790 | `0x5282a7` | **COPY** | `(unique, 0x100010ab, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1791 | `0x5282a9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72dd30, 8)` | Direct function call |
| 1792 | `0x5282a9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x5282a9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x5282a9` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x5282a9` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x5282a9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x5282a9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x5282a9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x5282a9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x5282a9` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x5282a9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x5282a9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x5282a9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x5282a9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x5282a9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x5282a9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x5282a9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x5282a9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x5282a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x5282a9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x5282a9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x5282a9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1831 | `0x5282ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1832 | `0x5282b0` | **CBRANCH** | `` | `(ram, 0x5282c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1833 | `0x5282b0` | **COPY** | `(unique, 0x100010af, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1834 | `0x5282b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72dad0, 8)` | Direct function call |
| 1835 | `0x5282b2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x5282b2` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x5282b2` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x5282b2` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x5282b2` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x5282b2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x5282b2` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x5282b2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x5282b2` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x5282b2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x5282b2` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x5282b2` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x5282b2` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x5282b2` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x5282b2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x5282b2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x5282b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x5282b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x5282b2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x5282b2` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x5282b2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ced, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1874 | `0x5282b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1875 | `0x5282bf` | **CBRANCH** | `` | `(ram, 0x5282c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1876 | `0x5282bf` | **COPY** | `(unique, 0x100010b3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1877 | `0x5282c1` | **COPY** | `(unique, 0x10000ee3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1878 | `0x5282c6` | **INT_ADD** | `(unique, 0x1000129c, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 1879 | `0x5282c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1880 | `0x5282c6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 1881 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1882 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1883 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4...` | SSA phi-node: merge values from multiple contro... |
| 1884 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4...` | SSA phi-node: merge values from multiple contro... |
| 1885 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 1886 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 1887 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 1888 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1889 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 1890 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1891 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 1892 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 1893 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1894 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 1895 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 1896 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 1897 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1898 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1899 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1900 | `0x5282c6` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 1901 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1902 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1903 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1904 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1905 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1906 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1907 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1908 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1909 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1910 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100010ab, 4), (unique, 0x100010af, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1911 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1912 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1913 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1914 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1915 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1916 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1917 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1918 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x5282c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0x5282c6` | **MULTIEQUAL** | `(unique, 0x10000edf, 1)` | `(unique, 0x10000ee4, 1), (unique, 0x10000ee4, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0x5282c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000129c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1922 | `0x5282cc` | **INT_ADD** | `(unique, 0x100012a0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1923 | `0x5282cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1924 | `0x5282cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1925 | `0x5282cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1926 | `0x5282d1` | **CBRANCH** | `` | `(ram, 0x5282f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1927 | `0x5282d3` | **INT_ADD** | `(unique, 0x100012a8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1928 | `0x5282d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1929 | `0x5282d6` | **BRANCH** | `` | `(ram, 0x5282f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1930 | `0x5282d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1931 | `0x5282da` | **CBRANCH** | `` | `(ram, 0x52829e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1932 | `0x5282dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1933 | `0x5282df` | **CBRANCH** | `` | `(ram, 0x52829e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1934 | `0x5282e6` | **COPY** | `(ram, 0xb70140, 2)` | `(const, 0x16, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1935 | `0x5282ef` | **BRANCH** | `` | `(ram, 0x528ac6, 1)` | Unconditional jump to target address |
| | | | | | |
| 1936 | `0x5282f4` | **INT_ADD** | `(unique, 0x100012a4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1937 | `0x5282f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1938 | `0x5282f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1939 | `0x5282f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1940 | `0x528300` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1941 | `0x528300` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1942 | `0x528303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1943 | `0x528303` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1944 | `0x52830c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x449ba0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1945 | `0x52830c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x52830c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x52830c` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x52830c` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x52830c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x52830c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x52830c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x52830c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x52830c` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x52830c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x52830c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x52830c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x52830c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x52830c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x52830c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x52830c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x52830c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x52830c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x52830c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x52830c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x52830c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1984 | `0x528314` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1985 | `0x528316` | **CBRANCH** | `` | `(ram, 0x528338, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1986 | `0x52831e` | **CBRANCH** | `` | `(ram, 0x528338, 1), (unique, 0x10000edf, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1987 | `0x528320` | **INT_ADD** | `(unique, 0x1000136c, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 1988 | `0x528320` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1989 | `0x528320` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000136c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1990 | `0x528323` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1991 | `0x528325` | **CBRANCH** | `` | `(ram, 0x52832f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1992 | `0x528327` | **INT_ADD** | `(unique, 0x10001370, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 1993 | `0x528327` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1994 | `0x528327` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x528327` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x528327` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x528327` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x528327` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x528327` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x528327` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x528327` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x528327` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x528327` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x528327` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x528327` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x528327` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x528327` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x528327` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x528327` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x528327` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x528327` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x528327` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d60, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x528327` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2014 | `0x52832b` | **INT_ADD** | `(unique, 0x10001374, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 2015 | `0x52832b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 2016 | `0x52832b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x52832b` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x52832b` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x52832b` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x52832b` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x52832b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x52832b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x52832b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x52832b` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x52832b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x52832b` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x52832b` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x52832b` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x52832b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x52832b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x52832b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x52832b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x52832b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x52832b` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d63, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x52832b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2036 | `0x52832f` | **INT_ADD** | `(unique, 0x10001378, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 2037 | `0x52832f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 2038 | `0x52832f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x52832f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2040 | `0x52832f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x52832f` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2042 | `0x52832f` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x52832f` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 2044 | `0x52832f` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x52832f` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2046 | `0x52832f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x52832f` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 2048 | `0x52832f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x52832f` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 2050 | `0x52832f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x52832f` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2052 | `0x52832f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x52832f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2054 | `0x52832f` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x52832f` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 2056 | `0x52832f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x52832f` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x52832f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x52832f` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 2060 | `0x52832f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x52832f` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 2062 | `0x52832f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x52832f` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x52832f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x52832f` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x52832f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x52832f` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 2068 | `0x52832f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x52832f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2070 | `0x52832f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x52832f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2072 | `0x52832f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x52832f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2074 | `0x52832f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d66, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x52832f` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 2076 | `0x52832f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2077 | `0x528333` | **BRANCH** | `` | `(ram, 0x528abf, 1)` | Unconditional jump to target address |
| | | | | | |
| 2078 | `0x528338` | **INT_ADD** | `(unique, 0x100012ac, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 2079 | `0x528338` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2080 | `0x528338` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2081 | `0x52833b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2082 | `0x52833d` | **CBRANCH** | `` | `(ram, 0x528345, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2083 | `0x52833f` | **INT_ADD** | `(unique, 0x100012b0, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 2084 | `0x52833f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2085 | `0x52833f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2086 | `0x52833f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2087 | `0x528343` | **CBRANCH** | `` | `(ram, 0x528351, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2088 | `0x528345` | **INT_ADD** | `(unique, 0x100012b4, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 2089 | `0x528345` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2090 | `0x528345` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2091 | `0x528345` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2092 | `0x52834b` | **CBRANCH** | `` | `(ram, 0x528a6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2093 | `0x528351` | **INT_ADD** | `(unique, 0x100012b8, 4)` | `(register, 0x4, 4), (const, 0x81c, 4)` | Integer addition |
| 2094 | `0x528351` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2095 | `0x528351` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2096 | `0x528357` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2097 | `0x528359` | **CBRANCH** | `` | `(ram, 0x528363, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2098 | `0x52835b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2099 | `0x52835d` | **CBRANCH** | `` | `(ram, 0x528a6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2100 | `0x528363` | **INT_ADD** | `(unique, 0x100012bc, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 2101 | `0x528363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2102 | `0x528363` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2103 | `0x528369` | **INT_ADD** | `(unique, 0x100012c0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2104 | `0x528369` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2105 | `0x528369` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2106 | `0x52836c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2107 | `0x52836e` | **CBRANCH** | `` | `(ram, 0x528375, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2108 | `0x528370` | **INT_ADD** | `(unique, 0x100012c8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2109 | `0x528370` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2110 | `0x528373` | **BRANCH** | `` | `(ram, 0x528378, 1)` | Unconditional jump to target address |
| | | | | | |
| 2111 | `0x528375` | **INT_ADD** | `(unique, 0x100012c4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2112 | `0x528375` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2113 | `0x528378` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2114 | `0x528378` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2115 | `0x52837a` | **CBRANCH** | `` | `(ram, 0x528445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2116 | `0x528380` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2117 | `0x528385` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2118 | `0x52838a` | **CALL** | `` | `(ram, 0x449ff0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 2119 | `0x52838a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x52838a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x52838a` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x52838a` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x52838a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x52838a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x52838a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x52838a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x52838a` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x52838a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x52838a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x52838a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x52838a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x52838a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x52838a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x52838a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x52838a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x52838a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x52838a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x52838a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x52838a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2158 | `0x528393` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2159 | `0x528395` | **CBRANCH** | `` | `(ram, 0x5283e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2160 | `0x528397` | **INT_ADD** | `(unique, 0x100012e8, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14, 4)` | Integer addition |
| 2161 | `0x528397` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2162 | `0x528397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2163 | `0x52839a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2164 | `0x5283a1` | **INT_ADD** | `(unique, 0x100012ec, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2165 | `0x5283a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2166 | `0x5283a4` | **CBRANCH** | `` | `(ram, 0x5283a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2167 | `0x5283a6` | **INT_ADD** | `(unique, 0x100012f0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4, 4)` | Integer addition |
| 2168 | `0x5283a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2169 | `0x5283a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2170 | `0x5283a9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2171 | `0x5283ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2172 | `0x5283b1` | **CBRANCH** | `` | `(ram, 0x5283ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2173 | `0x5283b6` | **INT_ADD** | `(unique, 0x100012f8, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 2174 | `0x5283b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2175 | `0x5283b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2176 | `0x5283bd` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2177 | `0x5283c5` | **BRANCH** | `` | `(ram, 0x528696, 1)` | Unconditional jump to target address |
| | | | | | |
| 2178 | `0x5283cd` | **INT_ADD** | `(unique, 0x100012f4, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8, 4)` | Integer addition |
| 2179 | `0x5283cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2180 | `0x5283cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2181 | `0x5283d4` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2182 | `0x5283dc` | **BRANCH** | `` | `(ram, 0x528696, 1)` | Unconditional jump to target address |
| | | | | | |
| 2183 | `0x5283e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2184 | `0x5283e7` | **CBRANCH** | `` | `(ram, 0x5283f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2185 | `0x5283f0` | **INT_ADD** | `(unique, 0x100012cc, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 2186 | `0x5283f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2187 | `0x5283f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2188 | `0x5283f6` | **INT_ADD** | `(unique, 0x100012d0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2189 | `0x5283f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2190 | `0x5283f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2191 | `0x5283f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2192 | `0x528400` | **CBRANCH** | `` | `(ram, 0x528407, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2193 | `0x528402` | **INT_ADD** | `(unique, 0x100012d8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2194 | `0x528402` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100012d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2195 | `0x528405` | **BRANCH** | `` | `(ram, 0x52840a, 1)` | Unconditional jump to target address |
| | | | | | |
| 2196 | `0x528407` | **INT_ADD** | `(unique, 0x100012d4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2197 | `0x528407` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2198 | `0x52840a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2199 | `0x52840a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2200 | `0x528410` | **INT_ADD** | `(unique, 0x100012dc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2201 | `0x528410` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2202 | `0x528410` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2203 | `0x528413` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2204 | `0x528415` | **CBRANCH** | `` | `(ram, 0x52842e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2205 | `0x528417` | **INT_ADD** | `(unique, 0x100012e4, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 2206 | `0x528417` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2207 | `0x528417` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2208 | `0x528421` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2209 | `0x528429` | **BRANCH** | `` | `(ram, 0x528696, 1)` | Unconditional jump to target address |
| | | | | | |
| 2210 | `0x52842e` | **INT_ADD** | `(unique, 0x100012e0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 2211 | `0x52842e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2212 | `0x52842e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2213 | `0x528438` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2214 | `0x528440` | **BRANCH** | `` | `(ram, 0x528696, 1)` | Unconditional jump to target address |
| | | | | | |
| 2215 | `0x528445` | **INT_ADD** | `(unique, 0x100012fc, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 2216 | `0x528445` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2217 | `0x528445` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2218 | `0x528445` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2219 | `0x528449` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2220 | `0x52844f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x310, 4)` | Integer addition |
| 2221 | `0x52844f` | **INT_ADD** | `(unique, 0x10001300, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 2222 | `0x52844f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2223 | `0x528456` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 2224 | `0x52845c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2225 | `0x52845c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2226 | `0x52845f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2227 | `0x52845f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2228 | `0x528466` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2229 | `0x52846c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2230 | `0x52846c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2231 | `0x528477` | **FLOAT_SUB** | `(unique, 0x1000032b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 2232 | `0x528483` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2233 | `0x528483` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2234 | `0x528486` | **FLOAT_SUB** | `(unique, 0x1000036b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 2235 | `0x528495` | **FLOAT_MULT** | `(unique, 0x10000363, 4)` | `(unique, 0x1000036b, 4), (unique, 0x1000036b, 4)` | Floating-point multiplication |
| | | | | | |
| 2236 | `0x528497` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2237 | `0x52849d` | **FLOAT_MULT** | `(unique, 0x1000033f, 4)` | `(unique, 0x1000032b, 4), (unique, 0x1000032b, 4)` | Floating-point multiplication |
| | | | | | |
| 2238 | `0x52849f` | **FLOAT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x1000033f, 4), (unique, 0x10000363, 4)` | Floating-point addition |
| | | | | | |
| 2239 | `0x5284a1` | **FLOAT_SQRT** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000343, 4)` | Floating-point square root |
| | | | | | |
| 2240 | `0x5284af` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41700000, 4), (unique, 0x1000034b, 4)` | Floating-point less-than |
| | | | | | |
| 2241 | `0x5284b2` | **CBRANCH** | `` | `(ram, 0x528696, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2242 | `0x5284b8` | **INT_ADD** | `(unique, 0x10001304, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2243 | `0x5284b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2244 | `0x5284b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2245 | `0x5284bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2246 | `0x5284bd` | **CBRANCH** | `` | `(ram, 0x5284c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2247 | `0x5284bf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2248 | `0x5284c2` | **BRANCH** | `` | `(ram, 0x5284c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 2249 | `0x5284c4` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2250 | `0x5284c7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2251 | `0x5284c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2252 | `0x5284cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2253 | `0x5284d2` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x8, ...` | Direct function call |
| 2254 | `0x5284d2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x5284d2` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x5284d2` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x5284d2` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x5284d2` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x5284d2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x5284d2` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x5284d2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x5284d2` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x5284d2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x5284d2` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x5284d2` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x5284d2` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x5284d2` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x5284d2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x5284d2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x5284d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x5284d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x5284d2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x5284d2` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x5284d2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x5284d2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x5284d2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x5284d2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x5284d2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x5284d2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x5284d2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x5284d2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x5284d2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x5284d2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x5284d2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x5284d2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x5284d2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x5284d2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2288 | `0x5284de` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2289 | `0x5284e6` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 2290 | `0x5284e6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x5284e6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x5284e6` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x5284e6` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x5284e6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x5284e6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x5284e6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x5284e6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x5284e6` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x5284e6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x5284e6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x5284e6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x5284e6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x5284e6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x5284e6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x5284e6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x5284e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x5284e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x5284e6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x5284e6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x5284e6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2339, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2325 | `0x5284ef` | **INT_ADD** | `(unique, 0x10001308, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4, 4)` | Integer addition |
| 2326 | `0x5284ef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2327 | `0x5284ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2328 | `0x5284f3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 2329 | `0x5284f6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2330 | `0x5284fd` | **CBRANCH** | `` | `(ram, 0x528501, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 2331 | `0x5284fd` | **COPY** | `(unique, 0x10001055, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2332 | `0x5284ff` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2333 | `0x528501` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10001055, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2334 | `0x528505` | **INT_ADD** | `(unique, 0x1000130c, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8, 4)` | Integer addition |
| 2335 | `0x528505` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2336 | `0x528505` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000130c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2337 | `0x528509` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 2338 | `0x52850c` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2339 | `0x528513` | **CBRANCH** | `` | `(ram, 0x528517, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 2340 | `0x528513` | **COPY** | `(unique, 0x10001061, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2341 | `0x528515` | **INT_2COMP** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2342 | `0x528517` | **INT_ADD** | `(unique, 0x10001310, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6, 4)` | Integer addition |
| 2343 | `0x528517` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2344 | `0x528517` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10001061, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2345 | `0x528517` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2346 | `0x52851b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 2347 | `0x52851e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2348 | `0x528523` | **CBRANCH** | `` | `(ram, 0x528527, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 2349 | `0x528523` | **COPY** | `(unique, 0x10001065, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2350 | `0x528525` | **INT_2COMP** | `(register, 0x1c, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2351 | `0x528527` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001065, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2352 | `0x52852b` | **INT_ADD** | `(unique, 0x10001314, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa, 4)` | Integer addition |
| 2353 | `0x52852b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2354 | `0x52852b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2355 | `0x52852f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 2356 | `0x528532` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2357 | `0x528537` | **CBRANCH** | `` | `(ram, 0x52853b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 2358 | `0x528537` | **COPY** | `(unique, 0x10001051, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2359 | `0x528539` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2360 | `0x52853b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| 2361 | `0x52853b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10001051, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2362 | `0x528541` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 2363 | `0x528545` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 2364 | `0x528545` | **CBRANCH** | `` | `(ram, 0x528577, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2365 | `0x52854b` | **INT_ADD** | `(unique, 0x10001320, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4, 4)` | Integer addition |
| 2366 | `0x52854b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2367 | `0x52854b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2368 | `0x52854f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 2369 | `0x528552` | **CBRANCH** | `` | `(ram, 0x52855e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 2370 | `0x528552` | **COPY** | `(unique, 0x1000105d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2371 | `0x528558` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2372 | `0x52855c` | **BRANCH** | `` | `(ram, 0x528562, 1)` | Unconditional jump to target address |
| 2373 | `0x52855c` | **COPY** | `(unique, 0x10001059, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2374 | `0x528562` | **INT_ADD** | `(unique, 0x10001324, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8, 4)` | Integer addition |
| 2375 | `0x528562` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2376 | `0x528562` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 2377 | `0x528562` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10001059, 4), (unique, 0x1000105d, 4)` | SSA phi-node: merge values from multiple contro... |
| 2378 | `0x528562` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2379 | `0x52856b` | **CBRANCH** | `` | `(ram, 0x52856f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 2380 | `0x52856b` | **COPY** | `(unique, 0x1000104d, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2381 | `0x52856d` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2382 | `0x52856f` | **INT_ADD** | `(unique, 0x10001328, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| 2383 | `0x52856f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000104d, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x52856f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2385 | `0x528575` | **BRANCH** | `` | `(ram, 0x528593, 1)` | Unconditional jump to target address |
| | | | | | |
| 2386 | `0x52857b` | **INT_ADD** | `(unique, 0x10001318, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6, 4)` | Integer addition |
| 2387 | `0x52857b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2388 | `0x52857b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2389 | `0x52857f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 2390 | `0x528582` | **CBRANCH** | `` | `(ram, 0x528586, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2391 | `0x528584` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2392 | `0x528586` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 2393 | `0x528586` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2394 | `0x528589` | **CBRANCH** | `` | `(ram, 0x52858d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2395 | `0x52858b` | **INT_2COMP** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2396 | `0x52858d` | **INT_ADD** | `(unique, 0x1000131c, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| 2397 | `0x52858d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2398 | `0x52858d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000131c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2399 | `0x528593` | **INT_ADD** | `(unique, 0x1000132c, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 2400 | `0x528593` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2401 | `0x528593` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2402 | `0x528593` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000132c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2403 | `0x528599` | **INT2FLOAT** | `(unique, 0x100003ad, 4)` | `(unique, 0x10001330, 4)` | P-code operation |
| 2404 | `0x528599` | **CAST** | `(unique, 0x10001330, 4)` | `(stack, 0xffffffffffffff78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2405 | `0x52859d` | **INT_ADD** | `(unique, 0x10001334, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2406 | `0x52859d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2407 | `0x52859d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2408 | `0x5285a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2409 | `0x5285a2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2410 | `0x5285a5` | **CBRANCH** | `` | `(ram, 0x5285aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2411 | `0x5285a7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2412 | `0x5285aa` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2413 | `0x5285aa` | **FLOAT_ADD** | `(unique, 0x100003a9, 4)` | `(unique, 0x100003ad, 4), (unique, 0x100003ad, 4)` | Floating-point addition |
| | | | | | |
| 2414 | `0x5285ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2415 | `0x5285b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2416 | `0x5285bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 2417 | `0x5285bf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x5285bf` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x5285bf` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x5285bf` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x5285bf` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x5285bf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x5285bf` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x5285bf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x5285bf` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x5285bf` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x5285bf` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x5285bf` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x5285bf` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x5285bf` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x5285bf` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x5285bf` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x5285bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x5285bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x5285bf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x5285bf` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100010a7, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0xc, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x0, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x5285bf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2454, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x5285bf` | **COPY** | `(unique, 0x100010a7, 4)` | `(unique, 0x100003a9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2455 | `0x5285c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2456 | `0x5285cb` | **CALL** | `` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (register, 0x14,...` | Direct function call |
| 2457 | `0x5285cb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x5285cb` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x5285cb` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x5285cb` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x5285cb` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x5285cb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x5285cb` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x5285cb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x5285cb` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x5285cb` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x5285cb` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x5285cb` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x5285cb` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x5285cb` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x5285cb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x5285cb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x5285cb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x5285cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x5285cb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x5285cb` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x5285cb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2462, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2494 | `0x5285d0` | **INT_ADD** | `(unique, 0x10001338, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2495 | `0x5285d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2496 | `0x5285d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2497 | `0x5285d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2498 | `0x5285d8` | **CBRANCH** | `` | `(ram, 0x5285df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2499 | `0x5285da` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2500 | `0x5285dd` | **BRANCH** | `` | `(ram, 0x5285e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 2501 | `0x5285df` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2502 | `0x5285e2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2503 | `0x5285f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2504 | `0x5285f6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 2505 | `0x5285f6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x5285f6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x5285f6` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x5285f6` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x5285f6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x5285f6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x5285f6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x5285f6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x5285f6` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x5285f6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x5285f6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x5285f6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x5285f6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x5285f6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x5285f6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x5285f6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x5285f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x5285f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x5285f6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x5285f6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x5285f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2542 | `0x5285fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2543 | `0x528600` | **CBRANCH** | `` | `(ram, 0x52867a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2544 | `0x528602` | **INT_ADD** | `(unique, 0x1000133c, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 2545 | `0x528602` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2546 | `0x528602` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000133c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2547 | `0x528608` | **INT_ADD** | `(unique, 0x10001340, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2548 | `0x528608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2549 | `0x528608` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001340, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_4.md)