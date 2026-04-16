_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| | | | | | |
| 1705 | `0x1486d3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1706 | `0x1486d3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1707 | `0x1486d40` | **CBRANCH** | `` | `(ram, 0x1486d8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1708 | `0x1486d46` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001103c, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 1709 | `0x1486d46` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x1486d46` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x1486d46` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x1486d46` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x1486d46` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x1486d46` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x1486d46` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x1486d46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x1486d46` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x1486d46` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x1486d46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x1486d46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x1486d46` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x1486d46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x1486d46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x1486d46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x1486d46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1726 | `0x1486d4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1727 | `0x1486d4f` | **CBRANCH** | `` | `(ram, 0x1486d8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1728 | `0x1486d65` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14865ac, 8), (stack, 0x4, 4), (stack, 0xfffffffff...` | Direct function call |
| 1729 | `0x1486d65` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x1486d65` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x1486d65` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x1486d65` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x1486d65` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x1486d65` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x1486d65` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x1486d65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x1486d65` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x1486d65` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x1486d65` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x1486d65` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x1486d65` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x1486d65` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x1486d65` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x1486d65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x1486d65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1746 | `0x1486d6d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1747 | `0x1486d71` | **CBRANCH** | `` | `(ram, 0x1486d75, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1748 | `0x1486d7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1485dfc, 8), (stack, 0x4, 4)` | Direct function call |
| 1749 | `0x1486d7f` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x1486d7f` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x1486d7f` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x1486d7f` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x1486d7f` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x1486d7f` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x1486d7f` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x1486d7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x1486d7f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x1486d7f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x1486d7f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x1486d7f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x1486d7f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x1486d7f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x1486d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x1486d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x1486d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1766 | `0x1486d94` | **MULTIEQUAL** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (ram, 0x1001103c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x1486d94` | **MULTIEQUAL** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (ram, 0x10011068, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x1486d94` | **MULTIEQUAL** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (ram, 0x1001106c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x1486d94` | **MULTIEQUAL** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (ram, 0x100111ec, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x1486d94` | **MULTIEQUAL** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (ram, 0x100111fc, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x1486d94` | **MULTIEQUAL** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (ram, 0x1001120c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x1486d94` | **MULTIEQUAL** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (ram, 0x10011218, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x1486d94` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x1486d94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x1486d94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x1486d94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x1486d94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x1486d94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x1486d94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x1486d94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x1486d94` | **COPY** | `(unique, 0x100005ce, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1782 | `0x1486d9d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1783 | `0x1486da7` | **CALL** | `` | `(ram, 0x1486e0c, 8)` | Direct function call |
| 1784 | `0x1486da7` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x1486da7` | **INDIRECT** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x1486da7` | **INDIRECT** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x1486da7` | **INDIRECT** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x1486da7` | **INDIRECT** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x1486da7` | **INDIRECT** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x1486da7` | **INDIRECT** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x1486da7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x1486da7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x1486da7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x1486da7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x1486da7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x1486da7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x1486da7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x1486da7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x1486da7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1800 | `0x1486db2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1801 | `0x1486db2` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1802 | `0x1486db2` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 1803 | `0x1486db2` | **COPY** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4)` | Direct copy/assignment of a value |
| 1804 | `0x1486db2` | **COPY** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4)` | Direct copy/assignment of a value |
| 1805 | `0x1486db2` | **COPY** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4)` | Direct copy/assignment of a value |
| 1806 | `0x1486db2` | **COPY** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4)` | Direct copy/assignment of a value |
| 1807 | `0x1486db2` | **COPY** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4)` | Direct copy/assignment of a value |
| 1808 | `0x1486db2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1809 | `0x1486db2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1810 | `0x1486db2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1811 | `0x1486db2` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100005ca, 4)` | Direct copy/assignment of a value |
| 1812 | `0x1486db2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1813 | `0x1486db2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1814 | `0x1486db2` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100005ce, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1815 | `0x1486db5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1816 | `0x1486dbf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1817 | `0x1486dbf` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1818 | `0x1486dbf` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 1819 | `0x1486dbf` | **COPY** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4)` | Direct copy/assignment of a value |
| 1820 | `0x1486dbf` | **COPY** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4)` | Direct copy/assignment of a value |
| 1821 | `0x1486dbf` | **COPY** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4)` | Direct copy/assignment of a value |
| 1822 | `0x1486dbf` | **COPY** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4)` | Direct copy/assignment of a value |
| 1823 | `0x1486dbf` | **COPY** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4)` | Direct copy/assignment of a value |
| 1824 | `0x1486dbf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1825 | `0x1486dbf` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1826 | `0x1486dbf` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 1827 | `0x1486dbf` | **COPY** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4)` | Direct copy/assignment of a value |
| 1828 | `0x1486dbf` | **COPY** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4)` | Direct copy/assignment of a value |
| 1829 | `0x1486dbf` | **COPY** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4)` | Direct copy/assignment of a value |
| 1830 | `0x1486dbf` | **COPY** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4)` | Direct copy/assignment of a value |
| 1831 | `0x1486dbf` | **COPY** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4)` | Direct copy/assignment of a value |
| 1832 | `0x1486dbf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 1833 | `0x1486dbf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1834 | `0x1486dbf` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1835 | `0x1486dbf` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 1836 | `0x1486dbf` | **COPY** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4)` | Direct copy/assignment of a value |
| 1837 | `0x1486dbf` | **COPY** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4)` | Direct copy/assignment of a value |
| 1838 | `0x1486dbf` | **COPY** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4)` | Direct copy/assignment of a value |
| 1839 | `0x1486dbf` | **COPY** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4)` | Direct copy/assignment of a value |
| 1840 | `0x1486dbf` | **COPY** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4)` | Direct copy/assignment of a value |
| 1841 | `0x1486dbf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 1842 | `0x1486dbf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1843 | `0x1486dbf` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1844 | `0x1486dbf` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 1845 | `0x1486dbf` | **COPY** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4)` | Direct copy/assignment of a value |
| 1846 | `0x1486dbf` | **COPY** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4)` | Direct copy/assignment of a value |
| 1847 | `0x1486dbf` | **COPY** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4)` | Direct copy/assignment of a value |
| 1848 | `0x1486dbf` | **COPY** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4)` | Direct copy/assignment of a value |
| 1849 | `0x1486dbf` | **COPY** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4)` | Direct copy/assignment of a value |
| 1850 | `0x1486dbf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 1851 | `0x1486dbf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1852 | `0x1486dbf` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1853 | `0x1486dbf` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 1854 | `0x1486dbf` | **COPY** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4)` | Direct copy/assignment of a value |
| 1855 | `0x1486dbf` | **COPY** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4)` | Direct copy/assignment of a value |
| 1856 | `0x1486dbf` | **COPY** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4)` | Direct copy/assignment of a value |
| 1857 | `0x1486dbf` | **COPY** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4)` | Direct copy/assignment of a value |
| 1858 | `0x1486dbf` | **COPY** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4)` | Direct copy/assignment of a value |
| 1859 | `0x1486dbf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 1860 | `0x1486dbf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1861 | `0x1486dbf` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1862 | `0x1486dbf` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 1863 | `0x1486dbf` | **COPY** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4)` | Direct copy/assignment of a value |
| 1864 | `0x1486dbf` | **COPY** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4)` | Direct copy/assignment of a value |
| 1865 | `0x1486dbf` | **COPY** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4)` | Direct copy/assignment of a value |
| 1866 | `0x1486dbf` | **COPY** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4)` | Direct copy/assignment of a value |
| 1867 | `0x1486dbf` | **COPY** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4)` | Direct copy/assignment of a value |
| 1868 | `0x1486dbf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 1869 | `0x1486dbf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1870 | `0x1486dbf` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1871 | `0x1486dbf` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 1872 | `0x1486dbf` | **COPY** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4)` | Direct copy/assignment of a value |
| 1873 | `0x1486dbf` | **COPY** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4)` | Direct copy/assignment of a value |
| 1874 | `0x1486dbf` | **COPY** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4)` | Direct copy/assignment of a value |
| 1875 | `0x1486dbf` | **COPY** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4)` | Direct copy/assignment of a value |
| 1876 | `0x1486dbf` | **COPY** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4)` | Direct copy/assignment of a value |
| 1877 | `0x1486dbf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 1878 | `0x1486dbf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1879 | `0x1486dbf` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |
| 1880 | `0x1486dbf` | **COPY** | `(ram, 0x10011068, 4)` | `(ram, 0x10011068, 4)` | Direct copy/assignment of a value |
| 1881 | `0x1486dbf` | **COPY** | `(ram, 0x1001106c, 4)` | `(ram, 0x1001106c, 4)` | Direct copy/assignment of a value |
| 1882 | `0x1486dbf` | **COPY** | `(ram, 0x100111ec, 4)` | `(ram, 0x100111ec, 4)` | Direct copy/assignment of a value |
| 1883 | `0x1486dbf` | **COPY** | `(ram, 0x100111fc, 4)` | `(ram, 0x100111fc, 4)` | Direct copy/assignment of a value |
| 1884 | `0x1486dbf` | **COPY** | `(ram, 0x1001120c, 4)` | `(ram, 0x1001120c, 4)` | Direct copy/assignment of a value |
| 1885 | `0x1486dbf` | **COPY** | `(ram, 0x10011218, 4)` | `(ram, 0x10011218, 4)` | Direct copy/assignment of a value |
| 1886 | `0x1486dbf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 1887 | `0x1486dbf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |