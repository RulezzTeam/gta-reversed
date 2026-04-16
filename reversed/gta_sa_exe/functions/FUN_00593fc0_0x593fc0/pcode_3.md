_Part 3 of 5_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1719 | `0x59446a` | **CBRANCH** | `` | `(ram, 0x5944cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1720 | `0x59446c` | **INT_ADD** | `(unique, 0x10000967, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1721 | `0x59446c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1722 | `0x59446c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000967, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1723 | `0x594471` | **INT_ADD** | `(unique, 0x1000096b, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 1724 | `0x594471` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1725 | `0x594471` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1726 | `0x594480` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (const, 0x8, 4), (const, 0x2, 4), (co...` | Direct function call |
| 1727 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x594480` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1779 | `0x594485` | **INT2FLOAT** | `(unique, 0x100004a1, 4)` | `(unique, 0x1000096f, 4)` | P-code operation |
| 1780 | `0x594485` | **CAST** | `(unique, 0x1000096f, 4)` | `(stack, 0xffffffffffffff14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1781 | `0x594490` | **FLOAT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x100004a1, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 1782 | `0x59449f` | **INT2FLOAT** | `(unique, 0x100004b1, 4)` | `(stack, 0xffffffffffffff10, 4)` | P-code operation |
| | | | | | |
| 1783 | `0x5944a3` | **FLOAT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x100004b1, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 1784 | `0x5944af` | **CALL** | `` | `(ram, 0x5934e0, 8), (const, 0x0, 4), (register, 0x0, 4), ...` | Direct function call |
| 1785 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x5944af` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1837 | `0x5944c8` | **CALL** | `` | `(ram, 0x591700, 8), (stack, 0xffffffffffffff10, 4), (stac...` | Direct function call |
| 1838 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x5944c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1890 | `0x5944cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1891 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1893 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1895 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1897 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1899 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1901 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1903 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1905 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1907 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1909 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1911 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1913 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1915 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1917 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1923 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1933 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1935 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1937 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1939 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1941 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1943 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1945 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1947 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1949 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1951 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1955 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1957 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1959 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1961 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1963 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1965 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1967 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1969 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1971 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1973 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1975 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1977 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1979 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1987 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1991 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x5944cd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x5944cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1995 | `0x5944d2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1996 | `0x5944eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1997 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x5944eb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2049 | `0x5944f2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 2050 | `0x5944f2` | **CBRANCH** | `` | `(ram, 0x59456a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2051 | `0x5944f4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2052 | `0x5944f9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2053 | `0x594502` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x591c50, 8), (const, 0x1, 4), (const, 0x1, 4), (un...` | Direct function call |
| 2054 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x594502` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2106 | `0x594507` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2107 | `0x594509` | **CBRANCH** | `` | `(ram, 0x59456a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2108 | `0x59450b` | **INT_ADD** | `(unique, 0x10000973, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2109 | `0x59450b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2110 | `0x59450b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000973, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2111 | `0x594510` | **INT_ADD** | `(unique, 0x10000977, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 2112 | `0x594510` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2113 | `0x594510` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000977, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2114 | `0x59451f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (const, 0x8, 4), (const, 0x5, 4), (co...` | Direct function call |
| 2115 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x59451f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2167 | `0x594524` | **INT2FLOAT** | `(unique, 0x10000521, 4)` | `(unique, 0x1000097b, 4)` | P-code operation |
| 2168 | `0x594524` | **CAST** | `(unique, 0x1000097b, 4)` | `(stack, 0xffffffffffffff14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2169 | `0x59452f` | **FLOAT_ADD** | `(unique, 0x1000051d, 4)` | `(unique, 0x10000521, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 2170 | `0x59453e` | **INT2FLOAT** | `(unique, 0x10000531, 4)` | `(stack, 0xffffffffffffff10, 4)` | P-code operation |
| | | | | | |
| 2171 | `0x594542` | **FLOAT_ADD** | `(unique, 0x1000052d, 4)` | `(unique, 0x10000531, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 2172 | `0x59454e` | **CALL** | `` | `(ram, 0x5934e0, 8), (const, 0x0, 4), (register, 0x0, 4), ...` | Direct function call |
| 2173 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x59454e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2225 | `0x594565` | **CALL** | `` | `(ram, 0x591700, 8), (stack, 0xffffffffffffff10, 4), (stac...` | Direct function call |
| 2226 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x594565` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2278 | `0x59456a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2279 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2281 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2283 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2285 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2287 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2289 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2291 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2293 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2295 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2297 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2299 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2301 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2303 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2305 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2307 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2309 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2311 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2313 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2315 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2317 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2319 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2321 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2323 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2325 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2327 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2329 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2331 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2333 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2335 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2337 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2339 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2341 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2343 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2345 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2347 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2349 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2351 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2353 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2355 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2357 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2359 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2361 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2363 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2365 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2367 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2369 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2371 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2373 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2375 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2377 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2379 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2381 | `0x59456a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x59456a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2383 | `0x59456f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 2384 | `0x594588` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2385 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x594588` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2437 | `0x59458f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 2438 | `0x59458f` | **CBRANCH** | `` | `(ram, 0x594607, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2439 | `0x594591` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2440 | `0x594596` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2441 | `0x59459f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x591c50, 8), (const, 0x1, 4), (const, 0x1, 4), (un...` | Direct function call |
| 2442 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x59459f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2494 | `0x5945a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2495 | `0x5945a6` | **CBRANCH** | `` | `(ram, 0x594607, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2496 | `0x5945a8` | **INT_ADD** | `(unique, 0x1000097f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2497 | `0x5945a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2498 | `0x5945a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2499 | `0x5945ad` | **INT_ADD** | `(unique, 0x10000983, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 2500 | `0x5945ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2501 | `0x5945ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000983, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2502 | `0x5945bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (const, 0x8, 4), (const, 0x4, 4), (co...` | Direct function call |
| 2503 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x5945bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2555 | `0x5945c1` | **INT2FLOAT** | `(unique, 0x100005a1, 4)` | `(unique, 0x10000987, 4)` | P-code operation |
| 2556 | `0x5945c1` | **CAST** | `(unique, 0x10000987, 4)` | `(stack, 0xffffffffffffff14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2557 | `0x5945cc` | **FLOAT_ADD** | `(unique, 0x1000059d, 4)` | `(unique, 0x100005a1, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 2558 | `0x5945db` | **INT2FLOAT** | `(unique, 0x100005b1, 4)` | `(stack, 0xffffffffffffff10, 4)` | P-code operation |
| | | | | | |
| 2559 | `0x5945df` | **FLOAT_ADD** | `(unique, 0x100005ad, 4)` | `(unique, 0x100005b1, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 2560 | `0x5945eb` | **CALL** | `` | `(ram, 0x5934e0, 8), (const, 0x0, 4), (register, 0x0, 4), ...` | Direct function call |
| 2561 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x5945eb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2613 | `0x594602` | **CALL** | `` | `(ram, 0x591700, 8), (stack, 0xffffffffffffff10, 4), (stac...` | Direct function call |
| 2614 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x594602` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2666 | `0x594607` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2667 | `0x594607` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x594607` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2669 | `0x594607` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x594607` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2671 | `0x594607` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)