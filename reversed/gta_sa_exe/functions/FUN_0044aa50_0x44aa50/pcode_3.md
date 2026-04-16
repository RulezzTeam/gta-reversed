_Part 3 of 13_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1708 | `0x44aec7` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1709 | `0x44aed3` | **INT_ADD** | `(unique, 0x10001d87, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 1710 | `0x44aed3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1711 | `0x44aed3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001d87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1712 | `0x44aed6` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1713 | `0x44aed6` | **CBRANCH** | `` | `(ram, 0x44b3c1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1714 | `0x44aede` | **INT_ADD** | `(unique, 0x10001d8b, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 1715 | `0x44aede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 1716 | `0x44aede` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x44aede` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x44aede` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x44aede` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x44aede` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x44aede` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x44aede` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x44aede` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x44aede` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x44aede` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x44aede` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x44aede` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x44aede` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x44aede` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001d8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1730 | `0x44aee2` | **COPY** | `(stack, 0xfffffffffffffe1f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1731 | `0x44aee7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1732 | `0x44aee7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x44aee7` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x44aee7` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x44aee7` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x44aee7` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x44aee7` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x44aee7` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x44aee7` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x44aee7` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x44aee7` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x44aee7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x44aee7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x44aee7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x44aee7` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1e5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1761 | `0x44aeec` | **INT_ADD** | `(unique, 0x10001d8f, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 1762 | `0x44aeec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1763 | `0x44aeec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001d8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1764 | `0x44aef2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1765 | `0x44aefd` | **CBRANCH** | `` | `(ram, 0x44af15, 1), (unique, 0x10001d93, 1)` | Conditional branch based on boolean condition |
| 1766 | `0x44aefd` | **CAST** | `(unique, 0x10001d93, 1)` | `(register, 0x206, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1767 | `0x44af01` | **COPY** | `(stack, 0xfffffffffffffe1f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1768 | `0x44af06` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1769 | `0x44af06` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x44af06` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x44af06` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x44af06` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x44af06` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x44af06` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x44af06` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x44af06` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x44af06` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x44af06` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x44af06` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x44af06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x44af06` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(register, 0x206, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x44af06` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1e8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1799 | `0x44af10` | **CALL** | `` | `(ram, 0x5625a0, 8)` | Direct function call |
| 1800 | `0x44af10` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x44af10` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x44af10` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x44af10` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x44af10` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x44af10` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x44af10` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x44af10` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x44af10` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x44af10` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x44af10` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x44af10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x44af10` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x44af10` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1e97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1830 | `0x44af15` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1831 | `0x44af15` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 1832 | `0x44af15` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1833 | `0x44af15` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1834 | `0x44af15` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1835 | `0x44af15` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 1836 | `0x44af15` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 1837 | `0x44af15` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 1838 | `0x44af15` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 1839 | `0x44af15` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 1840 | `0x44af15` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1841 | `0x44af15` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1842 | `0x44af15` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1843 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1844 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1845 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 1)` | `(register, 0x206, 1), (stack, 0xfffffffffffffe24, 1)` | SSA phi-node: merge values from multiple contro... |
| 1846 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1847 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1848 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1849 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1850 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1851 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1852 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1853 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1854 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1855 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1856 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1857 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1858 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1859 | `0x44af15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1860 | `0x44af18` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1861 | `0x44af18` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x44af18` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x44af18` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x44af18` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x44af18` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x44af18` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x44af18` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x44af18` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x44af18` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x44af18` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x44af18` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x44af18` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x44af18` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x44af18` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1ea0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1891 | `0x44af20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1892 | `0x44af22` | **CBRANCH** | `` | `(ram, 0x44b2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1893 | `0x44af22` | **COPY** | `(unique, 0x1000198b, 1)` | `(stack, 0xfffffffffffffe24, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1894 | `0x44af2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1895 | `0x44af2b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x44af2b` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x44af2b` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x44af2b` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x44af2b` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x44af2b` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x44af2b` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x44af2b` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x44af2b` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x44af2b` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x44af2b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x44af2b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x44af2b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x44af2b` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1925 | `0x44af30` | **INT_ADD** | `(unique, 0x10001d94, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 1926 | `0x44af30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1927 | `0x44af30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001d94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1928 | `0x44af39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1929 | `0x44af3b` | **CBRANCH** | `` | `(ram, 0x44af57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1930 | `0x44af40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1931 | `0x44af40` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x44af40` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x44af40` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x44af40` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x44af40` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x44af40` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x44af40` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x44af40` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x44af40` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x44af40` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x44af40` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x44af40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x44af40` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x44af40` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1edc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1961 | `0x44af45` | **INT_ADD** | `(unique, 0x10001d98, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 1962 | `0x44af45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1963 | `0x44af45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001d98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1964 | `0x44af4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1965 | `0x44af51` | **CBRANCH** | `` | `(ram, 0x44b2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1966 | `0x44af51` | **COPY** | `(unique, 0x1000198c, 1)` | `(stack, 0xfffffffffffffe24, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1967 | `0x44af57` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1968 | `0x44af57` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 1969 | `0x44af57` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1970 | `0x44af57` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1971 | `0x44af57` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1972 | `0x44af57` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 1973 | `0x44af57` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 1974 | `0x44af57` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 1975 | `0x44af57` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 1976 | `0x44af57` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 1977 | `0x44af57` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1978 | `0x44af57` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1979 | `0x44af57` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1980 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1984 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1986 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1987 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1988 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1990 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1991 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1992 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1994 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1995 | `0x44af57` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1996 | `0x44af5a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1997 | `0x44af5a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x44af5a` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x44af5a` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x44af5a` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x44af5a` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x44af5a` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x44af5a` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x44af5a` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x44af5a` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x44af5a` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x44af5a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x44af5a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x44af5a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x44af5a` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1efd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2026 | `0x44af5f` | **INT_ADD** | `(unique, 0x10001d9c, 4)` | `(register, 0x0, 4), (const, 0x4c0, 4)` | Integer addition |
| 2027 | `0x44af5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2028 | `0x44af5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001d9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2029 | `0x44af65` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x44728000, 4)` | Floating-point less-than |
| | | | | | |
| 2030 | `0x44af73` | **CBRANCH** | `` | `(ram, 0x44af7a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2031 | `0x44af75` | **COPY** | `(stack, 0xfffffffffffffe1f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2032 | `0x44af7a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2033 | `0x44af7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2034 | `0x44af7d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x44af7d` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x44af7d` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x44af7d` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x44af7d` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x44af7d` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x44af7d` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x44af7d` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x44af7d` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x44af7d` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x44af7d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x44af7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x44af7d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x44af7d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1f46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2063 | `0x44af82` | **INT_ADD** | `(unique, 0x10001da0, 4)` | `(register, 0x0, 4), (const, 0x4c0, 4)` | Integer addition |
| 2064 | `0x44af82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2065 | `0x44af82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001da0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2066 | `0x44af8e` | **CALL** | `(unique, 0x10001da4, 10)` | `(ram, 0x420800, 8), (const, 0x447a0000, 4), (unique, 0x17...` | Direct function call |
| 2067 | `0x44af8e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x44af8e` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x44af8e` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x44af8e` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x44af8e` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x44af8e` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x44af8e` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x44af8e` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x44af8e` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x44af8e` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x44af8e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x44af8e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x44af8e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x44af8e` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1f52, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x44af8e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001da4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2097 | `0x44af93` | **FLOAT2FLOAT** | `(unique, 0x10001dae, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 2098 | `0x44af93` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10001dae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2099 | `0x44af9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2100 | `0x44af9a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x44af9a` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x44af9a` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x44af9a` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x44af9a` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x44af9a` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x44af9a` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x44af9a` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x44af9a` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x44af9a` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x44af9a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x44af9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x44af9a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(unique, 0xa900, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x44af9a` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1f66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2130 | `0x44afa6` | **INT_ADD** | `(unique, 0x10001db2, 4)` | `(register, 0x0, 4), (const, 0x4c0, 4)` | Integer addition |
| 2131 | `0x44afa6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 2132 | `0x44afa6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x44afa6` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x44afa6` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x44afa6` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x44afa6` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x44afa6` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x44afa6` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x44afa6` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x44afa6` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x44afa6` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x44afa6` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x44afa6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x44afa6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f72, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x44afa6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001db2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2146 | `0x44afac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2147 | `0x44afac` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x44afac` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x44afac` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x44afac` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x44afac` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x44afac` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x44afac` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x44afac` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x44afac` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x44afac` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x44afac` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x44afac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x44afac` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x44afac` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1f75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2177 | `0x44afb1` | **INT_ADD** | `(unique, 0x10001db6, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 2178 | `0x44afb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2179 | `0x44afb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001db6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2180 | `0x44afba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2181 | `0x44afbf` | **CBRANCH** | `` | `(ram, 0x44afce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2182 | `0x44afc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2183 | `0x44afc1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x44afc1` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x44afc1` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x44afc1` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x44afc1` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x44afc1` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x44afc1` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x44afc1` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x44afc1` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x44afc1` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x44afc1` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x44afc1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x44afc1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x44afc1` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1f96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2213 | `0x44afc6` | **INT_ADD** | `(unique, 0x10001dbe, 4)` | `(register, 0x0, 4), (const, 0x8e4, 4)` | Integer addition |
| 2214 | `0x44afc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2215 | `0x44afc6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x44afc6` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x44afc6` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x44afc6` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x44afc6` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x44afc6` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x44afc6` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x44afc6` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x44afc6` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x44afc6` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x44afc6` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x44afc6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x44afc6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x44afc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001dbe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2229 | `0x44afcc` | **BRANCH** | `` | `(ram, 0x44afd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 2230 | `0x44afce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2231 | `0x44afce` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x44afce` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x44afce` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x44afce` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x44afce` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x44afce` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x44afce` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x44afce` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x44afce` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x44afce` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x44afce` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x44afce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x44afce` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x44afce` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x24a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2261 | `0x44afd3` | **INT_ADD** | `(unique, 0x10001dba, 4)` | `(register, 0x0, 4), (const, 0x7bc, 4)` | Integer addition |
| 2262 | `0x44afd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2263 | `0x44afd3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x44afd3` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x24a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x44afd3` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x24a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x44afd3` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x24a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x44afd3` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x24a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x44afd3` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x24a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x44afd3` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x24a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x44afd3` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x24a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x44afd3` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x24a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x44afd3` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x24a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x44afd3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x24a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x44afd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x44afd3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x44afd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001dba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2277 | `0x44afd9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2278 | `0x44afd9` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 2279 | `0x44afd9` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2280 | `0x44afd9` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2281 | `0x44afd9` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 2282 | `0x44afd9` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 2283 | `0x44afd9` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 2284 | `0x44afd9` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 2285 | `0x44afd9` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 2286 | `0x44afd9` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 2287 | `0x44afd9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2288 | `0x44afd9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2289 | `0x44afd9` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2290 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2291 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2292 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2293 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2294 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2295 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2296 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2297 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2298 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2299 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2300 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2301 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2302 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2303 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2304 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2305 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2306 | `0x44afd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2307 | `0x44afdc` | **CALL** | `(unique, 0x10001dc2, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2308 | `0x44afdc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x44afdc` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x44afdc` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x44afdc` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x44afdc` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x44afdc` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x44afdc` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x44afdc` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x44afdc` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x44afdc` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x44afdc` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x44afdc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x44afdc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x44afdc` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1fa3, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x44afdc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001dc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2339 | `0x44afe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2340 | `0x44afe8` | **INT_ADD** | `(unique, 0x10001dc6, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| 2341 | `0x44afe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2342 | `0x44afe8` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 2343 | `0x44afe8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x44afe8` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x44afe8` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x44afe8` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x44afe8` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x44afe8` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x44afe8` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x44afe8` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x44afe8` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x44afe8` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x44afe8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x44afe8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x44afe8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x44afe8` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1fb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x44afe8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001dc6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2374 | `0x44aff8` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x8a, 4), (const, 0x3f800000, 4)` | Direct function call |
| 2375 | `0x44aff8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x44aff8` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x44aff8` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x44aff8` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x44aff8` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x44aff8` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x44aff8` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x44aff8` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x44aff8` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x44aff8` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x44aff8` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x44aff8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x44aff8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x44aff8` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1fbe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2405 | `0x44b000` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2406 | `0x44b000` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x44b000` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x44b000` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x44b000` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x44b000` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x44b000` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x44b000` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x44b000` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x44b000` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x44b000` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x44b000` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x44b000` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x44b000` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x44b000` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1fc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2436 | `0x44b005` | **INT_ADD** | `(unique, 0x10001dca, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 2437 | `0x44b005` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2438 | `0x44b005` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001dca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2439 | `0x44b008` | **INT_ADD** | `(unique, 0x10001dce, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 2440 | `0x44b008` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2441 | `0x44b008` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001dce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2442 | `0x44b00e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 2443 | `0x44b019` | **CBRANCH** | `` | `(ram, 0x44b0d7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2444 | `0x44b022` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2445 | `0x44b022` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x44b022` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x44b022` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x44b022` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x44b022` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x44b022` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x44b022` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x44b022` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x44b022` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x44b022` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x44b022` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x44b022` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x44b022` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x44b022` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2010, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2475 | `0x44b027` | **INT_ADD** | `(unique, 0x10001dd2, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 2476 | `0x44b027` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2477 | `0x44b027` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001dd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2478 | `0x44b02d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2479 | `0x44b02d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x44b02d` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x44b02d` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x44b02d` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x44b02d` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x44b02d` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x44b02d` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x44b02d` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x44b02d` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x44b02d` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x44b02d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x44b02d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x44b02d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2502 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x44b02d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x201c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2509 | `0x44b032` | **INT_ADD** | `(unique, 0x10001dd6, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 2510 | `0x44b032` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2511 | `0x44b032` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001dd6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2512 | `0x44b035` | **INT_ADD** | `(unique, 0x10001dda, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 2513 | `0x44b035` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2514 | `0x44b035` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001dda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2515 | `0x44b038` | **FLOAT_NEG** | `(unique, 0x100007fc, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2516 | `0x44b03b` | **INT_ADD** | `(unique, 0x10001dde, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 2517 | `0x44b03b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 2518 | `0x44b03b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2035, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x44b03b` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2035, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x44b03b` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2035, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x44b03b` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2035, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x44b03b` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2035, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x44b03b` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2035, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x44b03b` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2035, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x44b03b` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2035, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x44b03b` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2035, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x44b03b` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2035, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x44b03b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2035, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x44b03b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2035, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x44b03b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2035, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x44b03b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001dde, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2532 | `0x44b040` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2533 | `0x44b040` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x44b040` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x44b040` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x44b040` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x44b040` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x44b040` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x44b040` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x44b040` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x44b040` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x44b040` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x44b040` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x44b040` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x44b040` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x44b040` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2042, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2563 | `0x44b045` | **INT_ADD** | `(unique, 0x10001de2, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 2564 | `0x44b045` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2565 | `0x44b045` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001de2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2566 | `0x44b04b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2567 | `0x44b04b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x44b04b` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x44b04b` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x44b04b` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x44b04b` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x44b04b` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x44b04b` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x44b04b` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x44b04b` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x44b04b` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x44b04b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x44b04b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x44b04b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe25, 1)` | `(stack, 0xfffffffffffffe25, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe26, 1)` | `(stack, 0xfffffffffffffe26, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe27, 1)` | `(stack, 0xfffffffffffffe27, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe2f, 1)` | `(stack, 0xfffffffffffffe2f, 1), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x44b04b` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x204e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2597 | `0x44b050` | **INT_ADD** | `(unique, 0x10001de6, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 2598 | `0x44b050` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2599 | `0x44b050` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001de6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2600 | `0x44b053` | **INT_ADD** | `(unique, 0x10001dea, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 2601 | `0x44b053` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2602 | `0x44b053` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001dea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2603 | `0x44b056` | **FLOAT_NEG** | `(unique, 0x1000081c, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2604 | `0x44b059` | **INT_ADD** | `(unique, 0x10001dee, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 2605 | `0x44b059` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 2606 | `0x44b059` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2067, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x44b059` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2067, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x44b059` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2067, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x44b059` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2067, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x44b059` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2067, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x44b059` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2067, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x44b059` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2067, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x44b059` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2067, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x44b059` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2067, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x44b059` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2067, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x44b059` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2067, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x44b059` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2067, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x44b059` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2067, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x44b059` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001dee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2620 | `0x44b05e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2621 | `0x44b05e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x44b05e` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x44b05e` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x44b05e` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x44b05e` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x44b05e` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x44b05e` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x44b05e` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x44b05e` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x44b05e` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x44b05e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x44b05e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x44b05e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x44b05e` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x44b05e` | **INDIRECT** | `(stack, 0xfffffffffffffe1f, 1)` | `(stack, 0xfffffffffffffe1f, 1), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x44b05e` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 1)` | `(stack, 0xfffffffffffffe24, 1), (const, 0x2074, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)