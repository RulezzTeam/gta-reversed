_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1653 | `0x6df04a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x6df04a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x6df04a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x6df04a` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x6df04a` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x6df04a` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x6df04a` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x6df04a` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x6df04a` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x6df04a` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x6df04a` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x6df04a` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x6df04a` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x6df04a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b37, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1667 | `0x6df04f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1668 | `0x6df053` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f666666, 4)` | P-code operation |
| 1669 | `0x6df053` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1670 | `0x6df05c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1671 | `0x6df060` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1672 | `0x6df067` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1673 | `0x6df06b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1674 | `0x6df06f` | **INT2FLOAT** | `(unique, 0x100005e4, 4)` | `(unique, 0x10000b41, 4)` | P-code operation |
| 1675 | `0x6df06f` | **CAST** | `(unique, 0x10000b41, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1676 | `0x6df073` | **FLOAT_DIV** | `(unique, 0x100005d8, 4)` | `(unique, 0x100005e4, 4), (stack, 0x8, 4)` | Floating-point division |
| | | | | | |
| 1677 | `0x6df077` | **FLOAT_SUB** | `(unique, 0x100005dc, 4)` | `(const, 0x3f800000, 4), (unique, 0x100005d8, 4)` | Floating-point subtraction |
| | | | | | |
| 1678 | `0x6df082` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 1679 | `0x6df082` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x6df082` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x6df082` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x6df082` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x6df082` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x6df082` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x6df082` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x6df082` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x6df082` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x6df082` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x6df082` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x6df082` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0xa900, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x6df082` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0xa900, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x6df082` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0xa900, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x6df082` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x6df082` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x6df082` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x6df082` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x6df082` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x6df082` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x6df082` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x6df082` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x6df082` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x6df082` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x6df082` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x6df082` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x6df082` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1706 | `0x6df088` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1707 | `0x6df08e` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 1708 | `0x6df08e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x6df08e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x6df08e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x6df08e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x6df08e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x6df08e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x6df08e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x6df08e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x6df08e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x6df08e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x6df08e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x6df08e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x6df08e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x6df08e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x6df08e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x6df08e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x6df08e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x6df08e` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x6df08e` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x6df08e` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x6df08e` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x6df08e` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x6df08e` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x6df08e` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x6df08e` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x6df08e` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x6df08e` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1735 | `0x6df093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1736 | `0x6df093` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1737 | `0x6df0a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1738 | `0x6df0b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1739 | `0x6df0be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1740 | `0x6df0c3` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1741 | `0x6df0c3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x6df0c3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x6df0c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x6df0c3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x6df0c3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x6df0c3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x6df0c3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x6df0c3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x6df0c3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x6df0c3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x6df0c3` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x6df0c3` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x6df0c3` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x6df0c3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x6df0c3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x6df0c3` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x6df0c3` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x6df0c3` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x6df0c3` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x6df0c3` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x6df0c3` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x6df0c3` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x6df0c3` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x6df0c3` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x6df0c3` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x6df0c3` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x6df0c3` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xb80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1768 | `0x6df0c8` | **INT_ADD** | `(unique, 0x10000b49, 4)` | `(unique, 0x10000b45, 4), (const, 0x1, 4)` | Integer addition |
| 1769 | `0x6df0c8` | **CAST** | `(unique, 0x10000b45, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1770 | `0x6df0c8` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000b49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1771 | `0x6df0cf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000b4d, 4), (unique, 0x10000b51, 4)` | Signed integer less-than (<) |
| 1772 | `0x6df0cf` | **CBRANCH** | `` | `(ram, 0x6df040, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1773 | `0x6df0cf` | **CAST** | `(unique, 0x10000b4d, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 1774 | `0x6df0cf` | **CAST** | `(unique, 0x10000b51, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1775 | `0x6df0d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xd0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1776 | `0x6df0d5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x6df0d5` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x6df0d5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000a25, 4), (unique, 0x10000a29, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1782 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1783 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1784 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1785 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1786 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1787 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1788 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1789 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1790 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1791 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1792 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1794 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1795 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1796 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4), (stack, 0xe8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1799 | `0x6df0d5` | **MULTIEQUAL** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (stack, 0xf4, 1), (stack, 0xf4, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1800 | `0x6df0d5` | **COPY** | `(unique, 0x100009f9, 4)` | `(stack, 0xe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1801 | `0x6df0dd` | **CBRANCH** | `` | `(ram, 0x6df3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1802 | `0x6df0e3` | **INT_ADD** | `(unique, 0x10000b59, 4)` | `(unique, 0x10000b55, 4), (const, 0x22, 4)` | Integer addition |
| 1803 | `0x6df0e3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1804 | `0x6df0e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d7, 2)` | Integer equality comparison (==) |
| 1805 | `0x6df0e3` | **CAST** | `(unique, 0x10000b55, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1806 | `0x6df0e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1807 | `0x6df0e9` | **LOAD** | `(unique, 0x10000b5d, 4)` | `(const, 0x1a1, 4), (unique, 0x100009ed, 4)` | Load value from memory address |
| 1808 | `0x6df0e9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000b5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1809 | `0x6df0eb` | **LOAD** | `(unique, 0x10000b61, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1810 | `0x6df0eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100009ed, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1811 | `0x6df0eb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000b61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1812 | `0x6df0ee` | **LOAD** | `(unique, 0x10000b65, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1813 | `0x6df0ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100009ed, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1814 | `0x6df0ee` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000b65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1815 | `0x6df104` | **CBRANCH** | `` | `(ram, 0x6df14e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1816 | `0x6df10e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000b69, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1817 | `0x6df10e` | **CBRANCH** | `` | `(ram, 0x6df130, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1818 | `0x6df10e` | **CAST** | `(unique, 0x10000b69, 4)` | `(stack, 0xe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1819 | `0x6df110` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1820 | `0x6df110` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1821 | `0x6df114` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1822 | `0x6df11c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 1823 | `0x6df11c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x6df11c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x6df11c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x6df11c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x6df11c` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x6df11c` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x6df11c` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x6df11c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x6df11c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x6df11c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x6df11c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x6df11c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x6df11c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x6df11c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x6df11c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x6df11c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x6df11c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x6df11c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x6df11c` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x6df11c` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x6df11c` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x6df11c` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x6df11c` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x6df11c` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x6df11c` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x6df11c` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x6df11c` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1850 | `0x6df129` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 1851 | `0x6df129` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x6df129` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x6df129` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x6df129` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x6df129` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x6df129` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x6df129` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x6df129` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x6df129` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x6df129` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x6df129` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x6df129` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x6df129` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x6df129` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x6df129` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x6df129` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x6df129` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x6df129` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x6df129` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x6df129` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x6df129` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x6df129` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x6df129` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x6df129` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x6df129` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x6df129` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x6df129` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1878 | `0x6df12e` | **BRANCH** | `` | `(ram, 0x6df14e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1879 | `0x6df130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1880 | `0x6df130` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1881 | `0x6df134` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1882 | `0x6df13c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 1883 | `0x6df13c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x6df13c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x6df13c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x6df13c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x6df13c` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x6df13c` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x6df13c` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x6df13c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x6df13c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x6df13c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x6df13c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x6df13c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x6df13c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x6df13c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x6df13c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x6df13c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x6df13c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x6df13c` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x6df13c` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x6df13c` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x6df13c` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x6df13c` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x6df13c` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x6df13c` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x6df13c` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x6df13c` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x6df13c` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1910 | `0x6df149` | **CALL** | `` | `(ram, 0x406d70, 8), (register, 0x0, 4)` | Direct function call |
| 1911 | `0x6df149` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x6df149` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x6df149` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x6df149` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x6df149` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x6df149` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x6df149` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x6df149` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x6df149` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x6df149` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x6df149` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x6df149` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x6df149` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x6df149` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x6df149` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x6df149` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x6df149` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x6df149` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x6df149` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x6df149` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x6df149` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x6df149` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x6df149` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x6df149` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x6df149` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x6df149` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x6df149` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1938 | `0x6df14e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1939 | `0x6df14e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1940 | `0x6df14e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1941 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1942 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1943 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1944 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1945 | `0x6df14e` | **SUBPIECE** | `(stack, 0x18, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1946 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1947 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1948 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1949 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1950 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1951 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1952 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1954 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1955 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1956 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1957 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1958 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1959 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1960 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1961 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1962 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1963 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1964 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1965 | `0x6df14e` | **MULTIEQUAL** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (stack, 0xf4, 1), (stack, 0xf4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1966 | `0x6df152` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1967 | `0x6df154` | **CBRANCH** | `` | `(ram, 0x6df3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1968 | `0x6df15a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1969 | `0x6df15c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1970 | `0x6df15c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1971 | `0x6df165` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100009f9, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1972 | `0x6df16b` | **INT_ADD** | `(unique, 0x10000b6d, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Integer addition |
| 1973 | `0x6df16b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1974 | `0x6df16b` | **CALLIND** | `(unique, 0x10000b71, 10)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1975 | `0x6df16b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x6df16b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x6df16b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x6df16b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x6df16b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x6df16b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x6df16b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x6df16b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x6df16b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x6df16b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x6df16b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x6df16b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x6df16b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x6df16b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x6df16b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x6df16b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x6df16b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x6df16b` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x6df16b` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x6df16b` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x6df16b` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x6df16b` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x6df16b` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x6df16b` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x6df16b` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x6df16b` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x6df16b` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x6df16b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b6d, 4)` | Type cast without changing bit representation |
| 2003 | `0x6df16b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b71, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2004 | `0x6df178` | **INT_ADD** | `(unique, 0x10000b7b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2005 | `0x6df178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2006 | `0x6df178` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2007 | `0x6df183` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2008 | `0x6df187` | **INT_ADD** | `(unique, 0x10000b7f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 2009 | `0x6df187` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2010 | `0x6df187` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2011 | `0x6df192` | **BRANCH** | `` | `(ram, 0x6df3ae, 1)` | Unconditional jump to target address |
| 2012 | `0x6df192` | **COPY** | `(unique, 0x10000a6d, 4)` | `(stack, 0xec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2013 | `0x6df1a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d2d50, 8), (unique, 0x100009e9, 4), (unique, 0x5...` | Direct function call |
| 2014 | `0x6df1a5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x6df1a5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x6df1a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x6df1a5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x6df1a5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x6df1a5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x6df1a5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x6df1a5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x6df1a5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x6df1a5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x6df1a5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x6df1a5` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x6df1a5` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x6df1a5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x6df1a5` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x6df1a5` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x6df1a5` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x6df1a5` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x6df1a5` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x6df1a5` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x6df1a5` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x6df1a5` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x6df1a5` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x6df1a5` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x6df1a5` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x6df1a5` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x6df1a5` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2041 | `0x6df1aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2042 | `0x6df1ac` | **CBRANCH** | `` | `(ram, 0x6df308, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2043 | `0x6df1b8` | **CBRANCH** | `` | `(ram, 0x6df308, 1), (unique, 0x10000897, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2044 | `0x6df1e5` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f666666, 4), (const, 0x3f6...` | Direct function call |
| 2045 | `0x6df1e5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x6df1e5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x6df1e5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x6df1e5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x6df1e5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x6df1e5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x6df1e5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x6df1e5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x6df1e5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x6df1e5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x6df1e5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x6df1e5` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x6df1e5` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x6df1e5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x6df1e5` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x6df1e5` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x6df1e5` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x6df1e5` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x6df1e5` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x6df1e5` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x6df1e5` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x6df1e5` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x6df1e5` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x6df1e5` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x6df1e5` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x6df1e5` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x6df1e5` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2072 | `0x6df1ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2073 | `0x6df1ef` | **CALL** | `(unique, 0x10000ad3, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 2074 | `0x6df1ef` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x6df1ef` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x6df1ef` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x6df1ef` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x6df1ef` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x6df1ef` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x6df1ef` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x6df1ef` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x6df1ef` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x6df1ef` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x6df1ef` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x6df1ef` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x6df1ef` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x6df1ef` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x6df1ef` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x6df1ef` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x6df1ef` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x6df1ef` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x6df1ef` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x6df1ef` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x6df1ef` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x6df1ef` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x6df1ef` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x6df1ef` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x6df1ef` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x6df1ef` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x6df1ef` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x6df1ef` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ad3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2102 | `0x6df1f4` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e19999a, 4)` | P-code operation |
| | | | | | |
| 2103 | `0x6df1fc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 2104 | `0x6df1ff` | **CBRANCH** | `` | `(ram, 0x6df211, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2105 | `0x6df201` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2106 | `0x6df209` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2107 | `0x6df211` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2108 | `0x6df211` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2109 | `0x6df211` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2110 | `0x6df211` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2111 | `0x6df217` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2112 | `0x6df21a` | **CBRANCH** | `` | `(ram, 0x6df244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2113 | `0x6df21c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2114 | `0x6df21f` | **CBRANCH** | `` | `(ram, 0x6df244, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2115 | `0x6df221` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2116 | `0x6df224` | **CBRANCH** | `` | `(ram, 0x6df252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2117 | `0x6df22a` | **FLOAT_MULT** | `(unique, 0x100006ce, 4)` | `(stack, 0x38, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 2118 | `0x6df238` | **FLOAT_MULT** | `(unique, 0x100006da, 4)` | `(stack, 0x40, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2119 | `0x6df242` | **BRANCH** | `` | `(ram, 0x6df252, 1)` | Unconditional jump to target address |
| | | | | | |
| 2120 | `0x6df248` | **FLOAT_MULT** | `(unique, 0x100006e6, 4)` | `(stack, 0x38, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2121 | `0x6df252` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2122 | `0x6df252` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (unique, 0x100006ce, 4), (unique, 0x100...` | SSA phi-node: merge values from multiple contro... |
| 2123 | `0x6df252` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (unique, 0x100006da, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2124 | `0x6df252` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x127, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2125 | `0x6df259` | **FLOAT_ABS** | `(unique, 0x100006f2, 4)` | `(unique, 0x10000add, 4)` | Floating-point absolute value |
| 2126 | `0x6df259` | **CAST** | `(unique, 0x10000add, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2127 | `0x6df25f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2128 | `0x6df25f` | **FLOAT_MULT** | `(unique, 0x100006f6, 4)` | `(unique, 0x100006f2, 4), (unique, 0x10000ae1, 4)` | Floating-point multiplication |
| 2129 | `0x6df25f` | **CAST** | `(unique, 0x10000ae1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2130 | `0x6df262` | **FLOAT_MULT** | `(unique, 0x100006fa, 4)` | `(unique, 0x100006f6, 4), (const, 0xc1f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 2131 | `0x6df26d` | **CALL** | `(unique, 0x10000ae5, 10)` | `(ram, 0x41bd90, 8), (const, 0x0, 4), (unique, 0x100006fa, 4)` | Direct function call |
| 2132 | `0x6df26d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x6df26d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x6df26d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x6df26d` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100006f2, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x6df26d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x6df26d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x6df26d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x6df26d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x6df26d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x6df26d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x6df26d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x6df26d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x6df26d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x6df26d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x6df26d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x6df26d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x6df26d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x6df26d` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x6df26d` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x6df26d` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x6df26d` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x6df26d` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x6df26d` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x6df26d` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x6df26d` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x6df26d` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x6df26d` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x6df26d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ae5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2160 | `0x6df272` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2161 | `0x6df27d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2162 | `0x6df27d` | **FLOAT_MULT** | `(unique, 0x10000716, 4)` | `(stack, 0x8, 4), (unique, 0x10000aef, 4)` | Floating-point multiplication |
| 2163 | `0x6df27d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2164 | `0x6df27d` | **CAST** | `(unique, 0x10000aef, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2165 | `0x6df280` | **FLOAT_MULT** | `(unique, 0x1000071a, 4)` | `(unique, 0x10000716, 4), (const, 0xc1f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 2166 | `0x6df28b` | **CALL** | `(unique, 0x10000af3, 10)` | `(ram, 0x41bd90, 8), (const, 0x0, 4), (unique, 0x1000071a, 4)` | Direct function call |
| 2167 | `0x6df28b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x6df28b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x6df28b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x6df28b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x6df28b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x6df28b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x6df28b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x6df28b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x6df28b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0xa900, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x6df28b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x6df28b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x6df28b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x6df28b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x6df28b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x6df28b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x6df28b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x6df28b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x6df28b` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x6df28b` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x6df28b` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x6df28b` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x6df28b` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x6df28b` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x6df28b` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x6df28b` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x6df28b` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x6df28b` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x6df28b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000af3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2195 | `0x6df290` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2196 | `0x6df294` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2197 | `0x6df294` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x6df294` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x6df294` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x6df294` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x6df294` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x6df294` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x6df294` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x6df294` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x6df294` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x6df294` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0xa900, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x6df294` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x6df294` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x6df294` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x6df294` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x6df294` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x6df294` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x6df294` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x6df294` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x6df294` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x6df294` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x6df294` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x6df294` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x6df294` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x6df294` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x6df294` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x6df294` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x6df294` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2224 | `0x6df29f` | **INT_SREM** | `(unique, 0x10000afd, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 2225 | `0x6df29f` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000afd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2226 | `0x6df2af` | **INT2FLOAT** | `(unique, 0x10000752, 4)` | `(unique, 0x10000b01, 4)` | P-code operation |
| 2227 | `0x6df2af` | **CAST** | `(unique, 0x10000b01, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2228 | `0x6df2b3` | **FLOAT_MULT** | `(unique, 0x10000746, 4)` | `(unique, 0x10000752, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 2229 | `0x6df2b9` | **FLOAT_MULT** | `(unique, 0x1000074a, 4)` | `(unique, 0x10000746, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 2230 | `0x6df2c3` | **CALL** | `(unique, 0x10000b05, 10)` | `(ram, 0x41bd90, 8), (const, 0x3f000000, 4), (const, 0x3f8...` | Direct function call |
| 2231 | `0x6df2c3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x6df2c3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x6df2c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x6df2c3` | **INDIRECT** | `(stack, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x6df2c3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x6df2c3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x6df2c3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x6df2c3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x6df2c3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x6df2c3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x6df2c3` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x1000074a, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x6df2c3` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x6df2c3` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x6df2c3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x6df2c3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x6df2c3` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x6df2c3` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x6df2c3` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x6df2c3` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x6df2c3` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x6df2c3` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x6df2c3` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x6df2c3` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x6df2c3` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x6df2c3` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x6df2c3` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x6df2c3` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x6df2c3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b05, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2259 | `0x6df2c8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2260 | `0x6df2cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2261 | `0x6df2cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2262 | `0x6df2d2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f666666, 4)` | P-code operation |
| 2263 | `0x6df2d2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2264 | `0x6df2e2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2265 | `0x6df2e7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2266 | `0x6df2f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2267 | `0x6df2f7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2268 | `0x6df303` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x100009ed, 4), (unique, 0x7...` | Direct function call |
| 2269 | `0x6df303` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x6df303` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x6df303` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x6df303` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x6df303` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x6df303` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x6df303` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x6df303` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x6df303` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x6df303` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x6df303` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x6df303` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0xa900, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x6df303` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0xa900, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x6df303` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0xa900, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x6df303` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x6df303` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x6df303` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x6df303` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x6df303` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x6df303` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x6df303` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x6df303` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x6df303` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x6df303` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x6df303` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x6df303` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x6df303` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2296 | `0x6df308` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xd0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2297 | `0x6df308` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2298 | `0x6df308` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2299 | `0x6df308` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2300 | `0x6df308` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2301 | `0x6df308` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2302 | `0x6df308` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2303 | `0x6df308` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2304 | `0x6df308` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2305 | `0x6df308` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2306 | `0x6df308` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2307 | `0x6df308` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2308 | `0x6df308` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2309 | `0x6df308` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2310 | `0x6df308` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2311 | `0x6df308` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2312 | `0x6df308` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2313 | `0x6df308` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2314 | `0x6df308` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2315 | `0x6df308` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2316 | `0x6df308` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2317 | `0x6df308` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2318 | `0x6df308` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 2319 | `0x6df308` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2320 | `0x6df308` | **MULTIEQUAL** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (stack, 0xf4, 1), (stack, 0xf4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2321 | `0x6df310` | **CBRANCH** | `` | `(ram, 0x6df3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2322 | `0x6df316` | **INT_ADD** | `(unique, 0x10000b13, 4)` | `(unique, 0x10000b0f, 4), (const, 0x22, 4)` | Integer addition |
| 2323 | `0x6df316` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2324 | `0x6df316` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d7, 2)` | Integer equality comparison (==) |
| 2325 | `0x6df316` | **CAST** | `(unique, 0x10000b0f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2326 | `0x6df316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2327 | `0x6df31c` | **LOAD** | `(unique, 0x10000b17, 4)` | `(const, 0x1a1, 4), (unique, 0x100009ed, 4)` | Load value from memory address |
| 2328 | `0x6df31c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000b17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2329 | `0x6df31e` | **LOAD** | `(unique, 0x10000b1b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2330 | `0x6df31e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100009ed, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2331 | `0x6df31e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000b1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2332 | `0x6df321` | **LOAD** | `(unique, 0x10000b1f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2333 | `0x6df321` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100009ed, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2334 | `0x6df321` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000b1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2335 | `0x6df337` | **CBRANCH** | `` | `(ram, 0x6df36d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2336 | `0x6df337` | **COPY** | `(unique, 0x10000a21, 4)` | `(stack, 0xe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2337 | `0x6df341` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000b23, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 2338 | `0x6df341` | **CBRANCH** | `` | `(ram, 0x6df34f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 2339 | `0x6df341` | **CAST** | `(unique, 0x10000b23, 4)` | `(stack, 0xe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2340 | `0x6df343` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2341 | `0x6df34a` | **BRANCH** | `` | `(ram, 0x6deedb, 1)` | Unconditional jump to target address |
| | | | | | |
| 2342 | `0x6df34f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2343 | `0x6df356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2344 | `0x6df356` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7f00, 4), (unique, 0x7f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 2345 | `0x6df356` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2346 | `0x6df356` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2347 | `0x6df356` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2348 | `0x6df356` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2349 | `0x6df356` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2350 | `0x6df356` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2351 | `0x6df356` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2352 | `0x6df356` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2353 | `0x6df356` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2354 | `0x6df356` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2355 | `0x6df356` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2356 | `0x6df356` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2357 | `0x6df356` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2358 | `0x6df356` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2359 | `0x6df356` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2360 | `0x6df356` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2361 | `0x6df356` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2362 | `0x6df356` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2363 | `0x6df356` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2364 | `0x6df356` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2365 | `0x6df356` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2366 | `0x6df356` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2367 | `0x6df356` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2368 | `0x6df356` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2369 | `0x6df356` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 2370 | `0x6df356` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2371 | `0x6df356` | **MULTIEQUAL** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (stack, 0xf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 2372 | `0x6df356` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2373 | `0x6df356` | **COPY** | `(unique, 0x100009fd, 4)` | `(stack, 0xe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2374 | `0x6df35b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (register, 0x8, 4), (unique, 0x17200,...` | Direct function call |
| 2375 | `0x6df35b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x6df35b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x6df35b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x6df35b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x6df35b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x6df35b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x6df35b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x6df35b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x6df35b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x6df35b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x6df35b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x6df35b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x6df35b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x6df35b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x6df35b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x6df35b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x6df35b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x6df35b` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x6df35b` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x6df35b` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x6df35b` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x6df35b` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x6df35b` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x6df35b` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x6df35b` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x6df35b` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x6df35b` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x969, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2402 | `0x6df368` | **CALL** | `` | `(ram, 0x406d70, 8), (register, 0x0, 4)` | Direct function call |
| 2403 | `0x6df368` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x6df368` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x6df368` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x6df368` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x6df368` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x6df368` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x6df368` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x6df368` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x6df368` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x6df368` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x6df368` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x6df368` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x6df368` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x6df368` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x6df368` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x6df368` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x6df368` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x6df368` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x6df368` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x6df368` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x6df368` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x6df368` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x6df368` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x6df368` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x6df368` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x6df368` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x6df368` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x6df368` | **COPY** | `(unique, 0x10000a1d, 4)` | `(unique, 0x100009fd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2431 | `0x6df36d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000a15, 4), (unique, 0x10000a19, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2432 | `0x6df36d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2433 | `0x6df36d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2434 | `0x6df36d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2435 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 2436 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4), (stack, 0xc, 4), (...` | SSA phi-node: merge values from multiple contro... |
| 2437 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x17200, 4), (stack, 0x10, 4), (stack, 0x10, 4),...` | SSA phi-node: merge values from multiple contro... |
| 2438 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (stack, 0x14, 4), (stack, 0x14, 4),...` | SSA phi-node: merge values from multiple contro... |
| 2439 | `0x6df36d` | **SUBPIECE** | `(stack, 0x18, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2440 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2441 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2442 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2443 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2444 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2445 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2446 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2447 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2448 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2449 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2450 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2451 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2452 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2453 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2454 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2455 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2456 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4), (stack, 0xe8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2457 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2458 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2459 | `0x6df36d` | **MULTIEQUAL** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (stack, 0xf4, 1), (stack, 0xf4, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2460 | `0x6df371` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2461 | `0x6df373` | **CBRANCH** | `` | `(ram, 0x6df3b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2462 | `0x6df375` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2463 | `0x6df377` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2464 | `0x6df377` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2465 | `0x6df37e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2466 | `0x6df387` | **INT_ADD** | `(unique, 0x10000bb5, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Integer addition |
| 2467 | `0x6df387` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2468 | `0x6df387` | **CALLIND** | `(unique, 0x10000bb9, 10)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Indirect (virtual/computed) function call |
| 2469 | `0x6df387` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x6df387` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x6df387` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x6df387` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x6df387` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x6df387` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x6df387` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x6df387` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x6df387` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x6df387` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x6df387` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x6df387` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x6df387` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x6df387` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x6df387` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x6df387` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x6df387` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x6df387` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x6df387` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x6df387` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x6df387` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x6df387` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x6df387` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x6df387` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x6df387` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x6df387` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x6df387` | **INDIRECT** | `(stack, 0xf4, 1)` | `(stack, 0xf4, 1), (const, 0x930, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x6df387` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bb5, 4)` | Type cast without changing bit representation |
| 2497 | `0x6df387` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000bb9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2498 | `0x6df39c` | **INT_ADD** | `(unique, 0x10000bc3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2499 | `0x6df39c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2500 | `0x6df39c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2501 | `0x6df39f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2502 | `0x6df3a3` | **INT_ADD** | `(unique, 0x10000bc7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 2503 | `0x6df3a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2504 | `0x6df3a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2505 | `0x6df3ad` | **COPY** | `(unique, 0x10000a69, 4)` | `(stack, 0xec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2506 | `0x6df3ae` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x10000c11, 4)` | Integer addition |
| 2507 | `0x6df3ae` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100009f1, 4), (register, 0xc, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 2508 | `0x6df3ae` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2509 | `0x6df3ae` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2510 | `0x6df3ae` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2511 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2512 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2513 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2514 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2515 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2516 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2517 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2518 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2519 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2520 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2521 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2522 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2523 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2524 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2525 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2526 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2527 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2528 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2529 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2530 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2531 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2532 | `0x6df3ae` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_4.md)