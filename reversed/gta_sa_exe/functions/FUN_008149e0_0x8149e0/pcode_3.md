_Part 3 of 6_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1659 | `0x815014` | **FLOAT_MULT** | `(unique, 0x100002b2, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffe64, 4)` | Floating-point multiplication |
| | | | | | |
| 1660 | `0x815018` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1661 | `0x815018` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x815018` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x815018` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1664 | `0x81501f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1665 | `0x81501f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x81501f` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x81501f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1668 | `0x815029` | **FLOAT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x100002b2, 4), (stack, 0xfffffffffffffe30, 4)` | Floating-point addition |
| | | | | | |
| 1669 | `0x81502d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1670 | `0x81502d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x81502d` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x81502d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1673 | `0x815034` | **FLOAT_MULT** | `(unique, 0x100002c6, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffe64, 4)` | Floating-point multiplication |
| | | | | | |
| 1674 | `0x815038` | **FLOAT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x100002c6, 4), (stack, 0xfffffffffffffe34, 4)` | Floating-point addition |
| | | | | | |
| 1675 | `0x81503c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1676 | `0x81503c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x81503c` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x81503c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1679 | `0x815043` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1680 | `0x81504a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100010e5, 4)` | Signed integer less-than (<) |
| 1681 | `0x81504a` | **CBRANCH** | `` | `(ram, 0x814d91, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1682 | `0x81504a` | **COPY** | `(unique, 0x10000fd7, 4)` | `(stack, 0xfffffffffffffe80, 4)` | Direct copy/assignment of a value |
| 1683 | `0x81504a` | **CAST** | `(unique, 0x100010e5, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1684 | `0x815055` | **INT_ADD** | `(unique, 0x100010e9, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1685 | `0x815055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1686 | `0x815055` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x815055` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1688 | `0x815058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1689 | `0x81505a` | **CBRANCH** | `` | `(ram, 0x815679, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1690 | `0x815071` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1691 | `0x815071` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1692 | `0x815075` | **LOAD** | `(unique, 0x10001231, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1693 | `0x815075` | **CALLIND** | `(unique, 0x10001235, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x301...` | Indirect (virtual/computed) function call |
| 1694 | `0x815075` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x815075` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(unique, 0x17200, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(register, 0x8, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(register, 0x8, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x17200, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(register, 0x8, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x10000feb, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x815075` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x815075` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x815075` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x815075` | **PTRADD** | `(unique, 0x6800, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1749 | `0x815075` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001231, 4)` | Type cast without changing bit representation |
| 1750 | `0x815075` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1751 | `0x81507b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1752 | `0x81507b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000f33, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1753 | `0x815089` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10001239, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1754 | `0x815089` | **COPY** | `(unique, 0x10000fa3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1755 | `0x815089` | **CAST** | `(unique, 0x10001239, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1756 | `0x81508c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1757 | `0x81508c` | **CBRANCH** | `` | `(ram, 0x81508e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1758 | `0x81508c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1759 | `0x81508c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 1760 | `0x81508c` | **BRANCH** | `` | `(ram, 0x81508c, 1)` | Unconditional jump to target address |
| 1761 | `0x81508c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1762 | `0x81508c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000fa3, 4), (unique, 0x10000fa7, 4)` | SSA phi-node: merge values from multiple contro... |
| 1763 | `0x81508c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x81508c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x81508c` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x81508c` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x81508c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1768 | `0x81508c` | **COPY** | `(unique, 0x10000fa7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1769 | `0x815090` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1770 | `0x815097` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000123d, 4), (const, 0x3, 4)` | Bitwise AND |
| 1771 | `0x815097` | **CAST** | `(unique, 0x1000123d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1772 | `0x81509a` | **COPY** | `(unique, 0x10000f93, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1773 | `0x81509f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1774 | `0x81509f` | **CBRANCH** | `` | `(ram, 0x8150a1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1775 | `0x81509f` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1776 | `0x81509f` | **INT_ADD** | `(unique, 0x10001245, 4)` | `(unique, 0x10001241, 4), (const, 0x1, 4)` | Integer addition |
| 1777 | `0x81509f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001249, 4), (const, 0x0, 1)` | Store value to memory address |
| 1778 | `0x81509f` | **BRANCH** | `` | `(ram, 0x81509f, 1)` | Unconditional jump to target address |
| 1779 | `0x81509f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x81509f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f93, 4), (unique, 0x10000f97, 4)` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x81509f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x81509f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1783 | `0x81509f` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x81509f` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1785 | `0x81509f` | **COPY** | `(unique, 0x10000f97, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1786 | `0x81509f` | **CAST** | `(unique, 0x10001241, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1787 | `0x81509f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10001245, 4)` | Type cast without changing bit representation |
| 1788 | `0x81509f` | **CAST** | `(unique, 0x10001249, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1789 | `0x8150a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f33, 4)` | Load value from memory address |
| | | | | | |
| 1790 | `0x8150a3` | **INT_ADD** | `(unique, 0x1000124d, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1791 | `0x8150a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1792 | `0x8150a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000124d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1793 | `0x8150ae` | **INT_MULT** | `(unique, 0x10000ab7, 4)` | `(unique, 0x10001251, 4), (const, 0x2, 4)` | Integer multiplication |
| 1794 | `0x8150ae` | **CAST** | `(unique, 0x10001251, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1795 | `0x8150b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1796 | `0x8150bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1797 | `0x8150bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1798 | `0x8150c2` | **INT_MULT** | `(unique, 0x10000302, 4)` | `(unique, 0x10001255, 4), (const, 0x2, 4)` | Integer multiplication |
| 1799 | `0x8150c2` | **CAST** | `(unique, 0x10001255, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1800 | `0x8150c6` | **INT_ADD** | `(unique, 0x10001259, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1801 | `0x8150c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1802 | `0x8150c6` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 1803 | `0x8150c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x8150c6` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0x10000fab, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x10000fc3, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x8150c6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x8150c6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x8150c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x8150c6` | **COPY** | `(unique, 0x10000fab, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1858 | `0x8150c6` | **COPY** | `(unique, 0x10000fc3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1859 | `0x8150c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1860 | `0x8150cd` | **COPY** | `(stack, 0xfffffffffffffdf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1861 | `0x8150d1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000125d, 4)` | Signed integer less-than (<) |
| 1862 | `0x8150d1` | **CBRANCH** | `` | `(ram, 0x81565a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1863 | `0x8150d1` | **COPY** | `(unique, 0x10000f43, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1864 | `0x8150d1` | **COPY** | `(unique, 0x10000f4f, 4)` | `(stack, 0xfffffffffffffe80, 4)` | Direct copy/assignment of a value |
| 1865 | `0x8150d1` | **COPY** | `(unique, 0x10000f73, 4)` | `(stack, 0xfffffffffffffe48, 4)` | Direct copy/assignment of a value |
| 1866 | `0x8150d1` | **COPY** | `(unique, 0x10000f7f, 4)` | `(stack, 0xfffffffffffffe48, 4)` | Direct copy/assignment of a value |
| 1867 | `0x8150d1` | **COPY** | `(unique, 0x10000f8f, 4)` | `(stack, 0xfffffffffffffe48, 4)` | Direct copy/assignment of a value |
| 1868 | `0x8150d1` | **CAST** | `(unique, 0x1000125d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1869 | `0x8150ea` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000f4b, 4), (unique, 0x10000f4f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1870 | `0x8150ea` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000f6f, 4), (unique, 0x10000f73, 4)` | SSA phi-node: merge values from multiple contro... |
| 1871 | `0x8150ea` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000f7b, 4), (unique, 0x10000f7f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1872 | `0x8150ea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000f8b, 4), (unique, 0x10000f8f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1873 | `0x8150ea` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1874 | `0x8150ea` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1875 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1876 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1877 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1878 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1879 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1880 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1881 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1882 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1883 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1884 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1885 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1886 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1887 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 1888 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1889 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1890 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1891 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 1892 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1893 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1894 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1895 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 1896 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1897 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1898 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1899 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1900 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1901 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1902 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1903 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1904 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1905 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1906 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1907 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1908 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1909 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1910 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1911 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 1912 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1913 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1914 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1915 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 1916 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1917 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1918 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1922 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1923 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1924 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1926 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1928 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1930 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0x8150ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1932 | `0x8150ea` | **COPY** | `(unique, 0x10000f27, 4)` | `(stack, 0xfffffffffffffe40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1933 | `0x8150f0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2, 4)` | Integer multiplication |
| 1934 | `0x8150f0` | **INT_ADD** | `(unique, 0x10001261, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1935 | `0x8150f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1936 | `0x8150f0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1937 | `0x8150f0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1938 | `0x8150f4` | **INT_ADD** | `(unique, 0x10001269, 4)` | `(register, 0x0, 4), (unique, 0x10001265, 4)` | Integer addition |
| 1939 | `0x8150f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1940 | `0x8150f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1941 | `0x8150f4` | **CAST** | `(unique, 0x10001265, 4)` | `(stack, 0xfffffffffffffe58, 4)` | Type cast without changing bit representation |
| 1942 | `0x8150f4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1943 | `0x8150f8` | **CBRANCH** | `` | `(ram, 0x81563e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1944 | `0x8150f8` | **COPY** | `(unique, 0x10000f3b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1945 | `0x815105` | **INT_ADD** | `(unique, 0x1000126d, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc, 4)` | Integer addition |
| 1946 | `0x815105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1947 | `0x815105` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000126d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1948 | `0x815108` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1949 | `0x81510b` | **CBRANCH** | `` | `(ram, 0x815146, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1950 | `0x815117` | **INT_SDIV** | `(unique, 0x10000abb, 4)` | `(unique, 0x10001285, 4), (const, 0x3, 4)` | Signed integer division |
| 1951 | `0x815117` | **CAST** | `(unique, 0x10001285, 4)` | `(stack, 0xfffffffffffffdf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1952 | `0x815122` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1953 | `0x815125` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2, 4)` | Integer multiplication |
| 1954 | `0x815125` | **INT_ADD** | `(unique, 0x10001289, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1955 | `0x815125` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1956 | `0x815125` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1957 | `0x815125` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1958 | `0x815129` | **INT_MULT** | `(unique, 0x10000317, 4)` | `(unique, 0x10000abb, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 1959 | `0x81512d` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x1000128d, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| 1960 | `0x81512d` | **CAST** | `(unique, 0x1000128d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1961 | `0x815131` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1962 | `0x815139` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000317, 4)` | Integer addition |
| | | | | | |
| 1963 | `0x81513b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 1964 | `0x81513b` | **INT_ADD** | `(unique, 0x10001291, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1965 | `0x81513b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1966 | `0x81513b` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1967 | `0x81513b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1968 | `0x815140` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10001295, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| 1969 | `0x815140` | **CAST** | `(unique, 0x10001295, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1970 | `0x815142` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000317, 4)` | Integer addition |
| | | | | | |
| 1971 | `0x815144` | **BRANCH** | `` | `(ram, 0x81519b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1972 | `0x815146` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1973 | `0x815149` | **CBRANCH** | `` | `(ram, 0x8151a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1974 | `0x81514e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10001271, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1975 | `0x81514e` | **CBRANCH** | `` | `(ram, 0x815171, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1976 | `0x81514e` | **CAST** | `(unique, 0x10001271, 4)` | `(stack, 0xfffffffffffffdf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1977 | `0x815152` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 1978 | `0x815152` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10001279, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1979 | `0x815152` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1980 | `0x815152` | **CAST** | `(unique, 0x10001279, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1981 | `0x815158` | **CBRANCH** | `` | `(ram, 0x81515f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1982 | `0x81515a` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1983 | `0x81515b` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 1984 | `0x81515e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1985 | `0x81515f` | **CBRANCH** | `` | `(ram, 0x815169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1986 | `0x81515f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1987 | `0x815161` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1988 | `0x815164` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1989 | `0x815167` | **BRANCH** | `` | `(ram, 0x81518f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1990 | `0x815169` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1991 | `0x81516c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1992 | `0x81516f` | **BRANCH** | `` | `(ram, 0x81518f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1993 | `0x815173` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 1994 | `0x815173` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10001275, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1995 | `0x815173` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1996 | `0x815173` | **CAST** | `(unique, 0x10001275, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1997 | `0x815178` | **CBRANCH** | `` | `(ram, 0x81517f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1998 | `0x81517a` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1999 | `0x81517b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 2000 | `0x81517e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2001 | `0x81517f` | **CBRANCH** | `` | `(ram, 0x815189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2002 | `0x81517f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2003 | `0x815181` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 2004 | `0x815184` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 2005 | `0x815187` | **BRANCH** | `` | `(ram, 0x81518f, 1)` | Unconditional jump to target address |
| | | | | | |
| 2006 | `0x815189` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 2007 | `0x81518c` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 2008 | `0x81518f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| 2009 | `0x81518f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2010 | `0x815193` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2, 4)` | Integer multiplication |
| 2011 | `0x815193` | **INT_ADD** | `(unique, 0x1000127d, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2012 | `0x815193` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2013 | `0x815193` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000127d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2014 | `0x815197` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 2015 | `0x815197` | **INT_ADD** | `(unique, 0x10001281, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2016 | `0x815197` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2017 | `0x815197` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2018 | `0x81519b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2019 | `0x81519b` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 2020 | `0x81519b` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2021 | `0x81519d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 2022 | `0x81519d` | **INT_ADD** | `(unique, 0x10001299, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2023 | `0x81519d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2024 | `0x81519d` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 2025 | `0x81519d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2026 | `0x8151a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2027 | `0x8151a1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2028 | `0x8151a1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x8151a1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2030 | `0x8151a6` | **CBRANCH** | `` | `(ram, 0x815215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2031 | `0x8151ae` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x18, 4), (unique, 0x100012b5, 4)` | Integer multiplication |
| 2032 | `0x8151ae` | **CAST** | `(unique, 0x100012b5, 4)` | `(stack, 0xfffffffffffffe18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2033 | `0x8151b5` | **INT_ADD** | `(unique, 0x100012bd, 4)` | `(register, 0x8, 4), (unique, 0x100012b9, 4)` | Integer addition |
| 2034 | `0x8151b5` | **CAST** | `(unique, 0x100012b9, 4)` | `(stack, 0xfffffffffffffe40, 4)` | Type cast without changing bit representation |
| 2035 | `0x8151b5` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100012bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2036 | `0x8151b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2037 | `0x8151bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2038 | `0x8151bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2039 | `0x8151c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2040 | `0x8151c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2041 | `0x8151cd` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (unique, 0x100012c1, 4)` | Integer multiplication |
| 2042 | `0x8151cd` | **CAST** | `(unique, 0x100012c1, 4)` | `(stack, 0xfffffffffffffe18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2043 | `0x8151d0` | **INT_ADD** | `(unique, 0x100012c9, 4)` | `(register, 0x8, 4), (unique, 0x100012c5, 4)` | Integer addition |
| 2044 | `0x8151d0` | **CAST** | `(unique, 0x100012c5, 4)` | `(stack, 0xfffffffffffffe40, 4)` | Type cast without changing bit representation |
| 2045 | `0x8151d0` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100012c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2046 | `0x8151d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2047 | `0x8151db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2048 | `0x8151db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2049 | `0x8151e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2050 | `0x8151e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2051 | `0x8151f1` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x14, 4), (unique, 0x100012cd, 4)` | Integer multiplication |
| 2052 | `0x8151f1` | **CAST** | `(unique, 0x100012cd, 4)` | `(stack, 0xfffffffffffffe18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2053 | `0x8151f4` | **INT_ADD** | `(unique, 0x100012d5, 4)` | `(register, 0x8, 4), (unique, 0x100012d1, 4)` | Integer addition |
| 2054 | `0x8151f4` | **CAST** | `(unique, 0x100012d1, 4)` | `(stack, 0xfffffffffffffe40, 4)` | Type cast without changing bit representation |
| 2055 | `0x8151f4` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100012d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2056 | `0x8151f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2057 | `0x8151ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2058 | `0x8151ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2059 | `0x815209` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2060 | `0x815209` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2061 | `0x815213` | **BRANCH** | `` | `(ram, 0x81526d, 1)` | Unconditional jump to target address |
| | | | | | |
| 2062 | `0x81521b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (unique, 0x1000129d, 4)` | Integer multiplication |
| 2063 | `0x81521b` | **CAST** | `(unique, 0x1000129d, 4)` | `(stack, 0xfffffffffffffe18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2064 | `0x815224` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100012a1, 4)` | Integer addition |
| 2065 | `0x815224` | **CAST** | `(unique, 0x100012a1, 4)` | `(stack, 0xfffffffffffffe40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2066 | `0x815226` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2067 | `0x81522d` | **CALL** | `` | `(ram, 0x7551f0, 8), (stack, 0xfffffffffffffe34, 4), (uniq...` | Direct function call |
| 2068 | `0x81522d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x81522d` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x81522d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x81522d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x81522d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2123 | `0x815238` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (unique, 0x100012a5, 4)` | Integer multiplication |
| 2124 | `0x815238` | **CAST** | `(unique, 0x100012a5, 4)` | `(stack, 0xfffffffffffffe18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2125 | `0x81523d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100012a9, 4)` | Integer addition |
| 2126 | `0x81523d` | **CAST** | `(unique, 0x100012a9, 4)` | `(unique, 0x10000f27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2127 | `0x81523f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2128 | `0x815249` | **CALL** | `` | `(ram, 0x7551f0, 8), (stack, 0xfffffffffffffe34, 4), (uniq...` | Direct function call |
| 2129 | `0x815249` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x815249` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x815249` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x815249` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x815249` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2184 | `0x815254` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x14, 4), (unique, 0x100012ad, 4)` | Integer multiplication |
| 2185 | `0x815254` | **CAST** | `(unique, 0x100012ad, 4)` | `(stack, 0xfffffffffffffe18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2186 | `0x815259` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100012b1, 4)` | Integer addition |
| 2187 | `0x815259` | **CAST** | `(unique, 0x100012b1, 4)` | `(unique, 0x10000f27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2188 | `0x81525b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2189 | `0x815265` | **CALL** | `` | `(ram, 0x7551f0, 8), (stack, 0xfffffffffffffe34, 4), (uniq...` | Direct function call |
| 2190 | `0x815265` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x815265` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x815265` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x815265` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x815265` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1318, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2245 | `0x81526d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2246 | `0x81526d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2247 | `0x81526d` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2248 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 2249 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2250 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2251 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2252 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2253 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2254 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2255 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2256 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2257 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2258 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2259 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2260 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2261 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2262 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2263 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2264 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2265 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2266 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2267 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2268 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2269 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2270 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2271 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2272 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2273 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2274 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 2275 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 2276 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 2277 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 2278 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2279 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2280 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple contro... |
| 2281 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2282 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple contro... |
| 2283 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple contro... |
| 2284 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2285 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 2286 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2287 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2288 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2289 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2290 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2291 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2292 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2293 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2294 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2295 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2296 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2297 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2298 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2299 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2300 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2301 | `0x81526d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2302 | `0x81526d` | **COPY** | `(unique, 0x10000f2f, 4)` | `(stack, 0xfffffffffffffe6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2303 | `0x815272` | **CBRANCH** | `` | `(ram, 0x8152c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2304 | `0x81527a` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x18, 4), (unique, 0x100012fd, 4)` | Integer multiplication |
| 2305 | `0x81527a` | **CAST** | `(unique, 0x100012fd, 4)` | `(stack, 0xfffffffffffffe38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2306 | `0x815284` | **INT_ADD** | `(unique, 0x10001305, 4)` | `(register, 0x8, 4), (unique, 0x10001301, 4)` | Integer addition |
| 2307 | `0x815284` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2308 | `0x815284` | **CAST** | `(unique, 0x10001301, 4)` | `(stack, 0xfffffffffffffe6c, 4)` | Type cast without changing bit representation |
| 2309 | `0x815284` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2310 | `0x81528b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 2311 | `0x81528b` | **INT_ADD** | `(unique, 0x1000130d, 4)` | `(unique, 0x7100, 4), (unique, 0x10001309, 4)` | Integer addition |
| 2312 | `0x81528b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2313 | `0x81528b` | **CAST** | `(unique, 0x10001309, 4)` | `(stack, 0xfffffffffffffe6c, 4)` | Type cast without changing bit representation |
| 2314 | `0x81528b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000130d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2315 | `0x815295` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (unique, 0x10001311, 4)` | Integer multiplication |
| 2316 | `0x815295` | **CAST** | `(unique, 0x10001311, 4)` | `(stack, 0xfffffffffffffe38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2317 | `0x815298` | **INT_ADD** | `(unique, 0x10001319, 4)` | `(register, 0x8, 4), (unique, 0x10001315, 4)` | Integer addition |
| 2318 | `0x815298` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2319 | `0x815298` | **CAST** | `(unique, 0x10001315, 4)` | `(stack, 0xfffffffffffffe6c, 4)` | Type cast without changing bit representation |
| 2320 | `0x815298` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2321 | `0x8152a2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 2322 | `0x8152a2` | **INT_ADD** | `(unique, 0x10001321, 4)` | `(unique, 0x7100, 4), (unique, 0x1000131d, 4)` | Integer addition |
| 2323 | `0x8152a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2324 | `0x8152a2` | **CAST** | `(unique, 0x1000131d, 4)` | `(stack, 0xfffffffffffffe6c, 4)` | Type cast without changing bit representation |
| 2325 | `0x8152a2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2326 | `0x8152af` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x14, 4), (unique, 0x10001325, 4)` | Integer multiplication |
| 2327 | `0x8152af` | **CAST** | `(unique, 0x10001325, 4)` | `(stack, 0xfffffffffffffe38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2328 | `0x8152b2` | **INT_ADD** | `(unique, 0x1000132d, 4)` | `(register, 0x8, 4), (unique, 0x10001329, 4)` | Integer addition |
| 2329 | `0x8152b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2330 | `0x8152b2` | **CAST** | `(unique, 0x10001329, 4)` | `(stack, 0xfffffffffffffe6c, 4)` | Type cast without changing bit representation |
| 2331 | `0x8152b2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000132d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2332 | `0x8152bc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 2333 | `0x8152bc` | **INT_ADD** | `(unique, 0x10001335, 4)` | `(unique, 0x7100, 4), (unique, 0x10001331, 4)` | Integer addition |
| 2334 | `0x8152bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2335 | `0x8152bc` | **CAST** | `(unique, 0x10001331, 4)` | `(stack, 0xfffffffffffffe6c, 4)` | Type cast without changing bit representation |
| 2336 | `0x8152bc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2337 | `0x8152c7` | **BRANCH** | `` | `(ram, 0x815324, 1)` | Unconditional jump to target address |
| | | | | | |
| 2338 | `0x8152d2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (unique, 0x100012d9, 4)` | Integer multiplication |
| 2339 | `0x8152d2` | **CAST** | `(unique, 0x100012d9, 4)` | `(stack, 0xfffffffffffffe38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2340 | `0x8152db` | **INT_ADD** | `(unique, 0x100012e1, 4)` | `(register, 0x0, 4), (unique, 0x100012dd, 4)` | Integer addition |
| 2341 | `0x8152db` | **CAST** | `(unique, 0x100012dd, 4)` | `(stack, 0xfffffffffffffe6c, 4)` | Type cast without changing bit representation |
| 2342 | `0x8152db` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2343 | `0x8152dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2344 | `0x8152e4` | **CALL** | `` | `(ram, 0x7555e0, 8), (stack, 0xfffffffffffffe30, 4), (uniq...` | Direct function call |
| 2345 | `0x8152e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x8152e4` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x8152e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x8152e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x8152e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2400 | `0x8152ef` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (unique, 0x100012e5, 4)` | Integer multiplication |
| 2401 | `0x8152ef` | **CAST** | `(unique, 0x100012e5, 4)` | `(stack, 0xfffffffffffffe38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2402 | `0x8152f4` | **INT_ADD** | `(unique, 0x100012ed, 4)` | `(register, 0x0, 4), (unique, 0x100012e9, 4)` | Integer addition |
| 2403 | `0x8152f4` | **CAST** | `(unique, 0x100012e9, 4)` | `(unique, 0x10000f2f, 4)` | Type cast without changing bit representation |
| 2404 | `0x8152f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2405 | `0x8152f6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2406 | `0x815300` | **CALL** | `` | `(ram, 0x7555e0, 8), (stack, 0xfffffffffffffe30, 4), (uniq...` | Direct function call |
| 2407 | `0x815300` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x815300` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x815300` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x815300` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x815300` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2462 | `0x81530b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x14, 4), (unique, 0x100012f1, 4)` | Integer multiplication |
| 2463 | `0x81530b` | **CAST** | `(unique, 0x100012f1, 4)` | `(stack, 0xfffffffffffffe38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2464 | `0x815310` | **INT_ADD** | `(unique, 0x100012f9, 4)` | `(register, 0x0, 4), (unique, 0x100012f5, 4)` | Integer addition |
| 2465 | `0x815310` | **CAST** | `(unique, 0x100012f5, 4)` | `(unique, 0x10000f2f, 4)` | Type cast without changing bit representation |
| 2466 | `0x815310` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2467 | `0x815312` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2468 | `0x81531c` | **CALL** | `` | `(ram, 0x7555e0, 8), (stack, 0xfffffffffffffe30, 4), (uniq...` | Direct function call |
| 2469 | `0x81531c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x81531c` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2502 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x81531c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x81531c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x81531c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x129d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |

---

[Next part →](pcode_4.md)