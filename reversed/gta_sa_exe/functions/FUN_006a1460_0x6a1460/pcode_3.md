_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1676 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x6a1bf0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1693 | `0x6a1bf5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1694 | `0x6a1bf5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1695 | `0x6a1bf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1696 | `0x6a1bf9` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1697 | `0x6a1bff` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1698 | `0x6a1bff` | **CBRANCH** | `` | `(ram, 0x6a1be0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1699 | `0x6a1c01` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1700 | `0x6a1c01` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x6a1c01` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1702 | `0x6a1c01` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1703 | `0x6a1c01` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1704 | `0x6a1c01` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1705 | `0x6a1c01` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1706 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1707 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1708 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1709 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1710 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1711 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1712 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1713 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1714 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1715 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1716 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1722 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1723 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1724 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1725 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1726 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1727 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1728 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1729 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1730 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1731 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1732 | `0x6a1c01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1733 | `0x6a1c03` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1734 | `0x6a1c06` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 1735 | `0x6a1c06` | **CBRANCH** | `` | `(ram, 0x6a1ce0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1736 | `0x6a1c0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000915, 4)` | Load value from memory address |
| 1737 | `0x6a1c0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1738 | `0x6a1c0c` | **CAST** | `(unique, 0x10000915, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1739 | `0x6a1c0f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1740 | `0x6a1c11` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 1741 | `0x6a1c11` | **INT_ADD** | `(unique, 0x10000919, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 1742 | `0x6a1c11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1743 | `0x6a1c11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 1744 | `0x6a1c11` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1745 | `0x6a1c11` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1746 | `0x6a1c11` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1747 | `0x6a1c11` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1748 | `0x6a1c11` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1749 | `0x6a1c11` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1750 | `0x6a1c11` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1751 | `0x6a1c11` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1752 | `0x6a1c11` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1753 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1754 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1755 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1757 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1759 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1761 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1762 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1763 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1764 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x6a1c11` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1782 | `0x6a1c11` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000919, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1783 | `0x6a1c16` | **CBRANCH** | `` | `(ram, 0x6a1cd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1784 | `0x6a1c16` | **COPY** | `(unique, 0x10000729, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 1785 | `0x6a1c16` | **COPY** | `(unique, 0x1000074d, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1786 | `0x6a1c1c` | **INT_ADD** | `(unique, 0x1000091d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1787 | `0x6a1c1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1788 | `0x6a1c1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1789 | `0x6a1c1f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1790 | `0x6a1c1f` | **INT_ADD** | `(unique, 0x10000921, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 1791 | `0x6a1c1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1792 | `0x6a1c1f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000921, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1793 | `0x6a1c23` | **INT_ADD** | `(unique, 0x10000925, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 1794 | `0x6a1c23` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000925, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1795 | `0x6a1c25` | **FLOAT_SUB** | `(unique, 0x10000431, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff2c, 4)` | Floating-point subtraction |
| | | | | | |
| 1796 | `0x6a1c29` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1797 | `0x6a1c2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1798 | `0x6a1c2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1799 | `0x6a1c31` | **FLOAT_SUB** | `(unique, 0x1000044d, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point subtraction |
| | | | | | |
| 1800 | `0x6a1c35` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1801 | `0x6a1c3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1802 | `0x6a1c3f` | **FLOAT_SUB** | `(unique, 0x10000465, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point subtraction |
| | | | | | |
| 1803 | `0x6a1c43` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1804 | `0x6a1c57` | **CALL** | `(unique, 0x10000929, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 1805 | `0x6a1c57` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x6a1c57` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x6a1c57` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x6a1c57` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x6a1c57` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x6a1c57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000465, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000044d, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000431, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x6a1c57` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x6a1c57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x6a1c57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x6a1c57` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x6a1c57` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000929, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1839 | `0x6a1c60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000092d, 4)` | Load value from memory address |
| 1840 | `0x6a1c60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1841 | `0x6a1c60` | **CAST** | `(unique, 0x1000092d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1842 | `0x6a1c63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1843 | `0x6a1c63` | **FLOAT_ADD** | `(unique, 0x1000047d, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1844 | `0x6a1c63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1845 | `0x6a1c66` | **INT_ADD** | `(unique, 0x10000931, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 1846 | `0x6a1c66` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000931, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1847 | `0x6a1c6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1848 | `0x6a1c6f` | **FLOAT_ADD** | `(unique, 0x10000499, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1849 | `0x6a1c6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1850 | `0x6a1c76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1851 | `0x6a1c76` | **FLOAT_ADD** | `(unique, 0x100004ad, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 1852 | `0x6a1c80` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100004a...` | Store value to memory address |
| 1853 | `0x6a1c80` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x6a1c80` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x6a1c80` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x6a1c80` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x6a1c80` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x6a1c80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1859 | `0x6a1c8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1860 | `0x6a1c8a` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x6a1c8a` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x6a1c8a` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x6a1c8a` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x6a1c8a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x6a1c8a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x6a1c8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1867 | `0x6a1c95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1868 | `0x6a1c95` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x6a1c95` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x6a1c95` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x6a1c95` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x6a1c95` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x6a1c95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x6a1c95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1875 | `0x6a1c98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000935, 4)` | Load value from memory address |
| 1876 | `0x6a1c98` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1877 | `0x6a1c98` | **CAST** | `(unique, 0x10000935, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1878 | `0x6a1c9b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 1879 | `0x6a1c9b` | **INT_ADD** | `(unique, 0x10000939, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1880 | `0x6a1c9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1881 | `0x6a1c9b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000939, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1882 | `0x6a1c9f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 1883 | `0x6a1c9f` | **INT_ADD** | `(unique, 0x1000093d, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1884 | `0x6a1c9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1885 | `0x6a1c9f` | **FLOAT_ADD** | `(unique, 0x100004b9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1886 | `0x6a1c9f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000093d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1887 | `0x6a1ca9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004b9, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1888 | `0x6a1cac` | **CBRANCH** | `` | `(ram, 0x6a1cb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1889 | `0x6a1cac` | **COPY** | `(unique, 0x10000759, 4)` | `(unique, 0x100004b9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1890 | `0x6a1cb6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 1891 | `0x6a1cb6` | **INT_ADD** | `(unique, 0x10000941, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1892 | `0x6a1cb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1893 | `0x6a1cb6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000941, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1894 | `0x6a1cba` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 1895 | `0x6a1cba` | **INT_ADD** | `(unique, 0x10000945, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1896 | `0x6a1cba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1897 | `0x6a1cba` | **FLOAT_SUB** | `(unique, 0x100004cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1898 | `0x6a1cba` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000945, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1899 | `0x6a1cbe` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004cd, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point less-than |
| | | | | | |
| 1900 | `0x6a1cc7` | **CBRANCH** | `` | `(ram, 0x6a1ccf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1901 | `0x6a1cc7` | **COPY** | `(unique, 0x10000755, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1902 | `0x6a1ccd` | **BRANCH** | `` | `(ram, 0x6a1cd1, 1)` | Unconditional jump to target address |
| 1903 | `0x6a1ccd` | **COPY** | `(unique, 0x1000072d, 4)` | `(unique, 0x100004cd, 4)` | Direct copy/assignment of a value |
| 1904 | `0x6a1ccd` | **COPY** | `(unique, 0x10000751, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1905 | `0x6a1cd1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1906 | `0x6a1cd1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1907 | `0x6a1cd1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 1908 | `0x6a1cd1` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2), (ram, 0x8d314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1909 | `0x6a1cd1` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1910 | `0x6a1cd1` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1911 | `0x6a1cd1` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1912 | `0x6a1cd1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1913 | `0x6a1cd1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1914 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000729, 4), (unique, 0x1000072d, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1915 | `0x6a1cd1` | **MULTIEQUAL** | `(unique, 0x1000075d, 4)` | `(unique, 0x1000074d, 4), (unique, 0x10000751, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1916 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1917 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1918 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x100004ad, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10000499, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x1000047d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1922 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1923 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1924 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1926 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1928 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1930 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1932 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1933 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1934 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1935 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1936 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1937 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1938 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1939 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1940 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1941 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1942 | `0x6a1cd1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1943 | `0x6a1cd1` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000075d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1944 | `0x6a1cd4` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1945 | `0x6a1cd5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 1946 | `0x6a1cda` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1947 | `0x6a1cda` | **CBRANCH** | `` | `(ram, 0x6a1c11, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1948 | `0x6a1ce0` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1949 | `0x6a1ce0` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1950 | `0x6a1ce0` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1951 | `0x6a1ce0` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1952 | `0x6a1ce0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x6a1ce0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1954 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1955 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1956 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1957 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1958 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1959 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1960 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1961 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1962 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1963 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1964 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1965 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1966 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1967 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1968 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1969 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1970 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1971 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1972 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1973 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1974 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1975 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1976 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1977 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1978 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1979 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1980 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x6a1ce0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1982 | `0x6a1ce8` | **INT_ADD** | `(unique, 0x10000949, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1983 | `0x6a1ce8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1984 | `0x6a1ce8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000949, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1985 | `0x6a1cf1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point less-than |
| | | | | | |
| 1986 | `0x6a1cf4` | **CBRANCH** | `` | `(ram, 0x6a1d21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1987 | `0x6a1cf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1988 | `0x6a1cf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1989 | `0x6a1cf9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1990 | `0x6a1cf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1991 | `0x6a1d08` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1992 | `0x6a1d10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1993 | `0x6a1d10` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x6a1d10` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x6a1d10` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x6a1d10` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x6a1d10` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x6a1d10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x6a1d10` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2000 | `0x6a1d17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2001 | `0x6a1d17` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x6a1d17` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x6a1d17` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x6a1d17` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x6a1d17` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x6a1d17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x6a1d17` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2008 | `0x6a1d1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 2009 | `0x6a1d1e` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x6a1d1e` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x6a1d1e` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x6a1d1e` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x6a1d1e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x6a1d1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x6a1d1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2016 | `0x6a1d21` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2017 | `0x6a1d21` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2018 | `0x6a1d21` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2019 | `0x6a1d21` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 2020 | `0x6a1d21` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2021 | `0x6a1d21` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2022 | `0x6a1d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2023 | `0x6a1d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 2024 | `0x6a1d21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2025 | `0x6a1d25` | **INT_ADD** | `(unique, 0x1000094d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 2026 | `0x6a1d25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2027 | `0x6a1d25` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff18, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 2028 | `0x6a1d25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2029 | `0x6a1d2d` | **CBRANCH** | `` | `(ram, 0x6a1d54, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2030 | `0x6a1d2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2031 | `0x6a1d2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2032 | `0x6a1d32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff48, 4)` | Load value from memory address |
| | | | | | |
| 2033 | `0x6a1d3c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2034 | `0x6a1d44` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff48, 4), (uniqu...` | Store value to memory address |
| 2035 | `0x6a1d44` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x6a1d44` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x6a1d44` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x6a1d44` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x6a1d44` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x6a1d44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2041 | `0x6a1d4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2042 | `0x6a1d4e` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xa21, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x6a1d4e` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x6a1d4e` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x6a1d4e` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xa21, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x6a1d4e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x6a1d4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x6a1d4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2049 | `0x6a1d51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 2050 | `0x6a1d51` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x6a1d51` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x6a1d51` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x6a1d51` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x6a1d51` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x6a1d51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x6a1d51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2057 | `0x6a1d54` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x6a1d54` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2059 | `0x6a1d54` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2060 | `0x6a1d54` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 2061 | `0x6a1d54` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2062 | `0x6a1d54` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2063 | `0x6a1d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x6a1d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x6a1d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2066 | `0x6a1d5d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2067 | `0x6a1d68` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 2068 | `0x6a1d68` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x6a1d68` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x6a1d68` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x6a1d68` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x6a1d68` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x6a1d68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x6a1d68` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x6a1d68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x6a1d68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x6a1d68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2101 | `0x6a1d7c` | **INT_ADD** | `(unique, 0x100007e5, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 2102 | `0x6a1d7c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2103 | `0x6a1d7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2104 | `0x6a1d83` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 2105 | `0x6a1d89` | **INT_ADD** | `(unique, 0x100007e9, 4)` | `(register, 0x4, 4), (const, 0x86e, 4)` | Integer addition |
| 2106 | `0x6a1d89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 2107 | `0x6a1d89` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x6a1d89` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x6a1d89` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x6a1d89` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x6a1d89` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x6a1d89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda4, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x6a1d89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2114 | `0x6a1d95` | **CBRANCH** | `` | `(ram, 0x6a1db2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2115 | `0x6a1db2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2116 | `0x6a1db4` | **CBRANCH** | `` | `(ram, 0x6a1eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2117 | `0x6a1dbc` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc10, 8)` | Direct function call |
| 2118 | `0x6a1dbc` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xddb, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x6a1dbc` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x6a1dbc` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x6a1dbc` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xddb, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x6a1dbc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x6a1dbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x6a1dbc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x6a1dbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x6a1dbc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xddb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2127 | `0x6a1dc1` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2128 | `0x6a1dc8` | **INT2FLOAT** | `(unique, 0x10000515, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 2129 | `0x6a1dcc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc1200000, 4), (unique, 0x10000515, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2130 | `0x6a1dd7` | **CBRANCH** | `` | `(ram, 0x6a1e3f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2131 | `0x6a1de0` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100007fd, 4)` | Direct copy/assignment of a value |
| 2132 | `0x6a1de0` | **CAST** | `(unique, 0x100007fd, 4)` | `(ram, 0xb7cb5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2133 | `0x6a1de4` | **CALL** | `` | `(ram, 0x53fc10, 8)` | Direct function call |
| 2134 | `0x6a1de4` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x6a1de4` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x6a1de4` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x6a1de4` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x6a1de4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x6a1de4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x6a1de4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x6a1de4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x6a1de4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x6a1de4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2144 | `0x6a1e06` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2145 | `0x6a1e06` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x6a1e06` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x6a1e06` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x6a1e06` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x6a1e06` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x6a1e06` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x6a1e06` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x6a1e06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x6a1e06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x6a1e06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2155 | `0x6a1e0b` | **INT_SEXT** | `(register, 0x4, 4)` | `(ram, 0x8d314c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2156 | `0x6a1e12` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2157 | `0x6a1e15` | **INT_ADD** | `(unique, 0x10000801, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 2158 | `0x6a1e15` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2159 | `0x6a1e15` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 2160 | `0x6a1e15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000801, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2161 | `0x6a1e1c` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 2162 | `0x6a1e25` | **INT2FLOAT** | `(unique, 0x10000529, 4)` | `(unique, 0x10000805, 4)` | P-code operation |
| 2163 | `0x6a1e25` | **CAST** | `(unique, 0x10000805, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2164 | `0x6a1e31` | **INT2FLOAT** | `(unique, 0x1000052d, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 2165 | `0x6a1e38` | **CALL** | `` | `(ram, 0x404330, 8), (unique, 0x1000052d, 4), (unique, 0x1...` | Direct function call |
| 2166 | `0x6a1e38` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x6a1e38` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x6a1e38` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x6a1e38` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x6a1e38` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x6a1e38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x6a1e38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x6a1e38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x6a1e38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x6a1e38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2176 | `0x6a1e3d` | **BRANCH** | `` | `(ram, 0x6a1e9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 2177 | `0x6a1e3f` | **INT_ADD** | `(unique, 0x100007ed, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 2178 | `0x6a1e3f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2179 | `0x6a1e3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2180 | `0x6a1e3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2181 | `0x6a1e47` | **CBRANCH** | `` | `(ram, 0x6a1eab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2182 | `0x6a1e51` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100007f1, 4)` | Direct copy/assignment of a value |
| 2183 | `0x6a1e51` | **CAST** | `(unique, 0x100007f1, 4)` | `(ram, 0xb7cb5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2184 | `0x6a1e55` | **CALL** | `` | `(ram, 0x53fc10, 8)` | Direct function call |
| 2185 | `0x6a1e55` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x6a1e55` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x6a1e55` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x6a1e55` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x6a1e55` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x6a1e55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x6a1e55` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x6a1e55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x6a1e55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x6a1e55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2195 | `0x6a1e78` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2196 | `0x6a1e78` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xedb, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x6a1e78` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x6a1e78` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x6a1e78` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xedb, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x6a1e78` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x6a1e78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x6a1e78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x6a1e78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x6a1e78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x6a1e78` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2206 | `0x6a1e7d` | **INT_ADD** | `(unique, 0x100007f5, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 2207 | `0x6a1e7d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2208 | `0x6a1e7d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 2209 | `0x6a1e7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2210 | `0x6a1e84` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2211 | `0x6a1e87` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 2212 | `0x6a1e8e` | **INT2FLOAT** | `(unique, 0x10000547, 4)` | `(unique, 0x100007f9, 4)` | P-code operation |
| 2213 | `0x6a1e8e` | **CAST** | `(unique, 0x100007f9, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2214 | `0x6a1e97` | **CALL** | `` | `(ram, 0x420800, 8), (const, 0x0, 4), (unique, 0x10000547, 4)` | Direct function call |
| 2215 | `0x6a1e97` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x6a1e97` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x6a1e97` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x6a1e97` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x6a1e97` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x6a1e97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x6a1e97` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x6a1e97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x6a1e97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x6a1e97` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2225 | `0x6a1e9f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2226 | `0x6a1e9f` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xdca, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x6a1e9f` | **MULTIEQUAL** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (ram, 0x8d314c, 2), (ram, 0x8d314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2228 | `0x6a1e9f` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x6a1e9f` | **MULTIEQUAL** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4), (ram, 0x8d33a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2230 | `0x6a1e9f` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x6a1e9f` | **MULTIEQUAL** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4), (ram, 0x8d33c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2232 | `0x6a1e9f` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x6a1e9f` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 2234 | `0x6a1e9f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x6a1e9f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2236 | `0x6a1e9f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x6a1e9f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2238 | `0x6a1e9f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x6a1e9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2240 | `0x6a1e9f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x6a1e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2242 | `0x6a1e9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x6a1e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2244 | `0x6a1e9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x6a1e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2246 | `0x6a1ea4` | **INT_ADD** | `(unique, 0x10000809, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 2247 | `0x6a1ea4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 2248 | `0x6a1ea4` | **INDIRECT** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x6a1ea4` | **INDIRECT** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x6a1ea4` | **INDIRECT** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x6a1ea4` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x6a1ea4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x6a1ea4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000809, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2254 | `0x6a1ead` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2255 | `0x6a1ead` | **COPY** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 2256 | `0x6a1ead` | **COPY** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4)` | Direct copy/assignment of a value |
| 2257 | `0x6a1ead` | **COPY** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4)` | Direct copy/assignment of a value |
| 2258 | `0x6a1ead` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 2259 | `0x6a1ead` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2260 | `0x6a1ead` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2261 | `0x6a1ead` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2262 | `0x6a1ead` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2263 | `0x6a1ead` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2264 | `0x6a1ead` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2265 | `0x6a1ead` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2266 | `0x6a1ead` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2267 | `0x6a1ead` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2268 | `0x6a1ead` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2269 | `0x6a1ead` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2270 | `0x6a1ead` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2271 | `0x6a1eb7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2272 | `0x6a1ec4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2273 | `0x6a1ec4` | **COPY** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 2274 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4)` | Direct copy/assignment of a value |
| 2275 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4)` | Direct copy/assignment of a value |
| 2276 | `0x6a1ec4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 2277 | `0x6a1ec4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2278 | `0x6a1ec4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2279 | `0x6a1ec4` | **COPY** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 2280 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4)` | Direct copy/assignment of a value |
| 2281 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4)` | Direct copy/assignment of a value |
| 2282 | `0x6a1ec4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 2283 | `0x6a1ec4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2284 | `0x6a1ec4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2285 | `0x6a1ec4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2286 | `0x6a1ec4` | **COPY** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 2287 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4)` | Direct copy/assignment of a value |
| 2288 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4)` | Direct copy/assignment of a value |
| 2289 | `0x6a1ec4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 2290 | `0x6a1ec4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2291 | `0x6a1ec4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2292 | `0x6a1ec4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2293 | `0x6a1ec4` | **COPY** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 2294 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4)` | Direct copy/assignment of a value |
| 2295 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4)` | Direct copy/assignment of a value |
| 2296 | `0x6a1ec4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 2297 | `0x6a1ec4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2298 | `0x6a1ec4` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000719, 4)` | Direct copy/assignment of a value |
| 2299 | `0x6a1ec4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2300 | `0x6a1ec4` | **COPY** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 2301 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4)` | Direct copy/assignment of a value |
| 2302 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4)` | Direct copy/assignment of a value |
| 2303 | `0x6a1ec4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 2304 | `0x6a1ec4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2305 | `0x6a1ec4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2306 | `0x6a1ec4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2307 | `0x6a1ec4` | **COPY** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 2308 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4)` | Direct copy/assignment of a value |
| 2309 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4)` | Direct copy/assignment of a value |
| 2310 | `0x6a1ec4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 2311 | `0x6a1ec4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2312 | `0x6a1ec4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2313 | `0x6a1ec4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2314 | `0x6a1ec4` | **COPY** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 2315 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4)` | Direct copy/assignment of a value |
| 2316 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4)` | Direct copy/assignment of a value |
| 2317 | `0x6a1ec4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 2318 | `0x6a1ec4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2319 | `0x6a1ec4` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000719, 4)` | Direct copy/assignment of a value |
| 2320 | `0x6a1ec4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2321 | `0x6a1ec4` | **COPY** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 2322 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4)` | Direct copy/assignment of a value |
| 2323 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4)` | Direct copy/assignment of a value |
| 2324 | `0x6a1ec4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 2325 | `0x6a1ec4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2326 | `0x6a1ec4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2327 | `0x6a1ec4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2328 | `0x6a1ec4` | **COPY** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 2329 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4)` | Direct copy/assignment of a value |
| 2330 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4)` | Direct copy/assignment of a value |
| 2331 | `0x6a1ec4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 2332 | `0x6a1ec4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2333 | `0x6a1ec4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2334 | `0x6a1ec4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2335 | `0x6a1ec4` | **COPY** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 2336 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4)` | Direct copy/assignment of a value |
| 2337 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4)` | Direct copy/assignment of a value |
| 2338 | `0x6a1ec4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 2339 | `0x6a1ec4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2340 | `0x6a1ec4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2341 | `0x6a1ec4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2342 | `0x6a1ec4` | **COPY** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 2343 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4)` | Direct copy/assignment of a value |
| 2344 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4)` | Direct copy/assignment of a value |
| 2345 | `0x6a1ec4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 2346 | `0x6a1ec4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2347 | `0x6a1ec4` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000719, 4)` | Direct copy/assignment of a value |
| 2348 | `0x6a1ec4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2349 | `0x6a1ec4` | **COPY** | `(ram, 0x8d314c, 2)` | `(ram, 0x8d314c, 2)` | Direct copy/assignment of a value |
| 2350 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33a8, 4)` | `(ram, 0x8d33a8, 4)` | Direct copy/assignment of a value |
| 2351 | `0x6a1ec4` | **COPY** | `(ram, 0x8d33c0, 4)` | `(ram, 0x8d33c0, 4)` | Direct copy/assignment of a value |
| 2352 | `0x6a1ec4` | **COPY** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1)` | Direct copy/assignment of a value |
| 2353 | `0x6a1ec4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2354 | `0x6a1ec4` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000719, 4)` | Direct copy/assignment of a value |
| 2355 | `0x6a1ec4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |