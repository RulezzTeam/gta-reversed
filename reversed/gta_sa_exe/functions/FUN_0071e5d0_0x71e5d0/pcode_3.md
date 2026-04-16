_Part 3 of 9_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1661 | `0x71f173` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x71f173` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x71f173` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x71f173` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x71f173` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x71f173` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x71f173` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x71f173` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x71f173` | **PTRSUB** | `(unique, 0x10001550, 4)` | `(const, 0x0, 4), (const, 0xc798e0, 4)` | Pointer subtraction or struct field offset access |
| 1670 | `0x71f173` | **CAST** | `(unique, 0x10001810, 4)` | `(unique, 0x10001550, 4)` | Type cast without changing bit representation |
| 1671 | `0x71f173` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001814, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1672 | `0x71f179` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 1673 | `0x71f17b` | **INT_ADD** | `(unique, 0x1000181c, 4)` | `(unique, 0x10001818, 4), (register, 0x14, 4)` | Integer addition |
| 1674 | `0x71f17b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1675 | `0x71f17b` | **PTRSUB** | `(unique, 0x10001558, 4)` | `(const, 0x0, 4), (const, 0xc798e4, 4)` | Pointer subtraction or struct field offset access |
| 1676 | `0x71f17b` | **CAST** | `(unique, 0x10001818, 4)` | `(unique, 0x10001558, 4)` | Type cast without changing bit representation |
| 1677 | `0x71f17b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000181c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1678 | `0x71f17e` | **INT_ADD** | `(unique, 0x10001824, 4)` | `(unique, 0x10001820, 4), (register, 0x14, 4)` | Integer addition |
| 1679 | `0x71f17e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1680 | `0x71f17e` | **PTRSUB** | `(unique, 0x10001560, 4)` | `(const, 0x0, 4), (const, 0xc798e8, 4)` | Pointer subtraction or struct field offset access |
| 1681 | `0x71f17e` | **CAST** | `(unique, 0x10001820, 4)` | `(unique, 0x10001560, 4)` | Type cast without changing bit representation |
| 1682 | `0x71f17e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001824, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1683 | `0x71f185` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1684 | `0x71f191` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1685 | `0x71f19a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000156c, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1686 | `0x71f19a` | **PTRSUB** | `(unique, 0x1000156c, 4)` | `(const, 0x0, 4), (const, 0xc79950, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1687 | `0x71f1a1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1688 | `0x71f1a6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71da00, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 1689 | `0x71f1a6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x71f1a6` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x71f1a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(unique, 0x17200, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x17200, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(unique, 0x17200, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x71f1a6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x71f1a6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x71f1a6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x71f1a6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x71f1a6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x71f1a6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x71f1a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x71f1a6` | **COPY** | `(unique, 0x100016e8, 1)` | `(stack, 0xfffffffffffffde0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1791 | `0x71f1ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001548, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1792 | `0x71f1ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1793 | `0x71f1ae` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x71f1ae` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x71f1ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x71f1ae` | **PTRSUB** | `(unique, 0x10001548, 4)` | `(const, 0x0, 4), (const, 0xc73cb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1827 | `0x71f1b4` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 1828 | `0x71f1b7` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1829 | `0x71f1bb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x60, 4)` | Signed integer less-than (<) |
| 1830 | `0x71f1bb` | **CBRANCH** | `` | `(ram, 0x71f173, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1831 | `0x71f1c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffde2, 1), (stack, 0xfffffffffffffde...` | Integer inequality comparison (!=) |
| | | | | | |
| 1832 | `0x71f1c7` | **CBRANCH** | `` | `(ram, 0x71f1dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1833 | `0x71f1d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71e130, 8), (const, 0x0, 4), (const, 0x4, 4), (st...` | Direct function call |
| 1834 | `0x71f1d0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x71f1d0` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x71f1d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x71f1d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x71f1d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x71f1d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x71f1d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x71f1d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x71f1d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x71f1d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1935 | `0x71f1d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1936 | `0x71f1d7` | **CBRANCH** | `` | `(ram, 0x71f8e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1937 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1938 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1939 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1940 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (ram, 0xc73ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1941 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (ram, 0xc73ca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1942 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (ram, 0xc73ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1943 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (ram, 0xc73cac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1944 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (ram, 0xc798e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1945 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (ram, 0xc798e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1946 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (ram, 0xc798e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1947 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (ram, 0xc798ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1948 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (ram, 0xc798f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1949 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (ram, 0xc798f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1950 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (ram, 0xc798f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1951 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (ram, 0xc798fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1952 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (ram, 0xc79900, 4)` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (ram, 0xc79904, 4)` | SSA phi-node: merge values from multiple contro... |
| 1954 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (ram, 0xc79908, 4)` | SSA phi-node: merge values from multiple contro... |
| 1955 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (ram, 0xc7990c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1956 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (ram, 0xc79910, 4)` | SSA phi-node: merge values from multiple contro... |
| 1957 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (ram, 0xc79914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1958 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (ram, 0xc79918, 4)` | SSA phi-node: merge values from multiple contro... |
| 1959 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (ram, 0xc7991c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1960 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (ram, 0xc79920, 4)` | SSA phi-node: merge values from multiple contro... |
| 1961 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (ram, 0xc79924, 4)` | SSA phi-node: merge values from multiple contro... |
| 1962 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (ram, 0xc79928, 4)` | SSA phi-node: merge values from multiple contro... |
| 1963 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (ram, 0xc7992c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1964 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (ram, 0xc79930, 4)` | SSA phi-node: merge values from multiple contro... |
| 1965 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (ram, 0xc79934, 4)` | SSA phi-node: merge values from multiple contro... |
| 1966 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (ram, 0xc79938, 4)` | SSA phi-node: merge values from multiple contro... |
| 1967 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (ram, 0xc7993c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1968 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (ram, 0xc79948, 4)` | SSA phi-node: merge values from multiple contro... |
| 1969 | `0x71f1dd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1970 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1971 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1972 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1973 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1974 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1975 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1976 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1977 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1978 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1979 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1980 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1984 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1986 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1987 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1988 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1990 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 1991 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 1992 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 1994 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 1995 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 1996 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 1997 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 1998 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1999 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2000 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2001 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2002 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2003 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2004 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2005 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2006 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2007 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2008 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2009 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2010 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2011 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2012 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2013 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2014 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2015 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2016 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2017 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2018 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2019 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2020 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2021 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2022 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2023 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2024 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2025 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2026 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2027 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2028 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2031 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2032 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2033 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2034 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2035 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2036 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2037 | `0x71f1dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2038 | `0x71f1e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffde3, 1), (unique, 0x100016e8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2039 | `0x71f1e3` | **CBRANCH** | `` | `(ram, 0x71f1f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2040 | `0x71f1ec` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71e130, 8), (const, 0x2, 4), (const, 0x6, 4), (st...` | Direct function call |
| 2041 | `0x71f1ec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x71f1ec` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x71f1ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x71f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x71f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x71f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x71f1ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x71f1ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x71f1ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x71f1ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2142 | `0x71f1f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2143 | `0x71f1f3` | **CBRANCH** | `` | `(ram, 0x71f8e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2144 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2145 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2146 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2147 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (ram, 0xc73ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2148 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (ram, 0xc73ca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2149 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (ram, 0xc73ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2150 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (ram, 0xc73cac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2151 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (ram, 0xc798e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2152 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (ram, 0xc798e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2153 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (ram, 0xc798e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2154 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (ram, 0xc798ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 2155 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (ram, 0xc798f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2156 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (ram, 0xc798f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2157 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (ram, 0xc798f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2158 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (ram, 0xc798fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2159 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (ram, 0xc79900, 4)` | SSA phi-node: merge values from multiple contro... |
| 2160 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (ram, 0xc79904, 4)` | SSA phi-node: merge values from multiple contro... |
| 2161 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (ram, 0xc79908, 4)` | SSA phi-node: merge values from multiple contro... |
| 2162 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (ram, 0xc7990c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2163 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (ram, 0xc79910, 4)` | SSA phi-node: merge values from multiple contro... |
| 2164 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (ram, 0xc79914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2165 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (ram, 0xc79918, 4)` | SSA phi-node: merge values from multiple contro... |
| 2166 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (ram, 0xc7991c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2167 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (ram, 0xc79920, 4)` | SSA phi-node: merge values from multiple contro... |
| 2168 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (ram, 0xc79924, 4)` | SSA phi-node: merge values from multiple contro... |
| 2169 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (ram, 0xc79928, 4)` | SSA phi-node: merge values from multiple contro... |
| 2170 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (ram, 0xc7992c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2171 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (ram, 0xc79930, 4)` | SSA phi-node: merge values from multiple contro... |
| 2172 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (ram, 0xc79934, 4)` | SSA phi-node: merge values from multiple contro... |
| 2173 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (ram, 0xc79938, 4)` | SSA phi-node: merge values from multiple contro... |
| 2174 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (ram, 0xc7993c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2175 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (ram, 0xc79948, 4)` | SSA phi-node: merge values from multiple contro... |
| 2176 | `0x71f1f9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2177 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 2178 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 2179 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 2180 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 2181 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2182 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2183 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2184 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2185 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2186 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2187 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2188 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2189 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2190 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2191 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2192 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2193 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2194 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2195 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2196 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2197 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2198 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2199 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2200 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2201 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2202 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2203 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2204 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2205 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2206 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2207 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2208 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2209 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2210 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2211 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2212 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2213 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2214 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2215 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2216 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2217 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2218 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2219 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2220 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2221 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2222 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2223 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2224 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2225 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2226 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2227 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2228 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2229 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2230 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2231 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2232 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2233 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2234 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2235 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2236 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2237 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2238 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2239 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2240 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2241 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2242 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2243 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2244 | `0x71f1f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2245 | `0x71f1fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffde4, 1), (unique, 0x100016e8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2246 | `0x71f1ff` | **CBRANCH** | `` | `(ram, 0x71f215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2247 | `0x71f208` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71e130, 8), (const, 0x0, 4), (const, 0x2, 4), (st...` | Direct function call |
| 2248 | `0x71f208` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x71f208` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x71f208` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x71f208` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x71f208` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x71f208` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x71f208` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x71f208` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x71f208` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x71f208` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x71f208` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x71f208` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x71f208` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x71f208` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x71f208` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x71f208` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x71f208` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x71f208` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x71f208` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x71f208` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x71f208` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x71f208` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x71f208` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x71f208` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x71f208` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x71f208` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x71f208` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x71f208` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x71f208` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x71f208` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x71f208` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x71f208` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x71f208` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x71f208` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x71f208` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x71f208` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x71f208` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x71f208` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x71f208` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x71f208` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2349 | `0x71f20d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2350 | `0x71f20f` | **CBRANCH** | `` | `(ram, 0x71f8e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2351 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2352 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2353 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2354 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (ram, 0xc73ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2355 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (ram, 0xc73ca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2356 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (ram, 0xc73ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2357 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (ram, 0xc73cac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2358 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (ram, 0xc798e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2359 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (ram, 0xc798e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2360 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (ram, 0xc798e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2361 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (ram, 0xc798ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 2362 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (ram, 0xc798f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2363 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (ram, 0xc798f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2364 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (ram, 0xc798f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2365 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (ram, 0xc798fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2366 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (ram, 0xc79900, 4)` | SSA phi-node: merge values from multiple contro... |
| 2367 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (ram, 0xc79904, 4)` | SSA phi-node: merge values from multiple contro... |
| 2368 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (ram, 0xc79908, 4)` | SSA phi-node: merge values from multiple contro... |
| 2369 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (ram, 0xc7990c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2370 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (ram, 0xc79910, 4)` | SSA phi-node: merge values from multiple contro... |
| 2371 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (ram, 0xc79914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2372 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (ram, 0xc79918, 4)` | SSA phi-node: merge values from multiple contro... |
| 2373 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (ram, 0xc7991c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2374 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (ram, 0xc79920, 4)` | SSA phi-node: merge values from multiple contro... |
| 2375 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (ram, 0xc79924, 4)` | SSA phi-node: merge values from multiple contro... |
| 2376 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (ram, 0xc79928, 4)` | SSA phi-node: merge values from multiple contro... |
| 2377 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (ram, 0xc7992c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2378 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (ram, 0xc79930, 4)` | SSA phi-node: merge values from multiple contro... |
| 2379 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (ram, 0xc79934, 4)` | SSA phi-node: merge values from multiple contro... |
| 2380 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (ram, 0xc79938, 4)` | SSA phi-node: merge values from multiple contro... |
| 2381 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (ram, 0xc7993c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2382 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (ram, 0xc79948, 4)` | SSA phi-node: merge values from multiple contro... |
| 2383 | `0x71f215` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 2387 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 2388 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2389 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2390 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2391 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2392 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2393 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2394 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2395 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2396 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2397 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2398 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2399 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2400 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2401 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2402 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2403 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2404 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2405 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2406 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2407 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2408 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2409 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2410 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2411 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2412 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2413 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2414 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2415 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2416 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2417 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2418 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2419 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2420 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2421 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2422 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2423 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2424 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2425 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2426 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2427 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2428 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2429 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2430 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2431 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2432 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2433 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2434 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2435 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2436 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2437 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2438 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2439 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2440 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2441 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2442 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2443 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2444 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2445 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2446 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2447 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2448 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2449 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2450 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2451 | `0x71f215` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2452 | `0x71f219` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffde5, 1), (unique, 0x100016e8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2453 | `0x71f21b` | **CBRANCH** | `` | `(ram, 0x71f231, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2454 | `0x71f224` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71e130, 8), (const, 0x4, 4), (const, 0x6, 4), (st...` | Direct function call |
| 2455 | `0x71f224` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x71f224` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x71f224` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x71f224` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x71f224` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x71f224` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x71f224` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x71f224` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x71f224` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x71f224` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x71f224` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x71f224` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x71f224` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x71f224` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x71f224` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x71f224` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x71f224` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x71f224` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x71f224` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x71f224` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x71f224` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x71f224` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x71f224` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x71f224` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x71f224` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x71f224` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x71f224` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x71f224` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x71f224` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x71f224` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x71f224` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x71f224` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x71f224` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2502 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x71f224` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x71f224` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x71f224` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x71f224` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x71f224` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x71f224` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x71f224` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2556 | `0x71f229` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2557 | `0x71f22b` | **CBRANCH** | `` | `(ram, 0x71f8e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2558 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2559 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2560 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2561 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (ram, 0xc73ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2562 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (ram, 0xc73ca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2563 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (ram, 0xc73ca8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2564 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (ram, 0xc73cac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2565 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (ram, 0xc798e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2566 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (ram, 0xc798e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2567 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (ram, 0xc798e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2568 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (ram, 0xc798ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 2569 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (ram, 0xc798f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2570 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (ram, 0xc798f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2571 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (ram, 0xc798f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2572 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (ram, 0xc798fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2573 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (ram, 0xc79900, 4)` | SSA phi-node: merge values from multiple contro... |
| 2574 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (ram, 0xc79904, 4)` | SSA phi-node: merge values from multiple contro... |
| 2575 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (ram, 0xc79908, 4)` | SSA phi-node: merge values from multiple contro... |
| 2576 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (ram, 0xc7990c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2577 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (ram, 0xc79910, 4)` | SSA phi-node: merge values from multiple contro... |
| 2578 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (ram, 0xc79914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2579 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (ram, 0xc79918, 4)` | SSA phi-node: merge values from multiple contro... |
| 2580 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (ram, 0xc7991c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2581 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (ram, 0xc79920, 4)` | SSA phi-node: merge values from multiple contro... |
| 2582 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (ram, 0xc79924, 4)` | SSA phi-node: merge values from multiple contro... |
| 2583 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (ram, 0xc79928, 4)` | SSA phi-node: merge values from multiple contro... |
| 2584 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (ram, 0xc7992c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2585 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (ram, 0xc79930, 4)` | SSA phi-node: merge values from multiple contro... |
| 2586 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (ram, 0xc79934, 4)` | SSA phi-node: merge values from multiple contro... |
| 2587 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (ram, 0xc79938, 4)` | SSA phi-node: merge values from multiple contro... |
| 2588 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (ram, 0xc7993c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2589 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (ram, 0xc79948, 4)` | SSA phi-node: merge values from multiple contro... |
| 2590 | `0x71f231` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2591 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 2592 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 2593 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 2594 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 2595 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2596 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2597 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2598 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 2599 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2600 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2601 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2602 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 2603 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2604 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2605 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2606 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2607 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2608 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2609 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2610 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 2611 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2612 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2613 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2614 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2615 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2616 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2617 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2618 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 2619 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2620 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2621 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2622 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2623 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2624 | `0x71f231` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_4.md)