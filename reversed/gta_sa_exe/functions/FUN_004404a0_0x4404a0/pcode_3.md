_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1700 | `0x4409c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1701 | `0x4409c7` | **CBRANCH** | `` | `(ram, 0x4409ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1702 | `0x4409c9` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1703 | `0x4409c9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1704 | `0x4409cc` | **BRANCH** | `` | `(ram, 0x4409d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1705 | `0x4409ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1706 | `0x4409d1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1707 | `0x4409d3` | **CALL** | `` | `(ram, 0x486b00, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 1708 | `0x4409d3` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x4409d3` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x4409d3` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x4409d3` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x4409d3` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x4409d3` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x4409d3` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x4409d3` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x4409d3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x4409d3` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x4409d3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x4409d3` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x4409d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x4409d3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x4409d3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x4409d3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x4409d3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x4409d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x4409d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x4409d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1728 | `0x4409de` | **INT_ADD** | `(unique, 0x100005a7, 4)` | `(ram, 0x96a7c0, 4), (const, 0x30, 4)` | Integer addition |
| 1729 | `0x4409de` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1730 | `0x4409de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1731 | `0x4409e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000385, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1732 | `0x4409e5` | **INT_AND** | `(unique, 0x10000385, 2)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Bitwise AND |
| | | | | | |
| 1733 | `0x4409e7` | **CBRANCH** | `` | `(ram, 0x4409f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1734 | `0x4409e9` | **CALL** | `` | `(ram, 0x49ae30, 8)` | Direct function call |
| 1735 | `0x4409e9` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x4409e9` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x4409e9` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x4409e9` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x4409e9` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x4409e9` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x4409e9` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x4409e9` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x4409e9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x4409e9` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x4409e9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x4409e9` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x4409e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x4409e9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x4409e9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x4409e9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x4409e9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x4409e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x4409e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x4409e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1755 | `0x4409ee` | **BRANCH** | `` | `(ram, 0x440a08, 1)` | Unconditional jump to target address |
| | | | | | |
| 1756 | `0x4409f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000038b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1757 | `0x4409f0` | **INT_AND** | `(unique, 0x1000038b, 2)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Bitwise AND |
| | | | | | |
| 1758 | `0x4409f2` | **CBRANCH** | `` | `(ram, 0x440a08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1759 | `0x4409f5` | **CALL** | `` | `(ram, 0x49bbe0, 8), (register, 0x14, 4)` | Direct function call |
| 1760 | `0x4409f5` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x4409f5` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x4409f5` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x4409f5` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x4409f5` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x4409f5` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x4409f5` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x4409f5` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x4409f5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x4409f5` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x4409f5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x4409f5` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x4409f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x4409f5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x4409f5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x4409f5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x4409f5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x4409f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x4409f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x4409f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1780 | `0x4409fa` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(register, 0x14, 4), (const, 0x38, 4)` | Integer addition |
| 1781 | `0x4409fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1782 | `0x4409fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1783 | `0x440a00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1784 | `0x440a02` | **CBRANCH** | `` | `(ram, 0x440a08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1785 | `0x440a04` | **INT_ADD** | `(unique, 0x100005af, 4)` | `(register, 0x14, 4), (const, 0x30, 4)` | Integer addition |
| 1786 | `0x440a04` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1787 | `0x440a04` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 1788 | `0x440a04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1789 | `0x440a04` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x440a04` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x440a04` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x440a04` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x440a04` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x440a04` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x440a04` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x440a04` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x440a04` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x440a04` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x440a04` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x440a04` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x440a04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x440a04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1803 | `0x440a08` | **CALL** | `` | `(ram, 0x6160a0, 8)` | Direct function call |
| 1804 | `0x440a08` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x440a08` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1...` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x440a08` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x440a08` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x440a08` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x440a08` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1810 | `0x440a08` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x440a08` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1812 | `0x440a08` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x440a08` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1814 | `0x440a08` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x440a08` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1816 | `0x440a08` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x440a08` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4), (ram, 0xb6f030, 4...` | SSA phi-node: merge values from multiple contro... |
| 1818 | `0x440a08` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x440a08` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4), (ram, 0xb6f034, 4...` | SSA phi-node: merge values from multiple contro... |
| 1820 | `0x440a08` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x440a08` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1822 | `0x440a08` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x440a08` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1824 | `0x440a08` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x440a08` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x440a08` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x440a08` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1), (ram, 0xb76850, 1...` | SSA phi-node: merge values from multiple contro... |
| 1828 | `0x440a08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x440a08` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1830 | `0x440a08` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x440a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1832 | `0x440a08` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x440a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1834 | `0x440a08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x440a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1836 | `0x440a08` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x440a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1838 | `0x440a08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x440a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1840 | `0x440a08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x440a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1842 | `0x440a08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x440a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1844 | `0x440a0d` | **CALL** | `` | `(ram, 0x46a000, 8)` | Direct function call |
| 1845 | `0x440a0d` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x440a0d` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x440a0d` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x440a0d` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x440a0d` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x440a0d` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x440a0d` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x440a0d` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x440a0d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x440a0d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x440a0d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x440a0d` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x440a0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x440a0d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x440a0d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x440a0d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x440a0d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x440a0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x440a0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x440a0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1865 | `0x440a18` | **INT_ADD** | `(unique, 0x100005b3, 4)` | `(ram, 0x96a7c0, 4), (const, 0x31, 4)` | Integer addition |
| 1866 | `0x440a18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1867 | `0x440a18` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1868 | `0x440a18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1869 | `0x440a18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1870 | `0x440a1c` | **CBRANCH** | `` | `(ram, 0x440a26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1871 | `0x440a21` | **CALL** | `` | `(ram, 0x43f1f0, 8), (stack, 0x4, 4)` | Direct function call |
| 1872 | `0x440a21` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x440a21` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x440a21` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x440a21` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x440a21` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x440a21` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x440a21` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x440a21` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x440a21` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x440a21` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x440a21` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x440a21` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x440a21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x440a21` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x440a21` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x440a21` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x440a21` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x440a21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x440a21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x440a21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1892 | `0x440a26` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1893 | `0x440a26` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1894 | `0x440a26` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1895 | `0x440a26` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1896 | `0x440a26` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1897 | `0x440a26` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1898 | `0x440a26` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4)` | SSA phi-node: merge values from multiple contro... |
| 1899 | `0x440a26` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4)` | SSA phi-node: merge values from multiple contro... |
| 1900 | `0x440a26` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1901 | `0x440a26` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1902 | `0x440a26` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1903 | `0x440a26` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 1904 | `0x440a26` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1905 | `0x440a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1906 | `0x440a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1907 | `0x440a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1908 | `0x440a26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1909 | `0x440a26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1910 | `0x440a26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1911 | `0x440a26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1912 | `0x440a29` | **CALL** | `` | `(ram, 0x43e990, 8), (stack, 0x4, 4)` | Direct function call |
| 1913 | `0x440a29` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x440a29` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x440a29` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x440a29` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x440a29` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x440a29` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x440a29` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x440a29` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x440a29` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x440a29` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x440a29` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x440a29` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x440a29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x440a29` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x440a29` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x440a29` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x440a29` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x440a29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x440a29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x440a29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1933 | `0x440a33` | **INT_ADD** | `(unique, 0x100005b7, 4)` | `(ram, 0x96a7c0, 4), (const, 0x31, 4)` | Integer addition |
| 1934 | `0x440a33` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1935 | `0x440a33` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xdf, 1)` | Bitwise AND |
| 1936 | `0x440a33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1937 | `0x440a33` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x440a33` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x440a33` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x440a33` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x440a33` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x440a33` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x440a33` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x440a33` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x440a33` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x440a33` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x440a33` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x440a33` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x440a33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x440a33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1951 | `0x440a3c` | **INT_ADD** | `(unique, 0x100005bb, 4)` | `(ram, 0x96a7c0, 4), (const, 0x31, 4)` | Integer addition |
| 1952 | `0x440a3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1953 | `0x440a3c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1954 | `0x440a3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1955 | `0x440a3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1956 | `0x440a40` | **CBRANCH** | `` | `(ram, 0x440a68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1957 | `0x440a48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| 1958 | `0x440a48` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0x96a7c0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1959 | `0x440a55` | **INT_SDIV** | `(unique, 0x10000451, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Signed integer division |
| | | | | | |
| 1960 | `0x440a60` | **CALL** | `` | `(ram, 0x43fd50, 8), (unique, 0x10000451, 4)` | Direct function call |
| 1961 | `0x440a60` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x440a60` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x440a60` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x440a60` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x440a60` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x440a60` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x440a60` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x440a60` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x440a60` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x440a60` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x440a60` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x440a60` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x440a60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x440a60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x440a60` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x440a60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x440a60` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x440a60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x440a60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x440a60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1981 | `0x440a68` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x440a68` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x440a68` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1984 | `0x440a68` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x440a68` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1986 | `0x440a68` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1987 | `0x440a68` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4)` | SSA phi-node: merge values from multiple contro... |
| 1988 | `0x440a68` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4)` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x440a68` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1990 | `0x440a68` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1991 | `0x440a68` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1992 | `0x440a68` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x440a68` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1994 | `0x440a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1995 | `0x440a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1996 | `0x440a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1997 | `0x440a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1998 | `0x440a68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1999 | `0x440a68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2000 | `0x440a68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2001 | `0x440a73` | **CALL** | `` | `(ram, 0x681810, 8), (const, 0x3, 4)` | Direct function call |
| 2002 | `0x440a73` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x440a73` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x440a73` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x440a73` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x440a73` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x440a73` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x440a73` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x440a73` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x440a73` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x440a73` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x440a73` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x440a73` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x440a73` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x440a73` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x440a73` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x440a73` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x440a73` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x440a73` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x440a73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x440a73` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2022 | `0x440a7a` | **CALL** | `` | `(ram, 0x691250, 8)` | Direct function call |
| 2023 | `0x440a7a` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x440a7a` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x440a7a` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x440a7a` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x440a7a` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x440a7a` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x440a7a` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x440a7a` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x440a7a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x440a7a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x440a7a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x440a7a` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x440a7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x440a7a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x440a7a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x440a7a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x440a7a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x440a7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x440a7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x440a7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2043 | `0x440a83` | **CALL** | `` | `(ram, 0x53c500, 8), (const, 0x1, 4), (const, 0x1, 4)` | Direct function call |
| 2044 | `0x440a83` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x440a83` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x440a83` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x440a83` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x440a83` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x440a83` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x440a83` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x440a83` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x440a83` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x440a83` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x440a83` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x440a83` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x440a83` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x440a83` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x440a83` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x440a83` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x440a83` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x440a83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x440a83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x440a83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2064 | `0x440a97` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50ade0, 8)` | Direct function call |
| 2065 | `0x440a97` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x440a97` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x440a97` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x440a97` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x440a97` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x440a97` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x440a97` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x440a97` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x440a97` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x440a97` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x440a97` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x440a97` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x440a97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x440a97` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x440a97` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x440a97` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x440a97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x440a97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x440a97` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2084 | `0x440a9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2085 | `0x440a9e` | **CBRANCH** | `` | `(ram, 0x440b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2086 | `0x440abe` | **CALL** | `` | `(ram, 0x50bf00, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 2087 | `0x440abe` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x440abe` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x440abe` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x440abe` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x440abe` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x440abe` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x440abe` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x440abe` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x440abe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x440abe` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x440abe` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x440abe` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x440abe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x440abe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x440abe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x440abe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x440abe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x440abe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x440abe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2106 | `0x440acf` | **CALL** | `` | `(ram, 0x50ac20, 8), (const, 0x3f000000, 4), (const, 0x0, 4)` | Direct function call |
| 2107 | `0x440acf` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x440acf` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x440acf` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x440acf` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x440acf` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x440acf` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x440acf` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x440acf` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x440acf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x440acf` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x440acf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x440acf` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x440acf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x440acf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x440acf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x440acf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x440acf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x440acf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x440acf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2126 | `0x440ad5` | **COPY** | `(ram, 0x96a7cc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2127 | `0x440adf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (stack, 0x4, 4)` | Direct function call |
| 2128 | `0x440adf` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x440adf` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x440adf` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x440adf` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x440adf` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x440adf` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x440adf` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x440adf` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x440adf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x440adf` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x440adf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x440adf` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x440adf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x440adf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x440adf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x440adf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x440adf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x440adf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x440adf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2147 | `0x440ae9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2148 | `0x440aeb` | **CBRANCH** | `` | `(ram, 0x440b54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2149 | `0x440aef` | **CALL** | `(unique, 0x1000052b, 4)` | `(ram, 0x4b5620, 8), (const, 0x10, 4)` | Direct function call |
| 2150 | `0x440aef` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x440aef` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x440aef` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x440aef` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x440aef` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x440aef` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x440aef` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x440aef` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x440aef` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x440aef` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x440aef` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x440aef` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x440aef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x440aef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x440aef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x440aef` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x440aef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x440aef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x440aef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x440aef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2170 | `0x440afd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2171 | `0x440aff` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2172 | `0x440b07` | **CBRANCH** | `` | `(ram, 0x440b19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2173 | `0x440b0c` | **CALL** | `` | `(ram, 0x4b2190, 8), (stack, 0x4, 4)` | Direct function call |
| 2174 | `0x440b0c` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x440b0c` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x440b0c` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x440b0c` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x440b0c` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x440b0c` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x440b0c` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x440b0c` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x440b0c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x440b0c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x440b0c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x440b0c` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x440b0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x440b0c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x440b0c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x440b0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x440b0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x440b0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x440b0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2193 | `0x440b11` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000047...` | Store value to memory address |
| 2194 | `0x440b11` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x440b11` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x440b11` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x440b11` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x440b11` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x440b11` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x440b11` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x440b11` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x440b11` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x440b11` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x440b11` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x440b11` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x440b11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x440b11` | **PTRSUB** | `(unique, 0x10000477, 4)` | `(const, 0x0, 4), (const, 0x859540, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2208 | `0x440b17` | **BRANCH** | `` | `(ram, 0x440b1b, 1)` | Unconditional jump to target address |
| | | | | | |
| 2209 | `0x440b19` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2210 | `0x440b1b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2211 | `0x440b1b` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 2212 | `0x440b1b` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2213 | `0x440b1b` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2214 | `0x440b1b` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2215 | `0x440b1b` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2216 | `0x440b1b` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2217 | `0x440b1b` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4)` | SSA phi-node: merge values from multiple contro... |
| 2218 | `0x440b1b` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4)` | SSA phi-node: merge values from multiple contro... |
| 2219 | `0x440b1b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2220 | `0x440b1b` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2221 | `0x440b1b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2222 | `0x440b1b` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 2223 | `0x440b1b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2224 | `0x440b1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2225 | `0x440b1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2226 | `0x440b1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2227 | `0x440b1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2228 | `0x440b1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2229 | `0x440b21` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2230 | `0x440b29` | **CALL** | `` | `(ram, 0x4adfd0, 8), (stack, 0x4, 4), (register, 0x1c, 4)` | Direct function call |
| 2231 | `0x440b29` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x440b29` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x440b29` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x440b29` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x440b29` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x440b29` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x440b29` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x440b29` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x440b29` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x440b29` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x440b29` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x440b29` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x440b29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x440b29` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x440b29` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x440b29` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x440b29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x440b29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x440b29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2250 | `0x440b2e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2251 | `0x440b36` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2252 | `0x440b3e` | **CALL** | `` | `(ram, 0x5f7470, 8), (unique, 0x7600, 4)` | Direct function call |
| 2253 | `0x440b3e` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x440b3e` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x440b3e` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x440b3e` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x440b3e` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x440b3e` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x440b3e` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x440b3e` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x440b3e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x440b3e` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x440b3e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x440b3e` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x440b3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x440b3e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x440b3e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x440b3e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x440b3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x440b3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x440b3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2272 | `0x440b47` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2273 | `0x440b4f` | **CALL** | `` | `(ram, 0x4ae070, 8)` | Direct function call |
| 2274 | `0x440b4f` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x440b4f` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x440b4f` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x440b4f` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x440b4f` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x440b4f` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x440b4f` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x440b4f` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x440b4f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x440b4f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x440b4f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x440b4f` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x440b4f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x440b4f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x440b4f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x440b4f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x440b4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x440b4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x440b4f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2293 | `0x440b54` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1...` | SSA phi-node: merge values from multiple contro... |
| 2294 | `0x440b54` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2295 | `0x440b54` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2296 | `0x440b54` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2297 | `0x440b54` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2298 | `0x440b54` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2299 | `0x440b54` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4), (ram, 0xb6f030, 4...` | SSA phi-node: merge values from multiple contro... |
| 2300 | `0x440b54` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4), (ram, 0xb6f034, 4...` | SSA phi-node: merge values from multiple contro... |
| 2301 | `0x440b54` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2302 | `0x440b54` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2303 | `0x440b54` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 2304 | `0x440b54` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1), (ram, 0xb76850, 1...` | SSA phi-node: merge values from multiple contro... |
| 2305 | `0x440b54` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2306 | `0x440b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2307 | `0x440b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2308 | `0x440b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2309 | `0x440b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2310 | `0x440b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2311 | `0x440b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2312 | `0x440b56` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x43e650, 8)` | Direct function call |
| 2313 | `0x440b56` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x440b56` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x440b56` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x440b56` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x440b56` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x440b56` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x440b56` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x440b56` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x440b56` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x440b56` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x440b56` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x440b56` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x440b56` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x440b56` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x440b56` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x440b56` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x440b56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x440b56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x440b56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2332 | `0x440b5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2333 | `0x440b5d` | **CBRANCH** | `` | `(ram, 0x440b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2334 | `0x440b67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 2335 | `0x440b67` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x440b67` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x440b67` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x440b67` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x440b67` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x440b67` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x440b67` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x440b67` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x440b67` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x440b67` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x440b67` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x440b67` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x440b67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x440b67` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x440b67` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x440b67` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x440b67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x440b67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x440b67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2354 | `0x440b6d` | **CALL** | `` | `(ram, 0x588bb0, 8), (register, 0x0, 4)` | Direct function call |
| 2355 | `0x440b6d` | **INDIRECT** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x440b6d` | **INDIRECT** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x440b6d` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x440b6d` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x440b6d` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x440b6d` | **INDIRECT** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x440b6d` | **INDIRECT** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x440b6d` | **INDIRECT** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x440b6d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x440b6d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x440b6d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x440b6d` | **INDIRECT** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x440b6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x440b6d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x440b6d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x440b6d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x440b6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x440b6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x440b6d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2374 | `0x440b75` | **MULTIEQUAL** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1), (ram, 0x96a7b8, 1)` | SSA phi-node: merge values from multiple contro... |
| 2375 | `0x440b75` | **MULTIEQUAL** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4), (ram, 0x96a7c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2376 | `0x440b75` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2377 | `0x440b75` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2378 | `0x440b75` | **MULTIEQUAL** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2379 | `0x440b75` | **MULTIEQUAL** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4), (ram, 0xb6f02c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2380 | `0x440b75` | **MULTIEQUAL** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4), (ram, 0xb6f030, 4)` | SSA phi-node: merge values from multiple contro... |
| 2381 | `0x440b75` | **MULTIEQUAL** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4), (ram, 0xb6f034, 4)` | SSA phi-node: merge values from multiple contro... |
| 2382 | `0x440b75` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2383 | `0x440b75` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x440b75` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x440b75` | **MULTIEQUAL** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1), (ram, 0xb76850, 1)` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x440b75` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2387 | `0x440b77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2388 | `0x440b77` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 2389 | `0x440b77` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 2390 | `0x440b77` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 2391 | `0x440b77` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 2392 | `0x440b77` | **COPY** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| 2393 | `0x440b77` | **COPY** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4)` | Direct copy/assignment of a value |
| 2394 | `0x440b77` | **COPY** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4)` | Direct copy/assignment of a value |
| 2395 | `0x440b77` | **COPY** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4)` | Direct copy/assignment of a value |
| 2396 | `0x440b77` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2397 | `0x440b77` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 2398 | `0x440b77` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 2399 | `0x440b77` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |
| 2400 | `0x440b77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2401 | `0x440b77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2402 | `0x440b77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2403 | `0x440b77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2404 | `0x440b77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2405 | `0x440b77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2406 | `0x440b77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2407 | `0x440b7e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2408 | `0x440b89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2409 | `0x440b89` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 2410 | `0x440b89` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 2411 | `0x440b89` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 2412 | `0x440b89` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 2413 | `0x440b89` | **COPY** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| 2414 | `0x440b89` | **COPY** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4)` | Direct copy/assignment of a value |
| 2415 | `0x440b89` | **COPY** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4)` | Direct copy/assignment of a value |
| 2416 | `0x440b89` | **COPY** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4)` | Direct copy/assignment of a value |
| 2417 | `0x440b89` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2418 | `0x440b89` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 2419 | `0x440b89` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 2420 | `0x440b89` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |
| 2421 | `0x440b89` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2422 | `0x440b89` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 2423 | `0x440b89` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 2424 | `0x440b89` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 2425 | `0x440b89` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 2426 | `0x440b89` | **COPY** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| 2427 | `0x440b89` | **COPY** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4)` | Direct copy/assignment of a value |
| 2428 | `0x440b89` | **COPY** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4)` | Direct copy/assignment of a value |
| 2429 | `0x440b89` | **COPY** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4)` | Direct copy/assignment of a value |
| 2430 | `0x440b89` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2431 | `0x440b89` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 2432 | `0x440b89` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 2433 | `0x440b89` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |
| 2434 | `0x440b89` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2435 | `0x440b89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2436 | `0x440b89` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 2437 | `0x440b89` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 2438 | `0x440b89` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 2439 | `0x440b89` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 2440 | `0x440b89` | **COPY** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| 2441 | `0x440b89` | **COPY** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4)` | Direct copy/assignment of a value |
| 2442 | `0x440b89` | **COPY** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4)` | Direct copy/assignment of a value |
| 2443 | `0x440b89` | **COPY** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4)` | Direct copy/assignment of a value |
| 2444 | `0x440b89` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2445 | `0x440b89` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 2446 | `0x440b89` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 2447 | `0x440b89` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |
| 2448 | `0x440b89` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2449 | `0x440b89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2450 | `0x440b89` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 2451 | `0x440b89` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 2452 | `0x440b89` | **COPY** | `(ram, 0x96a7cc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 2453 | `0x440b89` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 2454 | `0x440b89` | **COPY** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| 2455 | `0x440b89` | **COPY** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4)` | Direct copy/assignment of a value |
| 2456 | `0x440b89` | **COPY** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4)` | Direct copy/assignment of a value |
| 2457 | `0x440b89` | **COPY** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4)` | Direct copy/assignment of a value |
| 2458 | `0x440b89` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2459 | `0x440b89` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 2460 | `0x440b89` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 2461 | `0x440b89` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |
| 2462 | `0x440b89` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2463 | `0x440b89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2464 | `0x440b89` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 2465 | `0x440b89` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 2466 | `0x440b89` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 2467 | `0x440b89` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 2468 | `0x440b89` | **COPY** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| 2469 | `0x440b89` | **COPY** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4)` | Direct copy/assignment of a value |
| 2470 | `0x440b89` | **COPY** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4)` | Direct copy/assignment of a value |
| 2471 | `0x440b89` | **COPY** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4)` | Direct copy/assignment of a value |
| 2472 | `0x440b89` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2473 | `0x440b89` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 2474 | `0x440b89` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 2475 | `0x440b89` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |
| 2476 | `0x440b89` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2477 | `0x440b89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2478 | `0x440b89` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 2479 | `0x440b89` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 2480 | `0x440b89` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 2481 | `0x440b89` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 2482 | `0x440b89` | **COPY** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| 2483 | `0x440b89` | **COPY** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4)` | Direct copy/assignment of a value |
| 2484 | `0x440b89` | **COPY** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4)` | Direct copy/assignment of a value |
| 2485 | `0x440b89` | **COPY** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4)` | Direct copy/assignment of a value |
| 2486 | `0x440b89` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2487 | `0x440b89` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 2488 | `0x440b89` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 2489 | `0x440b89` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |
| 2490 | `0x440b89` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2491 | `0x440b89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2492 | `0x440b89` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 2493 | `0x440b89` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 2494 | `0x440b89` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 2495 | `0x440b89` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 2496 | `0x440b89` | **COPY** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| 2497 | `0x440b89` | **COPY** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4)` | Direct copy/assignment of a value |
| 2498 | `0x440b89` | **COPY** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4)` | Direct copy/assignment of a value |
| 2499 | `0x440b89` | **COPY** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4)` | Direct copy/assignment of a value |
| 2500 | `0x440b89` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2501 | `0x440b89` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 2502 | `0x440b89` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 2503 | `0x440b89` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |
| 2504 | `0x440b89` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2505 | `0x440b89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2506 | `0x440b89` | **COPY** | `(ram, 0x96a7b8, 1)` | `(ram, 0x96a7b8, 1)` | Direct copy/assignment of a value |
| 2507 | `0x440b89` | **COPY** | `(ram, 0x96a7c0, 4)` | `(ram, 0x96a7c0, 4)` | Direct copy/assignment of a value |
| 2508 | `0x440b89` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 2509 | `0x440b89` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 2510 | `0x440b89` | **COPY** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| 2511 | `0x440b89` | **COPY** | `(ram, 0xb6f02c, 4)` | `(ram, 0xb6f02c, 4)` | Direct copy/assignment of a value |
| 2512 | `0x440b89` | **COPY** | `(ram, 0xb6f030, 4)` | `(ram, 0xb6f030, 4)` | Direct copy/assignment of a value |
| 2513 | `0x440b89` | **COPY** | `(ram, 0xb6f034, 4)` | `(ram, 0xb6f034, 4)` | Direct copy/assignment of a value |
| 2514 | `0x440b89` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2515 | `0x440b89` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 2516 | `0x440b89` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 2517 | `0x440b89` | **COPY** | `(ram, 0xb76850, 1)` | `(ram, 0xb76850, 1)` | Direct copy/assignment of a value |
| 2518 | `0x440b89` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2519 | `0x440b89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_OR** | Bitwise OR |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SUB** | Integer subtraction |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SDIV** | Signed integer division |
| **RETURN** | Return from current function |