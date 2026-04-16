_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1663 | `0x536664` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x536664` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x536664` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x536664` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x536664` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x536664` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x536664` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x536664` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x536664` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1672 | `0x536669` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1673 | `0x53666b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1674 | `0x53666b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1675 | `0x53666e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1676 | `0x53666e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1677 | `0x536674` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1678 | `0x536682` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1679 | `0x536685` | **CBRANCH** | `` | `(ram, 0x53668a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1680 | `0x536687` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1681 | `0x53668a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1682 | `0x53668f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1683 | `0x536699` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 1684 | `0x536699` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x536699` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x536699` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x536699` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x536699` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x536699` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x536699` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x536699` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x536699` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x536699` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x536699` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x536699` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x536699` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x536699` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x536699` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x536699` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x536699` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x536699` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x536699` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x536699` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x536699` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x17200, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x536699` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x536699` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x536699` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x536699` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x536699` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x536699` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x536699` | **PTRSUB** | `(unique, 0x100006ef, 4)` | `(const, 0x0, 4), (const, 0xb6f99c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1712 | `0x53669f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1713 | `0x5366a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7f00, 4), (register, 0xc, ...` | Direct function call |
| 1714 | `0x5366a8` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x5366a8` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x5366a8` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x5366a8` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x5366a8` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x5366a8` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x5366a8` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x5366a8` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x5366a8` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x5366a8` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x5366a8` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x5366a8` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x5366a8` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x5366a8` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x5366a8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x5366a8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x5366a8` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x5366a8` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x5366a8` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x5366a8` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x5366a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x5366a8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x5366a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x5366a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x5366a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x5366a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x5366a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1741 | `0x5366ad` | **INT_ADD** | `(unique, 0x100008bb, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1742 | `0x5366ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1743 | `0x5366ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1744 | `0x5366b0` | **INT_ADD** | `(unique, 0x100008bf, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1745 | `0x5366b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1746 | `0x5366b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1747 | `0x5366ba` | **FLOAT_MULT** | `(unique, 0x100004fe, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1748 | `0x5366bc` | **INT_ADD** | `(unique, 0x100008c3, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1749 | `0x5366bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1750 | `0x5366bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1751 | `0x5366c5` | **FLOAT_MULT** | `(unique, 0x100004da, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1752 | `0x5366ca` | **FLOAT_ADD** | `(unique, 0x100004de, 4)` | `(unique, 0x100004da, 4), (unique, 0x100004fe, 4)` | Floating-point addition |
| | | | | | |
| 1753 | `0x5366cc` | **FLOAT_SQRT** | `(unique, 0x100004e6, 4)` | `(unique, 0x100004de, 4)` | Floating-point square root |
| | | | | | |
| 1754 | `0x5366da` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3cf5c28f, 4), (unique, 0x100004e6, 4)` | Floating-point less-than |
| | | | | | |
| 1755 | `0x5366dd` | **CBRANCH** | `` | `(ram, 0x536977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1756 | `0x5366e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1757 | `0x5366e5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1758 | `0x5366e8` | **CBRANCH** | `` | `(ram, 0x5366f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1759 | `0x5366ea` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1760 | `0x5366ed` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1761 | `0x5366f4` | **INT_ADD** | `(unique, 0x100008c7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1762 | `0x5366f4` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100008c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1763 | `0x5366f7` | **BRANCH** | `` | `(ram, 0x536701, 1)` | Unconditional jump to target address |
| | | | | | |
| 1764 | `0x5366f9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1765 | `0x5366fe` | **INT_ADD** | `(unique, 0x100008cb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1766 | `0x5366fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1767 | `0x536701` | **INT_ADD** | `(unique, 0x100008cf, 4)` | `(unique, 0x1000066e, 4), (const, 0x8, 4)` | Integer addition |
| 1768 | `0x536701` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1769 | `0x536701` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x536701` | **MULTIEQUAL** | `(unique, 0x1000066a, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x536701` | **MULTIEQUAL** | `(unique, 0x1000066e, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x536701` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1773 | `0x536708` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1774 | `0x53670d` | **INT_ADD** | `(unique, 0x100008d3, 4)` | `(unique, 0x1000066a, 4), (const, 0x4, 4)` | Integer addition |
| 1775 | `0x53670d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1776 | `0x53670d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1777 | `0x536710` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 1778 | `0x536715` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e8580, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1779 | `0x536715` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x536715` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x536715` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x536715` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x536715` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x536715` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x536715` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x536715` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x536715` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x536715` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x536715` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x536715` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x536715` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x536715` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x536715` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x536715` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x536715` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x536715` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x536715` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x536715` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x536715` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x536715` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x536715` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x536715` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x536715` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x536715` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x536715` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x536715` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1807 | `0x53671d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1808 | `0x53671f` | **CBRANCH** | `` | `(ram, 0x536742, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1809 | `0x536721` | **INT_ADD** | `(unique, 0x100008d7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1810 | `0x536721` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1811 | `0x536721` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1812 | `0x536724` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1813 | `0x536726` | **CBRANCH** | `` | `(ram, 0x53672d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1814 | `0x536728` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1815 | `0x53672b` | **BRANCH** | `` | `(ram, 0x536730, 1)` | Unconditional jump to target address |
| | | | | | |
| 1816 | `0x53672d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1817 | `0x536730` | **INT_ADD** | `(unique, 0x100008db, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1818 | `0x536730` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1819 | `0x536730` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1820 | `0x536730` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1821 | `0x536733` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point less-than |
| 1822 | `0x536733` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point equality comparison |
| | | | | | |
| 1823 | `0x536739` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1824 | `0x53673c` | **CBRANCH** | `` | `(ram, 0x536977, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1825 | `0x53677e` | **CALL** | `` | `(ram, 0x721dc0, 8)` | Direct function call |
| 1826 | `0x53677e` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x53677e` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x53677e` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x53677e` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x53677e` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x53677e` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x53677e` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x53677e` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x53677e` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x53677e` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x53677e` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x53677e` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x53677e` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x53677e` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x53677e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x53677e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x53677e` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x53677e` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x53677e` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x53677e` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x53677e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x53677e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x53677e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x53677e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x53677e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x53677e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x53677e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x53677e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1854 | `0x536786` | **BRANCH** | `` | `(ram, 0x536977, 1)` | Unconditional jump to target address |
| | | | | | |
| 1855 | `0x53678b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd638, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1856 | `0x536792` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1857 | `0x536795` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1858 | `0x536797` | **CBRANCH** | `` | `(ram, 0x536853, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1859 | `0x53679d` | **INT_ADD** | `(unique, 0x10000895, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1860 | `0x53679d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1861 | `0x53679d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000895, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1862 | `0x5367a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1863 | `0x5367a2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1864 | `0x5367a5` | **CBRANCH** | `` | `(ram, 0x5367aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1865 | `0x5367a7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1866 | `0x5367aa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1867 | `0x5367af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1868 | `0x5367b1` | **CBRANCH** | `` | `(ram, 0x5367b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1869 | `0x5367b3` | **INT_ADD** | `(unique, 0x10000899, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 1870 | `0x5367b3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000899, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1871 | `0x5367b6` | **BRANCH** | `` | `(ram, 0x5367bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 1872 | `0x5367b8` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1873 | `0x5367bd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1874 | `0x5367bf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1875 | `0x5367c7` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 1876 | `0x5367c7` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x5367c7` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x5367c7` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x5367c7` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x5367c7` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x5367c7` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x5367c7` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x5367c7` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x5367c7` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x5367c7` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x5367c7` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x5367c7` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x5367c7` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x5367c7` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x5367c7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x5367c7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x5367c7` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x5367c7` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x5367c7` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x5367c7` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x5367c7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x5367c7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x5367c7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x5367c7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x5367c7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x5367c7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x5367c7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x5367c7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1904 | `0x5367d1` | **CALL** | `(unique, 0x1000089d, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1905 | `0x5367d1` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x5367d1` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x5367d1` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x5367d1` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x5367d1` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x5367d1` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x5367d1` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x5367d1` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x5367d1` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x5367d1` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x5367d1` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x5367d1` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x5367d1` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x5367d1` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x5367d1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x5367d1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x5367d1` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x5367d1` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x5367d1` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x5367d1` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x5367d1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x5367d1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x5367d1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x5367d1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x5367d1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x5367d1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x5367d1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x5367d1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x5367d1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000089d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1934 | `0x5367d6` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42480000, 4)` | P-code operation |
| 1935 | `0x5367d6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 1936 | `0x5367e1` | **CBRANCH** | `` | `(ram, 0x536977, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1937 | `0x5367e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1938 | `0x5367e9` | **INT_ADD** | `(unique, 0x100008a7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1939 | `0x5367e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1940 | `0x5367ec` | **CBRANCH** | `` | `(ram, 0x5367f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1941 | `0x5367ee` | **INT_ADD** | `(unique, 0x100008ab, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1942 | `0x5367ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1943 | `0x5367f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1944 | `0x5367f1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1945 | `0x5367f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1946 | `0x5367f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1947 | `0x536802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1948 | `0x536802` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1949 | `0x536810` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000779, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1950 | `0x536810` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (ram, 0xb7c4e8, 2)` | Concatenate two values into a larger one |
| 1951 | `0x536810` | **INT_RIGHT** | `(unique, 0x10000779, 4)` | `(unique, 0x100008af, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1952 | `0x536810` | **CAST** | `(unique, 0x100008af, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1953 | `0x53681d` | **SUBPIECE** | `(register, 0x0, 1)` | `(ram, 0xb7c4e8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1954 | `0x536829` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1955 | `0x536846` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x1, 4), (ram, 0xc403e4, 4), ...` | Direct function call |
| 1956 | `0x536846` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x536846` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x536846` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x536846` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x536846` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x536846` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x536846` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x536846` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x536846` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x536846` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x536846` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x536846` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x536846` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x536846` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x536846` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x536846` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x536846` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x536846` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x536846` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x536846` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x536846` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x17200, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x536846` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x536846` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x536846` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x536846` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x536846` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x536846` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x536846` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1984 | `0x53684e` | **BRANCH** | `` | `(ram, 0x536977, 1)` | Unconditional jump to target address |
| | | | | | |
| 1985 | `0x536853` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6e0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1986 | `0x53685a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1987 | `0x53685c` | **CBRANCH** | `` | `(ram, 0x5368a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1988 | `0x53685e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd71c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1989 | `0x536865` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1990 | `0x536867` | **CBRANCH** | `` | `(ram, 0x5368a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1991 | `0x536869` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd700, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1992 | `0x536870` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1993 | `0x536872` | **CBRANCH** | `` | `(ram, 0x5368a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1994 | `0x536874` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd740, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1995 | `0x53687b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1996 | `0x53687d` | **CBRANCH** | `` | `(ram, 0x5368a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1997 | `0x53687f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6fc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1998 | `0x536886` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1999 | `0x536888` | **CBRANCH** | `` | `(ram, 0x5368a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2000 | `0x53688a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd718, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2001 | `0x536891` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2002 | `0x536893` | **CBRANCH** | `` | `(ram, 0x536977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2003 | `0x53689b` | **CALL** | `` | `(ram, 0x532db0, 8)` | Direct function call |
| 2004 | `0x53689b` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x53689b` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x53689b` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x53689b` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x53689b` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x53689b` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x53689b` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x53689b` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x53689b` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x53689b` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x53689b` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x53689b` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x53689b` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x53689b` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x53689b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x53689b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x53689b` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x53689b` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x53689b` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x53689b` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x53689b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x53689b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x53689b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x53689b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x53689b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x53689b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x53689b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x53689b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2032 | `0x5368a0` | **BRANCH** | `` | `(ram, 0x536977, 1)` | Unconditional jump to target address |
| | | | | | |
| 2033 | `0x5368a5` | **INT_ADD** | `(unique, 0x1000087b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2034 | `0x5368a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2035 | `0x5368a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2036 | `0x5368a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2037 | `0x5368aa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2038 | `0x5368ad` | **CBRANCH** | `` | `(ram, 0x5368b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2039 | `0x5368af` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2040 | `0x5368b2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2041 | `0x5368b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2042 | `0x5368b9` | **CBRANCH** | `` | `(ram, 0x5368c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2043 | `0x5368bb` | **INT_ADD** | `(unique, 0x1000087f, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 2044 | `0x5368bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000087f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2045 | `0x5368be` | **BRANCH** | `` | `(ram, 0x5368c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 2046 | `0x5368c0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2047 | `0x5368c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2048 | `0x5368c7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2049 | `0x5368cf` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 2050 | `0x5368cf` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x5368cf` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x5368cf` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x5368cf` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x5368cf` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x5368cf` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x5368cf` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x5368cf` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x5368cf` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x5368cf` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x5368cf` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x5368cf` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x5368cf` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x5368cf` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x5368cf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x5368cf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x5368cf` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x5368cf` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x5368cf` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x5368cf` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x5368cf` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x5368cf` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x5368cf` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x5368cf` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x5368cf` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x5368cf` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x5368cf` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x5368cf` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc04, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2078 | `0x5368d9` | **CALL** | `(unique, 0x10000883, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 2079 | `0x5368d9` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x5368d9` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x5368d9` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x5368d9` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x5368d9` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x5368d9` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x5368d9` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x5368d9` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x5368d9` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x5368d9` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x5368d9` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x5368d9` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x5368d9` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x5368d9` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x5368d9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x5368d9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x5368d9` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x5368d9` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x5368d9` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x5368d9` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x5368d9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x5368d9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x5368d9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x5368d9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x5368d9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x5368d9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x5368d9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x5368d9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x5368d9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000883, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2108 | `0x5368de` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42dc0000, 4)` | P-code operation |
| 2109 | `0x5368de` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 2110 | `0x5368e9` | **CBRANCH** | `` | `(ram, 0x536977, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2111 | `0x5368ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2112 | `0x5368f1` | **INT_ADD** | `(unique, 0x1000088d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2113 | `0x5368f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2114 | `0x5368f4` | **CBRANCH** | `` | `(ram, 0x5368f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2115 | `0x5368f6` | **INT_ADD** | `(unique, 0x10000891, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2116 | `0x5368f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000891, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2117 | `0x5368f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2118 | `0x5368f9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2119 | `0x53692a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2120 | `0x53692a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2121 | `0x53693e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2122 | `0x53693e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2123 | `0x536941` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2124 | `0x53694d` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x1, 4), (ram, 0xc403e4, 4), ...` | Direct function call |
| 2125 | `0x53694d` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x53694d` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x53694d` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x53694d` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x53694d` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x53694d` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x53694d` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x53694d` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x53694d` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x53694d` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x53694d` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x53694d` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x53694d` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x53694d` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x53694d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x53694d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x53694d` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x53694d` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x53694d` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x53694d` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x53694d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x17200, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x53694d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x53694d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x53694d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x53694d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x53694d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x53694d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x53694d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2153 | `0x536955` | **BRANCH** | `` | `(ram, 0x536977, 1)` | Unconditional jump to target address |
| | | | | | |
| 2154 | `0x536957` | **INT_ADD** | `(unique, 0x1000083d, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 2155 | `0x536957` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2156 | `0x536957` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 2157 | `0x536957` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2158 | `0x536957` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2159 | `0x53695e` | **CBRANCH** | `` | `(ram, 0x536977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2160 | `0x536961` | **CALL** | `` | `(ram, 0x4560e0, 8)` | Direct function call |
| 2161 | `0x536961` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x536961` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x536961` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x536961` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x536961` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x536961` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x536961` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x536961` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x536961` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x536961` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x536961` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x536961` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x536961` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x536961` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x536961` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x536961` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x536961` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x536961` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x536961` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x536961` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x536961` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x536961` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x536961` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x536961` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x536961` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x536961` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x536961` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x536961` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2189 | `0x536966` | **MULTIEQUAL** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (ram, 0x8cd598, 2), (ram, 0x8cd598, 2)` | SSA phi-node: merge values from multiple contro... |
| 2190 | `0x536966` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2191 | `0x536966` | **MULTIEQUAL** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2)` | SSA phi-node: merge values from multiple contro... |
| 2192 | `0x536966` | **MULTIEQUAL** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2193 | `0x536966` | **MULTIEQUAL** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 2194 | `0x536966` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2), (ram, 0x8cd638, 2)` | SSA phi-node: merge values from multiple contro... |
| 2195 | `0x536966` | **MULTIEQUAL** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 2196 | `0x536966` | **MULTIEQUAL** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 2197 | `0x536966` | **MULTIEQUAL** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (ram, 0x8cd700, 2), (ram, 0x8cd700, 2)` | SSA phi-node: merge values from multiple contro... |
| 2198 | `0x536966` | **MULTIEQUAL** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (ram, 0x8cd718, 2), (ram, 0x8cd718, 2)` | SSA phi-node: merge values from multiple contro... |
| 2199 | `0x536966` | **MULTIEQUAL** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2200 | `0x536966` | **MULTIEQUAL** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (ram, 0x8cd740, 2), (ram, 0x8cd740, 2)` | SSA phi-node: merge values from multiple contro... |
| 2201 | `0x536966` | **MULTIEQUAL** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2202 | `0x536966` | **MULTIEQUAL** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (ram, 0x8d0a20, 4), (ram, 0x8d0a20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2203 | `0x536966` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 2204 | `0x536966` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2205 | `0x536966` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2206 | `0x536966` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4), (ram, 0xc3e000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2207 | `0x536966` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4), (ram, 0xc403e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2208 | `0x536966` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4), (ram, 0xc403f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2209 | `0x536966` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2210 | `0x536966` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2211 | `0x536966` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2212 | `0x536966` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2213 | `0x536966` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2214 | `0x536966` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2215 | `0x536966` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2216 | `0x536966` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2217 | `0x53696b` | **CALL** | `` | `(ram, 0x446f90, 8)` | Direct function call |
| 2218 | `0x53696b` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x53696b` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x53696b` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x53696b` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x53696b` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x53696b` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x53696b` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x53696b` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x53696b` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x53696b` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x53696b` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x53696b` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x53696b` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x53696b` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x53696b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x53696b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x53696b` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x53696b` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x53696b` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x53696b` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x53696b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x53696b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x53696b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x53696b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x53696b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x53696b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x53696b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x53696b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2246 | `0x536972` | **CALL** | `` | `(ram, 0x532b00, 8)` | Direct function call |
| 2247 | `0x536972` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x536972` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x536972` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x536972` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x536972` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x536972` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x536972` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x536972` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x536972` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x536972` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x536972` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x536972` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x536972` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x536972` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x536972` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x536972` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x536972` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x536972` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x536972` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x536972` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x536972` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x536972` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x536972` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x536972` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x536972` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x536972` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x536972` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x536972` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2275 | `0x536977` | **MULTIEQUAL** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (ram, 0x8cd598, 2), (ram, 0x8cd598, 2...` | SSA phi-node: merge values from multiple contro... |
| 2276 | `0x536977` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2...` | SSA phi-node: merge values from multiple contro... |
| 2277 | `0x536977` | **MULTIEQUAL** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2...` | SSA phi-node: merge values from multiple contro... |
| 2278 | `0x536977` | **MULTIEQUAL** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2...` | SSA phi-node: merge values from multiple contro... |
| 2279 | `0x536977` | **MULTIEQUAL** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 2280 | `0x536977` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2), (ram, 0x8cd638, 2...` | SSA phi-node: merge values from multiple contro... |
| 2281 | `0x536977` | **MULTIEQUAL** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2...` | SSA phi-node: merge values from multiple contro... |
| 2282 | `0x536977` | **MULTIEQUAL** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2...` | SSA phi-node: merge values from multiple contro... |
| 2283 | `0x536977` | **MULTIEQUAL** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (ram, 0x8cd700, 2), (ram, 0x8cd700, 2...` | SSA phi-node: merge values from multiple contro... |
| 2284 | `0x536977` | **MULTIEQUAL** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (ram, 0x8cd718, 2), (ram, 0x8cd718, 2...` | SSA phi-node: merge values from multiple contro... |
| 2285 | `0x536977` | **MULTIEQUAL** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2...` | SSA phi-node: merge values from multiple contro... |
| 2286 | `0x536977` | **MULTIEQUAL** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (ram, 0x8cd740, 2), (ram, 0x8cd740, 2...` | SSA phi-node: merge values from multiple contro... |
| 2287 | `0x536977` | **MULTIEQUAL** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2...` | SSA phi-node: merge values from multiple contro... |
| 2288 | `0x536977` | **MULTIEQUAL** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (ram, 0x8d0a20, 4), (ram, 0x8d0a20, 4...` | SSA phi-node: merge values from multiple contro... |
| 2289 | `0x536977` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 2290 | `0x536977` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2291 | `0x536977` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 2292 | `0x536977` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4), (ram, 0xc3e000, 4...` | SSA phi-node: merge values from multiple contro... |
| 2293 | `0x536977` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4), (ram, 0xc403e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2294 | `0x536977` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4), (ram, 0xc403f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2295 | `0x536977` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2296 | `0x536977` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2297 | `0x536977` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2298 | `0x536977` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2299 | `0x536977` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2300 | `0x536977` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2301 | `0x536977` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2302 | `0x536977` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2303 | `0x53697d` | **CALL** | `` | `(ram, 0x40a0bf, 8)` | Direct function call |
| 2304 | `0x53697d` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2305 | `0x53697d` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x53697d` | **COPY** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2)` | Direct copy/assignment of a value |
| 2307 | `0x53697d` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x53697d` | **COPY** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2)` | Direct copy/assignment of a value |
| 2309 | `0x53697d` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x53697d` | **COPY** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2)` | Direct copy/assignment of a value |
| 2311 | `0x53697d` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x53697d` | **COPY** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2)` | Direct copy/assignment of a value |
| 2313 | `0x53697d` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x53697d` | **COPY** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2)` | Direct copy/assignment of a value |
| 2315 | `0x53697d` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x53697d` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 2317 | `0x53697d` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x53697d` | **COPY** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2)` | Direct copy/assignment of a value |
| 2319 | `0x53697d` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x53697d` | **COPY** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2)` | Direct copy/assignment of a value |
| 2321 | `0x53697d` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x53697d` | **COPY** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2)` | Direct copy/assignment of a value |
| 2323 | `0x53697d` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x53697d` | **COPY** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2)` | Direct copy/assignment of a value |
| 2325 | `0x53697d` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x53697d` | **COPY** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2)` | Direct copy/assignment of a value |
| 2327 | `0x53697d` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x53697d` | **COPY** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2)` | Direct copy/assignment of a value |
| 2329 | `0x53697d` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x53697d` | **COPY** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2)` | Direct copy/assignment of a value |
| 2331 | `0x53697d` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x53697d` | **COPY** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4)` | Direct copy/assignment of a value |
| 2333 | `0x53697d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x53697d` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 2335 | `0x53697d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x53697d` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2337 | `0x53697d` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x53697d` | **COPY** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2)` | Direct copy/assignment of a value |
| 2339 | `0x53697d` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x53697d` | **COPY** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4)` | Direct copy/assignment of a value |
| 2341 | `0x53697d` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x53697d` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 2343 | `0x53697d` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x53697d` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |
| 2345 | `0x53697d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x53697d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x53697d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x53697d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x53697d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x53697d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x53697d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x53697d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2353 | `0x536b8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2354 | `0x536b8d` | **CBRANCH** | `` | `(ram, 0x536baa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2355 | `0x536b91` | **INT_ADD** | `(unique, 0x100008fb, 4)` | `(unique, 0x100008f7, 4), (const, 0x12, 4)` | Integer addition |
| 2356 | `0x536b91` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2357 | `0x536b91` | **CAST** | `(unique, 0x100008f7, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 2358 | `0x536b91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2359 | `0x536b95` | **INT_AND** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0x7800, 2)` | Bitwise AND |
| | | | | | |
| 2360 | `0x536b9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x4800, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2361 | `0x536ba1` | **CBRANCH** | `` | `(ram, 0x536baa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2362 | `0x536ba5` | **CALL** | `` | `(ram, 0x533170, 8)` | Direct function call |
| 2363 | `0x536ba5` | **INDIRECT** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x536ba5` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x536ba5` | **INDIRECT** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x536ba5` | **INDIRECT** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x536ba5` | **INDIRECT** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x536ba5` | **INDIRECT** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x536ba5` | **INDIRECT** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x536ba5` | **INDIRECT** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x536ba5` | **INDIRECT** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x536ba5` | **INDIRECT** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x536ba5` | **INDIRECT** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x536ba5` | **INDIRECT** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x536ba5` | **INDIRECT** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x536ba5` | **INDIRECT** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x536ba5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x536ba5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x536ba5` | **INDIRECT** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x536ba5` | **INDIRECT** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x536ba5` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x536ba5` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x536ba5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x536ba5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2385 | `0x536baa` | **MULTIEQUAL** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2), (ram, 0x8cd598, 2), (ram, 0x8cd598, 2...` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x536baa` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2...` | SSA phi-node: merge values from multiple contro... |
| 2387 | `0x536baa` | **MULTIEQUAL** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2), (ram, 0x8cd5a0, 2...` | SSA phi-node: merge values from multiple contro... |
| 2388 | `0x536baa` | **MULTIEQUAL** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2), (ram, 0x8cd5a4, 2...` | SSA phi-node: merge values from multiple contro... |
| 2389 | `0x536baa` | **MULTIEQUAL** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2), (ram, 0x8cd5ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 2390 | `0x536baa` | **MULTIEQUAL** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2), (ram, 0x8cd638, 2), (ram, 0x8cd638, 2...` | SSA phi-node: merge values from multiple contro... |
| 2391 | `0x536baa` | **MULTIEQUAL** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2), (ram, 0x8cd6e0, 2...` | SSA phi-node: merge values from multiple contro... |
| 2392 | `0x536baa` | **MULTIEQUAL** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2), (ram, 0x8cd6fc, 2...` | SSA phi-node: merge values from multiple contro... |
| 2393 | `0x536baa` | **MULTIEQUAL** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2), (ram, 0x8cd700, 2), (ram, 0x8cd700, 2...` | SSA phi-node: merge values from multiple contro... |
| 2394 | `0x536baa` | **MULTIEQUAL** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2), (ram, 0x8cd718, 2), (ram, 0x8cd718, 2...` | SSA phi-node: merge values from multiple contro... |
| 2395 | `0x536baa` | **MULTIEQUAL** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2), (ram, 0x8cd71c, 2...` | SSA phi-node: merge values from multiple contro... |
| 2396 | `0x536baa` | **MULTIEQUAL** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2), (ram, 0x8cd740, 2), (ram, 0x8cd740, 2...` | SSA phi-node: merge values from multiple contro... |
| 2397 | `0x536baa` | **MULTIEQUAL** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2), (ram, 0x8cd75c, 2...` | SSA phi-node: merge values from multiple contro... |
| 2398 | `0x536baa` | **MULTIEQUAL** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4), (ram, 0x8d0a20, 4), (ram, 0x8d0a20, 4...` | SSA phi-node: merge values from multiple contro... |
| 2399 | `0x536baa` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 2400 | `0x536baa` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2401 | `0x536baa` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2), (ram, 0xb7c4e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 2402 | `0x536baa` | **MULTIEQUAL** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4), (ram, 0xc3e000, 4), (ram, 0xc3e000, 4...` | SSA phi-node: merge values from multiple contro... |
| 2403 | `0x536baa` | **MULTIEQUAL** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (ram, 0xc403e4, 4), (ram, 0xc403e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2404 | `0x536baa` | **MULTIEQUAL** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (ram, 0xc403f4, 4), (ram, 0xc403f4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2405 | `0x536bb4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2406 | `0x536bb4` | **COPY** | `(ram, 0x8cd598, 2)` | `(ram, 0x8cd598, 2)` | Direct copy/assignment of a value |
| 2407 | `0x536bb4` | **COPY** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2)` | Direct copy/assignment of a value |
| 2408 | `0x536bb4` | **COPY** | `(ram, 0x8cd5a0, 2)` | `(ram, 0x8cd5a0, 2)` | Direct copy/assignment of a value |
| 2409 | `0x536bb4` | **COPY** | `(ram, 0x8cd5a4, 2)` | `(ram, 0x8cd5a4, 2)` | Direct copy/assignment of a value |
| 2410 | `0x536bb4` | **COPY** | `(ram, 0x8cd5ac, 2)` | `(ram, 0x8cd5ac, 2)` | Direct copy/assignment of a value |
| 2411 | `0x536bb4` | **COPY** | `(ram, 0x8cd638, 2)` | `(ram, 0x8cd638, 2)` | Direct copy/assignment of a value |
| 2412 | `0x536bb4` | **COPY** | `(ram, 0x8cd6e0, 2)` | `(ram, 0x8cd6e0, 2)` | Direct copy/assignment of a value |
| 2413 | `0x536bb4` | **COPY** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2)` | Direct copy/assignment of a value |
| 2414 | `0x536bb4` | **COPY** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2)` | Direct copy/assignment of a value |
| 2415 | `0x536bb4` | **COPY** | `(ram, 0x8cd718, 2)` | `(ram, 0x8cd718, 2)` | Direct copy/assignment of a value |
| 2416 | `0x536bb4` | **COPY** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2)` | Direct copy/assignment of a value |
| 2417 | `0x536bb4` | **COPY** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2)` | Direct copy/assignment of a value |
| 2418 | `0x536bb4` | **COPY** | `(ram, 0x8cd75c, 2)` | `(ram, 0x8cd75c, 2)` | Direct copy/assignment of a value |
| 2419 | `0x536bb4` | **COPY** | `(ram, 0x8d0a20, 4)` | `(ram, 0x8d0a20, 4)` | Direct copy/assignment of a value |
| 2420 | `0x536bb4` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 2421 | `0x536bb4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 2422 | `0x536bb4` | **COPY** | `(ram, 0xb7c4e8, 2)` | `(ram, 0xb7c4e8, 2)` | Direct copy/assignment of a value |
| 2423 | `0x536bb4` | **COPY** | `(ram, 0xc3e000, 4)` | `(ram, 0xc3e000, 4)` | Direct copy/assignment of a value |
| 2424 | `0x536bb4` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 2425 | `0x536bb4` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |