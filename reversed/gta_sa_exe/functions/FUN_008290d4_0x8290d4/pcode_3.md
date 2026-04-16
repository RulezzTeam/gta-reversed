_Part 3 of 6_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1694 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x82949c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x82949c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x82949c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100008a0, 8), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1713 | `0x8294a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1714 | `0x8294a4` | **CBRANCH** | `` | `(ram, 0x82947c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1715 | `0x8294a4` | **COPY** | `(unique, 0x10000bd3, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1716 | `0x8294a6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1717 | `0x8294a6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x8294a6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ab9, 4), (unique, 0x10000ab9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x8294a6` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x8294a6` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x8294a6` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4...` | SSA phi-node: merge values from multiple contro... |
| 1722 | `0x8294a6` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1723 | `0x8294a6` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 1724 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1725 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1726 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1727 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1728 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1729 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1730 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1731 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1732 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1733 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1734 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1735 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1736 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1737 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1738 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1739 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1740 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1741 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000bc7, 4), (unique, 0x10000bcb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1742 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1743 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1744 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1745 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1746 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1747 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1748 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1749 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1750 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1751 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1752 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1753 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1754 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1755 | `0x8294a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x8294a6` | **MULTIEQUAL** | `(unique, 0x10000800, 8)` | `(unique, 0x100007e8, 8), (unique, 0x100007e8, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1757 | `0x8294a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1758 | `0x8294ac` | **CBRANCH** | `` | `(ram, 0x8294b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1759 | `0x8294ac` | **COPY** | `(unique, 0x10000d6f, 8)` | `(unique, 0x10000800, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1760 | `0x8294b0` | **CALL** | `` | `(ram, 0x83375d, 8), (register, 0xc, 4), (stack, 0x4, 4)` | Direct function call |
| 1761 | `0x8294b0` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x8294b0` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x8294b0` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x8294b0` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x8294b0` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x8294b0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x8294b0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x8294b0` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x8294b0` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x8294b0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x8294b0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x8294b0` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1776 | `0x8294b0` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1777 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x8294b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x8294b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x8294b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000800, 8), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1801 | `0x8294b6` | **COPY** | `(unique, 0x10000d77, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1802 | `0x8294b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1803 | `0x8294b7` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1804 | `0x8294b7` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1805 | `0x8294b7` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x8294b7` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1807 | `0x8294b7` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1810 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1812 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1813 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1814 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1815 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1816 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1817 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1818 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1819 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1820 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1821 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1822 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1823 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1824 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1825 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1828 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1829 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1830 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1831 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1832 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1833 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1834 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1835 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1836 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1837 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1838 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1839 | `0x8294b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1840 | `0x8294b7` | **MULTIEQUAL** | `(unique, 0x10000818, 8)` | `(unique, 0x10000d6f, 8), (unique, 0x10000d77, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1841 | `0x8294bb` | **CBRANCH** | `` | `(ram, 0x829b41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1842 | `0x8294c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1843 | `0x8294c5` | **CBRANCH** | `` | `(ram, 0x829ab5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1844 | `0x8294c5` | **COPY** | `(unique, 0x10000cdf, 8)` | `(unique, 0x10000818, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1845 | `0x8294cb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1846 | `0x8294ce` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| 1847 | `0x8294ce` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa300, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x8294ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x8294ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x8294ce` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000d7f, 8), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x8294ce` | **COPY** | `(unique, 0x10000d7f, 8)` | `(unique, 0x10000818, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1876 | `0x8294d1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1877 | `0x8294db` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffad, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1878 | `0x8294df` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1879 | `0x8294e1` | **CALLIND** | `` | `(unique, 0x10000ea0, 4), (register, 0x0, 4), (stack, 0xff...` | Indirect (virtual/computed) function call |
| 1880 | `0x8294e1` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x8294e1` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x8294e1` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x8294e1` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x8294e1` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x8294e1` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x8294e1` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x8294e1` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x8294e1` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x8294e1` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x8294e1` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x8294e1` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1895 | `0x8294e1` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1896 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x8294e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x8294e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x8294e1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x8294e1` | **CAST** | `(unique, 0x10000ea0, 4)` | `(ram, 0x8e30f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1921 | `0x8294ea` | **BRANCH** | `` | `(ram, 0x829ab5, 1)` | Unconditional jump to target address |
| 1922 | `0x8294ea` | **COPY** | `(unique, 0x10000ce7, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1923 | `0x8294ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1924 | `0x8294f1` | **CBRANCH** | `` | `(ram, 0x8294fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1925 | `0x8294f3` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1926 | `0x8294fa` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1927 | `0x8294fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 1928 | `0x8294fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1929 | `0x829501` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (stack, 0xffffffffffffffae, 1)` | Signed integer less-than (<) |
| 1930 | `0x829501` | **CBRANCH** | `` | `(ram, 0x829688, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1931 | `0x829501` | **COPY** | `(unique, 0x10000aa1, 4)` | `(unique, 0x10000a8d, 4)` | Direct copy/assignment of a value |
| 1932 | `0x829501` | **COPY** | `(unique, 0x10000b21, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 1933 | `0x829501` | **COPY** | `(unique, 0x10000b5d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1934 | `0x829507` | **COPY** | `(stack, 0xffffffffffffffaf, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1935 | `0x82950b` | **BRANCH** | `` | `(ram, 0x829688, 1)` | Unconditional jump to target address |
| 1936 | `0x82950b` | **COPY** | `(unique, 0x10000aa5, 4)` | `(unique, 0x10000a8d, 4)` | Direct copy/assignment of a value |
| 1937 | `0x82950b` | **COPY** | `(unique, 0x10000b25, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 1938 | `0x82950b` | **COPY** | `(unique, 0x10000b61, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1939 | `0x829512` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x70, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1940 | `0x829515` | **CBRANCH** | `` | `(ram, 0x82987f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1941 | `0x82951b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x73, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1942 | `0x82951e` | **CBRANCH** | `` | `(ram, 0x8294fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1943 | `0x829521` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x75, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1944 | `0x829522` | **CBRANCH** | `` | `(ram, 0x829883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1945 | `0x829528` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x78, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1946 | `0x82952b` | **CBRANCH** | `` | `(ram, 0x82934d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1947 | `0x829531` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x7b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1948 | `0x829534` | **CBRANCH** | `` | `(ram, 0x829562, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1949 | `0x829539` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1950 | `0x829539` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1951 | `0x82953c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1952 | `0x82953f` | **CBRANCH** | `` | `(ram, 0x82954a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1953 | `0x829541` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000521, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1954 | `0x82954a` | **INT_ADD** | `(unique, 0xa100, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 1955 | `0x82954d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1956 | `0x829551` | **CBRANCH** | `` | `(ram, 0x829ab5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1957 | `0x829551` | **COPY** | `(unique, 0x10000cc7, 8)` | `(unique, 0x10000768, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1958 | `0x82955a` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1959 | `0x82955d` | **BRANCH** | `` | `(ram, 0x829ab5, 1)` | Unconditional jump to target address |
| 1960 | `0x82955d` | **COPY** | `(unique, 0x10000ccf, 8)` | `(unique, 0x10000768, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1961 | `0x829566` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (stack, 0xffffffffffffffae, 1)` | Signed integer less-than (<) |
| 1962 | `0x829566` | **CBRANCH** | `` | `(ram, 0x82956c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1963 | `0x829568` | **COPY** | `(stack, 0xffffffffffffffaf, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1964 | `0x82956c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1965 | `0x82956f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1966 | `0x829579` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1967 | `0x829579` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1968 | `0x82957c` | **CBRANCH** | `` | `(ram, 0x829589, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1969 | `0x82957c` | **COPY** | `(unique, 0x10000b3d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1970 | `0x82957e` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1971 | `0x829585` | **COPY** | `(stack, 0xffffffffffffffb3, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1972 | `0x829589` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000b3d, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1973 | `0x829589` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1974 | `0x82958c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1975 | `0x82958e` | **CBRANCH** | `` | `(ram, 0x8295e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1976 | `0x829596` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffe18, 4)` | Pointer subtraction or struct field offset access |
| 1977 | `0x829596` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffe18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1978 | `0x8295a3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1979 | `0x8295a7` | **BRANCH** | `` | `(ram, 0x8295e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1980 | `0x8295e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x8295e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x8295e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x8295e1` | **COPY** | `(unique, 0x10000a95, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1984 | `0x8295e6` | **CALL** | `` | `(ram, 0x82d4c0, 8), (stack, 0xffffffffffffffdc, 4), (cons...` | Direct function call |
| 1985 | `0x8295e6` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x8295e6` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x8295e6` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x8295e6` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x8295e6` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x8295e6` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x8295e6` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x8295e6` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x8295e6` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x8295e6` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x10000b83, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x8295e6` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x8295e6` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2000 | `0x8295e6` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2001 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x8295e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x8295e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x8295e6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000e53, 8), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x8295e6` | **COPY** | `(unique, 0x10000b83, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2026 | `0x8295ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2027 | `0x8295f2` | **CBRANCH** | `` | `(ram, 0x829668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2028 | `0x8295f2` | **COPY** | `(unique, 0x10000b15, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 2029 | `0x8295f2` | **COPY** | `(unique, 0x10000b43, 1)` | `(stack, 0xffffffffffffffc3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2030 | `0x8295f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2031 | `0x8295f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2032 | `0x8295f7` | **CBRANCH** | `` | `(ram, 0x829668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2033 | `0x8295f7` | **COPY** | `(unique, 0x10000b19, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2034 | `0x8295f9` | **COPY** | `(register, 0x8, 1)` | `(const, 0x5d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2035 | `0x8295fb` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2036 | `0x8295fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000a95, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2037 | `0x8295fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x20, 1)` | Store value to memory address |
| 2038 | `0x8295fc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x8295fc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x8295fc` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x8295fc` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x8295fc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x8295fc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x8295fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x8295fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x8295fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x110a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2071 | `0x829600` | **BRANCH** | `` | `(ram, 0x82966b, 1)` | Unconditional jump to target address |
| 2072 | `0x829600` | **COPY** | `(unique, 0x10000b0d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 2073 | `0x829600` | **COPY** | `(unique, 0x10000b41, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2074 | `0x829602` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2075 | `0x829603` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2076 | `0x829605` | **CBRANCH** | `` | `(ram, 0x829652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2077 | `0x829607` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2078 | `0x829609` | **CBRANCH** | `` | `(ram, 0x829652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2079 | `0x82960b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 2080 | `0x82960d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2081 | `0x829610` | **CBRANCH** | `` | `(ram, 0x829652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2082 | `0x829612` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2083 | `0x829613` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 2084 | `0x829615` | **CBRANCH** | `` | `(ram, 0x82961b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 2085 | `0x829615` | **COPY** | `(unique, 0x10000b47, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2086 | `0x829619` | **BRANCH** | `` | `(ram, 0x82961f, 1)` | Unconditional jump to target address |
| 2087 | `0x829619` | **COPY** | `(unique, 0x10000b46, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| 2088 | `0x829619` | **COPY** | `(unique, 0x10000b48, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2089 | `0x82961f` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x10000b46, 1), (unique, 0x10000b47, 1)` | SSA phi-node: merge values from multiple contro... |
| 2090 | `0x82961f` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x10000b48, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2091 | `0x829621` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(register, 0x8, 1), (register, 0x0, 1)` | Unsigned integer less-than-or-equal (<=) |
| 2092 | `0x829621` | **CBRANCH** | `` | `(ram, 0x82964e, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2093 | `0x829623` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2094 | `0x829626` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x8, 1)` | Integer subtraction |
| | | | | | |
| 2095 | `0x829628` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 2096 | `0x82962a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000e7f, 1)` | Zero-extend integer to a larger bit-width |
| 2097 | `0x82962a` | **CAST** | `(unique, 0x10000e7f, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 2098 | `0x82962d` | **COPY** | `(stack, 0xfffffffffffffe2c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2099 | `0x829633` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2100 | `0x829633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2101 | `0x829633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x829633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x829633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2104 | `0x829633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2105 | `0x829633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2106 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2107 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2108 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2109 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2110 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2111 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2112 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2113 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2114 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2115 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2116 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2117 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2118 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2119 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2120 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2121 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2122 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2123 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2124 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2125 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2126 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2127 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2128 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2129 | `0x829633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2130 | `0x829633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2131 | `0x829633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2132 | `0x829633` | **MULTIEQUAL** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000778, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2133 | `0x829635` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2134 | `0x829638` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000a95, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2135 | `0x82963c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x1000034d, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2136 | `0x829641` | **INT_LEFT** | `(register, 0x8, 1)` | `(const, 0x1, 1), (register, 0x4, 1)` | Left bit shift |
| 2137 | `0x829641` | **SUBPIECE** | `(unique, 0x1000034d, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2138 | `0x829643` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2139 | `0x829643` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x8, 1)` | Bitwise OR |
| 2140 | `0x829643` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 2141 | `0x829643` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x829643` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x829643` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x829643` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x829643` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x829643` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x829643` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x829643` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x829643` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100007d8, 8), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2174 | `0x829645` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2175 | `0x829646` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1, 4)` | Integer subtraction |
| 2176 | `0x829646` | **COPY** | `(stack, 0xfffffffffffffe2c, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2177 | `0x829646` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2178 | `0x82964c` | **CBRANCH** | `` | `(ram, 0x829633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2179 | `0x82964e` | **COPY** | `(register, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2180 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2181 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2182 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2183 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2184 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2185 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2186 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2187 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2188 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2189 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2190 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2191 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2192 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2193 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2194 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2195 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2196 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2197 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2198 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2199 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2200 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2201 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2202 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2203 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2204 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2205 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2206 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2207 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2208 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2209 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2210 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2211 | `0x82964e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2212 | `0x82964e` | **MULTIEQUAL** | `(unique, 0x10000790, 8)` | `(unique, 0x10000778, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2213 | `0x829650` | **BRANCH** | `` | `(ram, 0x82966b, 1)` | Unconditional jump to target address |
| 2214 | `0x829650` | **COPY** | `(unique, 0x10000b11, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 2215 | `0x829650` | **COPY** | `(unique, 0x10000b42, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2216 | `0x829652` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2217 | `0x82965a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000554, 1)` | Zero-extend integer to a larger bit-width |
| 2218 | `0x82965a` | **INT_RIGHT** | `(unique, 0x10000554, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2219 | `0x82965d` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000a95, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2220 | `0x82965f` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2221 | `0x829664` | **INT_LEFT** | `(register, 0x8, 1)` | `(const, 0x1, 1), (register, 0x4, 1)` | Left bit shift |
| | | | | | |
| 2222 | `0x829666` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2223 | `0x829666` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x8, 1)` | Bitwise OR |
| 2224 | `0x829666` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 2225 | `0x829666` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x829666` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x829666` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x829666` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x829666` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x829666` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x829666` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x829666` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x829666` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000778, 8), (const, 0x1295, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x829666` | **COPY** | `(unique, 0x10000b1d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 2259 | `0x829666` | **COPY** | `(unique, 0x10000b45, 1)` | `(stack, 0xffffffffffffffc3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2260 | `0x82966b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2261 | `0x82966b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000b0d, 4), (unique, 0x10000b11, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2262 | `0x82966b` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x10000b41, 1), (unique, 0x10000b42, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2263 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2264 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2265 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2266 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2267 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2268 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2269 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2270 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2271 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2272 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2273 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2274 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2275 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2276 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2277 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2278 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2279 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2280 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2281 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2282 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2283 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2284 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2285 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2286 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2287 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2288 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2289 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2290 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2291 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2292 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2293 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2294 | `0x82966b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2295 | `0x82966b` | **MULTIEQUAL** | `(unique, 0x10000778, 8)` | `(stack, 0xffffffffffffffa0, 8), (unique, 0x10000790, 8), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2296 | `0x82966d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5d, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2297 | `0x82966f` | **CBRANCH** | `` | `(ram, 0x829602, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2298 | `0x82967c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2299 | `0x829680` | **CBRANCH** | `` | `(ram, 0x829685, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2300 | `0x829680` | **COPY** | `(unique, 0x10000aa9, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 2301 | `0x829680` | **COPY** | `(unique, 0x10000b29, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 2302 | `0x829680` | **COPY** | `(unique, 0x10000b65, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2303 | `0x829682` | **COPY** | `(unique, 0x10000b69, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2304 | `0x829688` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000aa1, 4), (unique, 0x10000aa5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2305 | `0x829688` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000b21, 4), (unique, 0x10000b25, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2306 | `0x829688` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2307 | `0x829688` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2308 | `0x829688` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4...` | SSA phi-node: merge values from multiple contro... |
| 2309 | `0x829688` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2310 | `0x829688` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 2311 | `0x829688` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000b5d, 4), (unique, 0x10000b61, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2312 | `0x829688` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2313 | `0x829688` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2314 | `0x829688` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2315 | `0x829688` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2316 | `0x829688` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2317 | `0x829688` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2318 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2319 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2320 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2321 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2322 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2323 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2324 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2325 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2326 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2327 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2328 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2329 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2330 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2331 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2332 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2333 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2334 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2335 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2336 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2337 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2338 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2339 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2340 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2341 | `0x829688` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2342 | `0x829688` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2343 | `0x829688` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2344 | `0x829688` | **MULTIEQUAL** | `(unique, 0x100007e0, 8)` | `(unique, 0x10000e53, 8), (unique, 0x10000e53, 8), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2345 | `0x82968a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 2346 | `0x82968d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2347 | `0x829691` | **CBRANCH** | `` | `(ram, 0x8296a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2348 | `0x829691` | **COPY** | `(unique, 0x10000ac5, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 2349 | `0x829691` | **COPY** | `(unique, 0x10000b97, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2350 | `0x829699` | **CALL** | `` | `(ram, 0x83375d, 8), (stack, 0xffffffffffffffd4, 4), (stac...` | Direct function call |
| 2351 | `0x829699` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x829699` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x829699` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x829699` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x829699` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x829699` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x829699` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x829699` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x829699` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x829699` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x829699` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x829699` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2366 | `0x829699` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2367 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x829699` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x829699` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x829699` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100007e0, 8), (const, 0xdd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2391 | `0x82969f` | **COPY** | `(unique, 0x10000b9b, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2392 | `0x8296a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2393 | `0x8296a0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2394 | `0x8296a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ac5, 4), (unique, 0x10000ac5, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 2395 | `0x8296a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 2396 | `0x8296a0` | **MULTIEQUAL** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4), (ram, 0x8e30f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2397 | `0x8296a0` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2398 | `0x8296a0` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4...` | SSA phi-node: merge values from multiple contro... |
| 2399 | `0x8296a0` | **MULTIEQUAL** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4), (ram, 0x8e37d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2400 | `0x8296a0` | **MULTIEQUAL** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1), (ram, 0x8e37d4, 1...` | SSA phi-node: merge values from multiple contro... |
| 2401 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2402 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2403 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2404 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2405 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2406 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2407 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2408 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000b97, 4), (unique, 0x10000b9b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2409 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2410 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2411 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2412 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2413 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2414 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2415 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2416 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2417 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2418 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2419 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2420 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2421 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2422 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2423 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2424 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffcc, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 2425 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2426 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2427 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2428 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2429 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2430 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2431 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2432 | `0x8296a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2433 | `0x8296a0` | **MULTIEQUAL** | `(unique, 0x10000828, 8)` | `(unique, 0x100007e0, 8), (stack, 0xffffffffffffffa0, 8), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2434 | `0x8296a4` | **CBRANCH** | `` | `(ram, 0x8296b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2435 | `0x8296a4` | **COPY** | `(unique, 0x10000bf7, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2436 | `0x8296a9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 2437 | `0x8296ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2438 | `0x8296ae` | **CBRANCH** | `` | `(ram, 0x829846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2439 | `0x8296ae` | **COPY** | `(unique, 0x10000bf3, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2440 | `0x8296ae` | **COPY** | `(unique, 0x10000d87, 8)` | `(unique, 0x10000828, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 2441 | `0x8296b4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| 2442 | `0x8296b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000bf7, 4), (unique, 0x10000bf3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2443 | `0x8296ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x829094, 8)` | Direct function call |
| 2444 | `0x8296ba` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x8296ba` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x8296ba` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x8296ba` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x8296ba` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x8296ba` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x8296ba` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(stack, 0xfffffffffffffe28, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x8296ba` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x8296ba` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x8296ba` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x8296ba` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 1)` | `(stack, 0xfffffffffffffe34, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x8296ba` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2459 | `0x8296ba` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2460 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffad, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffae, 1)` | `(stack, 0xffffffffffffffae, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffaf, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffb3, 1)` | `(stack, 0xffffffffffffffb3, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffd3, 1)` | `(stack, 0xffffffffffffffd3, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x8296ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x8296ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x8296ba` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000828, 8), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2484 | `0x8296c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2485 | `0x8296c5` | **CBRANCH** | `` | `(ram, 0x829833, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2486 | `0x8296cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x63, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2487 | `0x8296ce` | **CBRANCH** | `` | `(ram, 0x829714, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2488 | `0x8296ce` | **SUBPIECE** | `(unique, 0x10000396, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2489 | `0x8296ce` | **COPY** | `(unique, 0x10000b31, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2490 | `0x8296d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x73, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2491 | `0x8296d3` | **CBRANCH** | `` | `(ram, 0x8296e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2492 | `0x8296d8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x8, 4), (unique, 0x10000ea4, 4)` | Signed integer less-than (<) |
| 2493 | `0x8296d8` | **CBRANCH** | `` | `(ram, 0x8296df, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 2494 | `0x8296d8` | **CAST** | `(unique, 0x10000ea4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2495 | `0x8296dd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000ea8, 4), (const, 0xe, 4)` | Signed integer less-than (<) |
| 2496 | `0x8296dd` | **CBRANCH** | `` | `(ram, 0x8296e4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 2497 | `0x8296dd` | **CAST** | `(unique, 0x10000ea8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2498 | `0x8296df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2499 | `0x8296e2` | **CBRANCH** | `` | `(ram, 0x829714, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2500 | `0x8296e2` | **COPY** | `(unique, 0x10000b35, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2501 | `0x8296e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x7b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2502 | `0x8296e7` | **CBRANCH** | `` | `(ram, 0x829833, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2503 | `0x8296ef` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x10000396, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2504 | `0x8296f5` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (register, 0x4, 1)` | Left bit shift |
| | | | | | |
| 2505 | `0x8296f9` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000eac, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 2506 | `0x8296f9` | **CAST** | `(unique, 0x10000eac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2507 | `0x8296ff` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x4, 4), (cons...` | Pointer arithmetic with element-size scaling |
| 2508 | `0x8296ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 2509 | `0x829707` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000eb0, 1)` | Sign-extend integer to a larger bit-width |
| 2510 | `0x829707` | **INT_XOR** | `(unique, 0x10000398, 1)` | `(unique, 0x17000, 1), (stack, 0xffffffffffffffb3, 1)` | Bitwise exclusive OR |
| 2511 | `0x829707` | **CAST** | `(unique, 0x10000eb0, 1)` | `(unique, 0x10000398, 1)` | Type cast without changing bit representation |
| | | | | | |
| 2512 | `0x829709` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise AND |
| 2513 | `0x829709` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2514 | `0x82970b` | **CBRANCH** | `` | `(ram, 0x829833, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2515 | `0x82970b` | **COPY** | `(unique, 0x10000b39, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2516 | `0x829714` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2517 | `0x829714` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000b31, 4), (unique, 0x10000b35, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2518 | `0x829718` | **CBRANCH** | `` | `(ram, 0x82982d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2519 | `0x82971e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffaf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2520 | `0x829722` | **CBRANCH** | `` | `(ram, 0x829822, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2521 | `0x82972e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 2522 | `0x829737` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 2523 | `0x829737` | **PTRADD** | `(unique, 0x7400, 4)` | `(ram, 0x8e3780, 4), (unique, 0x10000970, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2524 | `0x829737` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2525 | `0x829737` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 2526 | `0x829737` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2527 | `0x829737` | **INT_ADD** | `(unique, 0x10000970, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2528 | `0x82973c` | **CBRANCH** | `` | `(ram, 0x82974f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2529 | `0x82973c` | **COPY** | `(unique, 0x10000b82, 1)` | `(unique, 0x10000396, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2530 | `0x82973e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2531 | `0x829744` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x829094, 8)` | Direct function call |
| 2532 | `0x829744` | **INDIRECT** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4), (const, 0xf33, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x829744` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xf33, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x829744` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0xf33, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x829744` | **INDIRECT** | `(ram, 0x8e37d0, 4)` | `(ram, 0x8e37d0, 4), (const, 0xf33, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x829744` | **INDIRECT** | `(ram, 0x8e37d4, 1)` | `(ram, 0x8e37d4, 1), (const, 0xf33, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x829744` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 2)` | `(stack, 0xfffffffffffffe24, 2), (const, 0xf33, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x829744` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 1)` | `(unique, 0x10000b82, 1), (const, 0xf33, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x829744` | **INDIRECT** | `(stack, 0xfffffffffffffe29, 1)` | `(stack, 0xfffffffffffffe29, 1), (const, 0xf33, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x829744` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xf33, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x829744` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xf33, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)