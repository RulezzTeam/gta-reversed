_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1647 | `0x6f3b66` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x6f3b66` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x6f3b66` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x6f3b66` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x6f3b66` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x6f3b66` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x6f3b66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x6f3b66` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x13e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1655 | `0x6f3b70` | **INT_ADD** | `(unique, 0x1000080a, 4)` | `(unique, 0x10000806, 4), (const, 0xd, 4)` | Integer addition |
| 1656 | `0x6f3b70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1657 | `0x6f3b70` | **CAST** | `(unique, 0x10000806, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1658 | `0x6f3b70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1659 | `0x6f3b73` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1660 | `0x6f3b76` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 1661 | `0x6f3b78` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 1662 | `0x6f3b7d` | **SUBPIECE** | `(stack, 0xffffffffffffff83, 1)` | `(unique, 0x10000665, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1663 | `0x6f3b7d` | **INT_RIGHT** | `(unique, 0x10000665, 4)` | `(unique, 0x1000080e, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1664 | `0x6f3b7d` | **CAST** | `(unique, 0x1000080e, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1665 | `0x6f3b81` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| | | | | | |
| 1666 | `0x6f3b83` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1667 | `0x6f3b86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1668 | `0x6f3b88` | **INT_ADD** | `(unique, 0x10000816, 4)` | `(unique, 0x10000812, 4), (const, 0x42a, 4)` | Integer addition |
| 1669 | `0x6f3b88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 1670 | `0x6f3b88` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x6f3b88` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x6f3b88` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x6f3b88` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x6f3b88` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x6f3b88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x6f3b88` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x6f3b88` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x6f3b88` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x6f3b88` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x6f3b88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x6f3b88` | **CAST** | `(unique, 0x10000812, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1682 | `0x6f3b88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000816, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1683 | `0x6f3b8e` | **CBRANCH** | `` | `(ram, 0x6f3c8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1684 | `0x6f3b8e` | **COPY** | `(unique, 0x10000672, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1685 | `0x6f3b94` | **INT_ADD** | `(unique, 0x1000081e, 4)` | `(unique, 0x1000081a, 4), (const, 0x22, 4)` | Integer addition |
| 1686 | `0x6f3b94` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1687 | `0x6f3b94` | **CAST** | `(unique, 0x1000081a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1688 | `0x6f3b94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1689 | `0x6f3b98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x213, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1690 | `0x6f3b9c` | **CBRANCH** | `` | `(ram, 0x6f3ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1691 | `0x6f3b9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x214, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1692 | `0x6f3ba2` | **CBRANCH** | `` | `(ram, 0x6f3c8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1693 | `0x6f3ba2` | **COPY** | `(unique, 0x10000676, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1694 | `0x6f3ba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1695 | `0x6f3ba8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1696 | `0x6f3bab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1697 | `0x6f3bad` | **CBRANCH** | `` | `(ram, 0x6f3bb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1698 | `0x6f3baf` | **INT_ADD** | `(unique, 0x10000822, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1699 | `0x6f3baf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000822, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1700 | `0x6f3bb2` | **BRANCH** | `` | `(ram, 0x6f3bb7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1701 | `0x6f3bb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1702 | `0x6f3bb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1703 | `0x6f3bb7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1704 | `0x6f3bd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1705 | `0x6f3bd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1706 | `0x6f3bd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1707 | `0x6f3bd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1708 | `0x6f3bda` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1709 | `0x6f3be7` | **CALL** | `` | `(ram, 0x44f460, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 1710 | `0x6f3be7` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x6f3be7` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x6f3be7` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x6f3be7` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x6f3be7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x6f3be7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x6f3be7` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x6f3be7` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x6f3be7` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x6f3be7` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x6f3be7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x6f3be7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x6f3be7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x6f3be7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x6f3be7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x6f3be7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x6f3be7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x6f3be7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x6f3be7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x6f3be7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1730 | `0x6f3bf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 1731 | `0x6f3bf0` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1732 | `0x6f3bf4` | **CBRANCH** | `` | `(ram, 0x6f3c8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1733 | `0x6f3bf4` | **COPY** | `(unique, 0x1000067a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1734 | `0x6f3bfa` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000826, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1735 | `0x6f3bfa` | **CAST** | `(unique, 0x10000826, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1736 | `0x6f3bfd` | **INT_RIGHT** | `(unique, 0x10000544, 4)` | `(unique, 0x1000082a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1737 | `0x6f3bfd` | **CAST** | `(unique, 0x1000082a, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1738 | `0x6f3c02` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x10000544, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1739 | `0x6f3c05` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1740 | `0x6f3c08` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000550, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1741 | `0x6f3c08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000082e, 4)` | Load value from memory address |
| 1742 | `0x6f3c08` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 1743 | `0x6f3c08` | **PTRSUB** | `(unique, 0x10000550, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 1744 | `0x6f3c08` | **CAST** | `(unique, 0x1000082e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1745 | `0x6f3c0e` | **INT_ADD** | `(unique, 0x10000832, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 1746 | `0x6f3c0e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1747 | `0x6f3c0e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 1748 | `0x6f3c0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1749 | `0x6f3c0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000832, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1750 | `0x6f3c12` | **CBRANCH** | `` | `(ram, 0x6f3c8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1751 | `0x6f3c12` | **COPY** | `(unique, 0x1000067e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1752 | `0x6f3c14` | **INT_ADD** | `(unique, 0x10000836, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 1753 | `0x6f3c14` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1754 | `0x6f3c14` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1755 | `0x6f3c14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000836, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1756 | `0x6f3c18` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000558, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1757 | `0x6f3c18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000083a, 4)` | Load value from memory address |
| 1758 | `0x6f3c18` | **PTRSUB** | `(unique, 0x10000558, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 1759 | `0x6f3c18` | **CAST** | `(unique, 0x1000083a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1760 | `0x6f3c1e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1761 | `0x6f3c1e` | **INT_ADD** | `(unique, 0x1000083e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1762 | `0x6f3c1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1763 | `0x6f3c1e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000083e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1764 | `0x6f3c21` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1765 | `0x6f3c24` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1766 | `0x6f3c24` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000554, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1767 | `0x6f3c24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000842, 4)` | Load value from memory address |
| 1768 | `0x6f3c24` | **PTRSUB** | `(unique, 0x10000554, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 1769 | `0x6f3c24` | **CAST** | `(unique, 0x10000842, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1770 | `0x6f3c2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1771 | `0x6f3c2d` | **CBRANCH** | `` | `(ram, 0x6f3c87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1772 | `0x6f3c2d` | **COPY** | `(unique, 0x10000682, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1773 | `0x6f3c33` | **CALL** | `` | `(ram, 0x6d5d70, 8), (const, 0x1, 4)` | Direct function call |
| 1774 | `0x6f3c33` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x6f3c33` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x6f3c33` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x6f3c33` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x6f3c33` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x6f3c33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x6f3c33` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x6f3c33` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x6f3c33` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x6f3c33` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x6f3c33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x6f3c33` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x6f3c33` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x6f3c33` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x6f3c33` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x6f3c33` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x6f3c33` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x6f3c33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x6f3c33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x6f3c33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1794 | `0x6f3c38` | **INT_ADD** | `(unique, 0x1000084a, 4)` | `(unique, 0x10000846, 4), (const, 0x36, 4)` | Integer addition |
| 1795 | `0x6f3c38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1796 | `0x6f3c38` | **CAST** | `(unique, 0x10000846, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1797 | `0x6f3c38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1798 | `0x6f3c3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000084e, 4)` | Load value from memory address |
| 1799 | `0x6f3c3b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1800 | `0x6f3c3b` | **CAST** | `(unique, 0x1000084e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1801 | `0x6f3c45` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1802 | `0x6f3c48` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 1803 | `0x6f3c4b` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 1804 | `0x6f3c4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100008...` | Store value to memory address |
| 1805 | `0x6f3c4e` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x6f3c4e` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x6f3c4e` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x6f3c4e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x6f3c4e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x6f3c4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x6f3c4e` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x6f3c4e` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x6f3c4e` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x6f3c4e` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x6f3c4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x6f3c4e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xe4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1817 | `0x6f3c4e` | **CAST** | `(unique, 0x10000852, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1818 | `0x6f3c54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000856, 4), (const, 0x7, 1)` | Store value to memory address |
| 1819 | `0x6f3c54` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x6f3c54` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x6f3c54` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x6f3c54` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x6f3c54` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x6f3c54` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x6f3c54` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x6f3c54` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x6f3c54` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x6f3c54` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x6f3c54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x6f3c54` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1831 | `0x6f3c54` | **CAST** | `(unique, 0x10000856, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1832 | `0x6f3c5b` | **INT_ADD** | `(unique, 0x1000085e, 4)` | `(unique, 0x1000085a, 4), (const, 0x3ba, 4)` | Integer addition |
| 1833 | `0x6f3c5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 1834 | `0x6f3c5b` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x6f3c5b` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x6f3c5b` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x6f3c5b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x6f3c5b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x6f3c5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x6f3c5b` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x6f3c5b` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x6f3c5b` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x6f3c5b` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x6f3c5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x6f3c5b` | **CAST** | `(unique, 0x1000085a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1846 | `0x6f3c5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000085e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1847 | `0x6f3c62` | **INT_ADD** | `(unique, 0x10000866, 4)` | `(unique, 0x10000862, 4), (const, 0x36, 4)` | Integer addition |
| 1848 | `0x6f3c62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 1849 | `0x6f3c62` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x6f3c62` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x6f3c62` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x6f3c62` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x6f3c62` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x6f3c62` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x6f3c62` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x6f3c62` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x6f3c62` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x6f3c62` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x6f3c62` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x6f3c62` | **CAST** | `(unique, 0x10000862, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1861 | `0x6f3c62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000866, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1862 | `0x6f3c65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1863 | `0x6f3c65` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x6f3c65` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x6f3c65` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x6f3c65` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x6f3c65` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x6f3c65` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x6f3c65` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x6f3c65` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x6f3c65` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x6f3c65` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x6f3c65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x6f3c65` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xe5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1875 | `0x6f3c6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000086a, 4), (register, 0x...` | Store value to memory address |
| 1876 | `0x6f3c6b` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x6f3c6b` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x6f3c6b` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x6f3c6b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x6f3c6b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x6f3c6b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x6f3c6b` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x6f3c6b` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x6f3c6b` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x6f3c6b` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x6f3c6b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x6f3c6b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x10b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1888 | `0x6f3c6b` | **CAST** | `(unique, 0x1000086a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1889 | `0x6f3c71` | **INT_ADD** | `(unique, 0x10000872, 4)` | `(unique, 0x1000086e, 4), (const, 0x4a6, 4)` | Integer addition |
| 1890 | `0x6f3c71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 2)` | Store value to memory address |
| 1891 | `0x6f3c71` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x6f3c71` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x6f3c71` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x6f3c71` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x6f3c71` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x6f3c71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x6f3c71` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x6f3c71` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x6f3c71` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x6f3c71` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x6f3c71` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x6f3c71` | **CAST** | `(unique, 0x1000086e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1903 | `0x6f3c71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000872, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1904 | `0x6f3c7a` | **INT_ADD** | `(unique, 0x1000087a, 4)` | `(unique, 0x10000876, 4), (const, 0xd, 4)` | Integer addition |
| 1905 | `0x6f3c7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1906 | `0x6f3c7a` | **CAST** | `(unique, 0x10000876, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1907 | `0x6f3c7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1908 | `0x6f3c7d` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 1909 | `0x6f3c7f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1910 | `0x6f3c84` | **INT_ADD** | `(unique, 0x10000882, 4)` | `(unique, 0x1000087e, 4), (const, 0xd, 4)` | Integer addition |
| 1911 | `0x6f3c84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 1912 | `0x6f3c84` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x6f3c84` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x6f3c84` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x6f3c84` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x6f3c84` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x6f3c84` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x6f3c84` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x6f3c84` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x6f3c84` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x6f3c84` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x6f3c84` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x6f3c84` | **CAST** | `(unique, 0x1000087e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1924 | `0x6f3c84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000882, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1925 | `0x6f3c8b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1926 | `0x6f3c8b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000672, 4), (unique, 0x10000676, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0x6f3c8b` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1), (ram, 0x614, 1), (ram, ...` | SSA phi-node: merge values from multiple contro... |
| 1928 | `0x6f3c8b` | **MULTIEQUAL** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1...` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0x6f3c8b` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4), (ram, 0x9690a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1930 | `0x6f3c8b` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0x6f3c8b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 1932 | `0x6f3c8b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1933 | `0x6f3c8b` | **MULTIEQUAL** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (ram, 0xc2b968, 4), (ram, 0xc2b968, 4...` | SSA phi-node: merge values from multiple contro... |
| 1934 | `0x6f3c8b` | **MULTIEQUAL** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1935 | `0x6f3c8b` | **MULTIEQUAL** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (ram, 0xc2b970, 4), (ram, 0xc2b970, 4...` | SSA phi-node: merge values from multiple contro... |
| 1936 | `0x6f3c8b` | **MULTIEQUAL** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (ram, 0xc2b974, 4), (ram, 0xc2b974, 4...` | SSA phi-node: merge values from multiple contro... |
| 1937 | `0x6f3c8b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1938 | `0x6f3c8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1939 | `0x6f3c8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1940 | `0x6f3c8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1941 | `0x6f3c8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1942 | `0x6f3c8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1943 | `0x6f3c8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1944 | `0x6f3c8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1945 | `0x6f3c8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1946 | `0x6f3c8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1947 | `0x6f3c8c` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x18, 4)` | Direct function call |
| 1948 | `0x6f3c8c` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x6f3c8c` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x6f3c8c` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x6f3c8c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x6f3c8c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x6f3c8c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x6f3c8c` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x6f3c8c` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x6f3c8c` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x6f3c8c` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x6f3c8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x6f3c8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x6f3c8c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x6f3c8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x6f3c8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x6f3c8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x6f3c8c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x6f3c8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x6f3c8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x6f3c8c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1968 | `0x6f3c94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1969 | `0x6f3c97` | **CBRANCH** | `` | `(ram, 0x6f3cab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1970 | `0x6f3ca3` | **CALL** | `` | `(ram, 0x4217c0, 8), (register, 0x18, 4), (register, 0xc, ...` | Direct function call |
| 1971 | `0x6f3ca3` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x6f3ca3` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x6f3ca3` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x6f3ca3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x6f3ca3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x6f3ca3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x6f3ca3` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x6f3ca3` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x6f3ca3` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x6f3ca3` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x6f3ca3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x6f3ca3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x6f3ca3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x6f3ca3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x6f3ca3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x6f3ca3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x6f3ca3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x6f3ca3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x6f3ca3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x6f3ca3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1991 | `0x6f3cab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x24c, 4)` | Integer equality comparison (==) |
| 1992 | `0x6f3cab` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x6f3cab` | **MULTIEQUAL** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1994 | `0x6f3cab` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1995 | `0x6f3cab` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 1996 | `0x6f3cab` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 1997 | `0x6f3cab` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1998 | `0x6f3cab` | **MULTIEQUAL** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (ram, 0xc2b968, 4)` | SSA phi-node: merge values from multiple contro... |
| 1999 | `0x6f3cab` | **MULTIEQUAL** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2000 | `0x6f3cab` | **MULTIEQUAL** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (ram, 0xc2b970, 4)` | SSA phi-node: merge values from multiple contro... |
| 2001 | `0x6f3cab` | **MULTIEQUAL** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (ram, 0xc2b974, 4)` | SSA phi-node: merge values from multiple contro... |
| 2002 | `0x6f3cab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2003 | `0x6f3cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2004 | `0x6f3cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2005 | `0x6f3cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2006 | `0x6f3cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2007 | `0x6f3cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2008 | `0x6f3cab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2009 | `0x6f3cab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2010 | `0x6f3cab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2011 | `0x6f3cab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2012 | `0x6f3cb1` | **CBRANCH** | `` | `(ram, 0x6f3d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2013 | `0x6f3cb7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2014 | `0x6f3cb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x24c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2015 | `0x6f3cba` | **CBRANCH** | `` | `(ram, 0x6f3d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2016 | `0x6f3cc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e59f0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2017 | `0x6f3cc7` | **CBRANCH** | `` | `(ram, 0x6f3d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2018 | `0x6f3ccd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2019 | `0x6f3ccd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2020 | `0x6f3cd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2021 | `0x6f3cd2` | **INT_ADD** | `(unique, 0x10000886, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2022 | `0x6f3cd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000886, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2023 | `0x6f3cd5` | **CBRANCH** | `` | `(ram, 0x6f3cda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2024 | `0x6f3cd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2025 | `0x6f3cda` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2026 | `0x6f3cdd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2027 | `0x6f3ce7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (const, 0x404000...` | Direct function call |
| 2028 | `0x6f3ce7` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x6f3ce7` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x6f3ce7` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x6f3ce7` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x6f3ce7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x6f3ce7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x6f3ce7` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x6f3ce7` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x6f3ce7` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x6f3ce7` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x6f3ce7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x6f3ce7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x6f3ce7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x6f3ce7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x6f3ce7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x6f3ce7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x6f3ce7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x6f3ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x6f3ce7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x6f3ce7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2048 | `0x6f3ced` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2049 | `0x6f3cf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0xc, ...` | Direct function call |
| 2050 | `0x6f3cf3` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x6f3cf3` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x6f3cf3` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x6f3cf3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x6f3cf3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x6f3cf3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x6f3cf3` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x6f3cf3` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x6f3cf3` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x6f3cf3` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x6f3cf3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x6f3cf3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x6f3cf3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x6f3cf3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x6f3cf3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x6f3cf3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x6f3cf3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x6f3cf3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x6f3cf3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x6f3cf3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2070 | `0x6f3d03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x612710, 8), (const, 0x4, 4), (const, 0xa8, 4), (r...` | Direct function call |
| 2071 | `0x6f3d03` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x6f3d03` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x6f3d03` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x6f3d03` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x6f3d03` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x6f3d03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x6f3d03` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x6f3d03` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x6f3d03` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x6f3d03` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x6f3d03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x6f3d03` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x6f3d03` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x6f3d03` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x6f3d03` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x6f3d03` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x6f3d03` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x6f3d03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x6f3d03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x6f3d03` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2091 | `0x6f3d0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2092 | `0x6f3d0f` | **CBRANCH** | `` | `(ram, 0x6f3d7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2093 | `0x6f3d11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000053b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2094 | `0x6f3d11` | **INT_AND** | `(unique, 0x1000053b, 4)` | `(ram, 0xc2b974, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2095 | `0x6f3d18` | **CBRANCH** | `` | `(ram, 0x6f3d3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2096 | `0x6f3d1a` | **INT_OR** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 2097 | `0x6f3d21` | **COPY** | `(ram, 0xc2b968, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2098 | `0x6f3d2b` | **COPY** | `(ram, 0xc2b96c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2099 | `0x6f3d35` | **COPY** | `(ram, 0xc2b970, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2100 | `0x6f3d3f` | **MULTIEQUAL** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (ram, 0xc2b968, 4)` | SSA phi-node: merge values from multiple contro... |
| 2101 | `0x6f3d3f` | **MULTIEQUAL** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x6f3d3f` | **MULTIEQUAL** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (ram, 0xc2b970, 4)` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x6f3d3f` | **MULTIEQUAL** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (ram, 0xc2b974, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2104 | `0x6f3d67` | **CALL** | `` | `(ram, 0x5e7cb0, 8), (register, 0x18, 4), (ram, 0xc2b968, ...` | Direct function call |
| 2105 | `0x6f3d67` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x6f3d67` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x6f3d67` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x6f3d67` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x6f3d67` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x6f3d67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x6f3d67` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x6f3d67` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x6f3d67` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x6f3d67` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x6f3d67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x6f3d67` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x6f3d67` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x6f3d67` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x6f3d67` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x6f3d67` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x6f3d67` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x6f3d67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x6f3d67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x6f3d67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2125 | `0x6f3d76` | **CALL** | `` | `(ram, 0x46ff20, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 2126 | `0x6f3d76` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x6f3d76` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x6f3d76` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x6f3d76` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x6f3d76` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x6f3d76` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x6f3d76` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x6f3d76` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x6f3d76` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x6f3d76` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x6f3d76` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x6f3d76` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x6f3d76` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x6f3d76` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x6f3d76` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x6f3d76` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x6f3d76` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x6f3d76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x6f3d76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x6f3d76` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2146 | `0x6f3d7b` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1), (ram, 0x614, 1), (ram, ...` | SSA phi-node: merge values from multiple contro... |
| 2147 | `0x6f3d7b` | **MULTIEQUAL** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1...` | SSA phi-node: merge values from multiple contro... |
| 2148 | `0x6f3d7b` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4), (ram, 0x9690a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2149 | `0x6f3d7b` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 2150 | `0x6f3d7b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 2151 | `0x6f3d7b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2152 | `0x6f3d7b` | **MULTIEQUAL** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (ram, 0xc2b968, 4), (ram, 0xc2b968, 4...` | SSA phi-node: merge values from multiple contro... |
| 2153 | `0x6f3d7b` | **MULTIEQUAL** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2154 | `0x6f3d7b` | **MULTIEQUAL** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (ram, 0xc2b970, 4), (ram, 0xc2b970, 4...` | SSA phi-node: merge values from multiple contro... |
| 2155 | `0x6f3d7b` | **MULTIEQUAL** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (ram, 0xc2b974, 4), (ram, 0xc2b974, 4...` | SSA phi-node: merge values from multiple contro... |
| 2156 | `0x6f3d7b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2157 | `0x6f3d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2158 | `0x6f3d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2159 | `0x6f3d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2160 | `0x6f3d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2161 | `0x6f3d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2162 | `0x6f3d7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2163 | `0x6f3d7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2164 | `0x6f3d7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2165 | `0x6f3d7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2166 | `0x6f3d7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x64, 4)` | Direct function call |
| 2167 | `0x6f3d7f` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x6f3d7f` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x6f3d7f` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x6f3d7f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x6f3d7f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x6f3d7f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x6f3d7f` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x6f3d7f` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x6f3d7f` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x6f3d7f` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x6f3d7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x6f3d7f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x6f3d7f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x6f3d7f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x6f3d7f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x6f3d7f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x6f3d7f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x6f3d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x6f3d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x6f3d7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2187 | `0x6f3d84` | **INT_ADD** | `(unique, 0x1000088e, 4)` | `(unique, 0x1000088a, 4), (const, 0xb, 4)` | Integer addition |
| 2188 | `0x6f3d84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2189 | `0x6f3d84` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2190 | `0x6f3d84` | **CAST** | `(unique, 0x1000088a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2191 | `0x6f3d84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2192 | `0x6f3d8d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0x10000892, 4)` | Signed integer less-than (<) |
| 2193 | `0x6f3d8d` | **CBRANCH** | `` | `(ram, 0x6f3d98, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 2194 | `0x6f3d8d` | **CAST** | `(unique, 0x10000892, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2195 | `0x6f3d8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000896, 4), (const, 0xfff...` | Store value to memory address |
| 2196 | `0x6f3d8f` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x6f3d8f` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x6f3d8f` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x6f3d8f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x6f3d8f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x6f3d8f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x6f3d8f` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x6f3d8f` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x6f3d8f` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x6f3d8f` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x6f3d8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x6f3d8f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x117, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2208 | `0x6f3d8f` | **CAST** | `(unique, 0x10000896, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2209 | `0x6f3d98` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 2210 | `0x6f3d98` | **MULTIEQUAL** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 2211 | `0x6f3d98` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2212 | `0x6f3d98` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 2213 | `0x6f3d98` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2214 | `0x6f3d98` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2215 | `0x6f3d98` | **MULTIEQUAL** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (ram, 0xc2b968, 4)` | SSA phi-node: merge values from multiple contro... |
| 2216 | `0x6f3d98` | **MULTIEQUAL** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2217 | `0x6f3d98` | **MULTIEQUAL** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (ram, 0xc2b970, 4)` | SSA phi-node: merge values from multiple contro... |
| 2218 | `0x6f3d98` | **MULTIEQUAL** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (ram, 0xc2b974, 4)` | SSA phi-node: merge values from multiple contro... |
| 2219 | `0x6f3d98` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2220 | `0x6f3d9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x64, 4)` | Direct function call |
| 2221 | `0x6f3d9c` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x6f3d9c` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x6f3d9c` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x6f3d9c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x6f3d9c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x6f3d9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x6f3d9c` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x6f3d9c` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x6f3d9c` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x6f3d9c` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x6f3d9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x6f3d9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x6f3d9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x6f3d9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x6f3d9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x6f3d9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x6f3d9c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x6f3d9c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x6f3d9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x6f3d9c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2241 | `0x6f3da1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000089a, 4)` | Load value from memory address |
| 2242 | `0x6f3da1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2243 | `0x6f3da1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 2244 | `0x6f3da1` | **CAST** | `(unique, 0x1000089a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2245 | `0x6f3daa` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0x1000089e, 4)` | Signed integer less-than (<) |
| 2246 | `0x6f3daa` | **CBRANCH** | `` | `(ram, 0x6f3db6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 2247 | `0x6f3daa` | **CAST** | `(unique, 0x1000089e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2248 | `0x6f3dac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 4)` | Store value to memory address |
| 2249 | `0x6f3dac` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x6f3dac` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x6f3dac` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x6f3dac` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x6f3dac` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x6f3dac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x6f3dac` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x6f3dac` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x6f3dac` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x6f3dac` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x6f3dac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x6f3dac` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x13e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2261 | `0x6f3db6` | **LOAD** | `(unique, 0x10000669, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2262 | `0x6f3db6` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 2263 | `0x6f3db6` | **MULTIEQUAL** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 2264 | `0x6f3db6` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2265 | `0x6f3db6` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 2266 | `0x6f3db6` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2267 | `0x6f3db6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2268 | `0x6f3db6` | **MULTIEQUAL** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (ram, 0xc2b968, 4)` | SSA phi-node: merge values from multiple contro... |
| 2269 | `0x6f3db6` | **MULTIEQUAL** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2270 | `0x6f3db6` | **MULTIEQUAL** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (ram, 0xc2b970, 4)` | SSA phi-node: merge values from multiple contro... |
| 2271 | `0x6f3db6` | **MULTIEQUAL** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (ram, 0xc2b974, 4)` | SSA phi-node: merge values from multiple contro... |
| 2272 | `0x6f3db6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2273 | `0x6f3db6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 2274 | `0x6f3db6` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000669, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2275 | `0x6f3db9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2276 | `0x6f3dbb` | **CBRANCH** | `` | `(ram, 0x6f3dd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2277 | `0x6f3dbd` | **INT_ADD** | `(unique, 0x100008a6, 4)` | `(unique, 0x100008a2, 4), (const, 0x3, 4)` | Integer addition |
| 2278 | `0x6f3dbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2279 | `0x6f3dbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 2280 | `0x6f3dbd` | **CAST** | `(unique, 0x100008a2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2281 | `0x6f3dbd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2282 | `0x6f3dc1` | **CBRANCH** | `` | `(ram, 0x6f3dd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2283 | `0x6f3dc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008be, 4), (unique, 0x17...` | Store value to memory address |
| 2284 | `0x6f3dc3` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x6f3dc3` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x6f3dc3` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x6f3dc3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x6f3dc3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x6f3dc3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x6f3dc3` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x6f3dc3` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x6f3dc3` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x6f3dc3` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x6f3dc3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x6f3dc3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x10d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2296 | `0x6f3dc3` | **CAST** | `(unique, 0x100008be, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2297 | `0x6f3dc9` | **INT_ADD** | `(unique, 0x100008c6, 4)` | `(unique, 0x100008c2, 4), (const, 0x3, 4)` | Integer addition |
| 2298 | `0x6f3dc9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2299 | `0x6f3dc9` | **CAST** | `(unique, 0x100008c2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2300 | `0x6f3dc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2301 | `0x6f3dcc` | **INT_ADD** | `(unique, 0x100008ce, 4)` | `(unique, 0x100008ca, 4), (const, 0x435, 4)` | Integer addition |
| 2302 | `0x6f3dcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 2303 | `0x6f3dcc` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x6f3dcc` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x6f3dcc` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x6f3dcc` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x6f3dcc` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x6f3dcc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x6f3dcc` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x6f3dcc` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x6f3dcc` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x6f3dcc` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x6f3dcc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x6f3dcc` | **CAST** | `(unique, 0x100008ca, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 2315 | `0x6f3dcc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2316 | `0x6f3dd2` | **BRANCH** | `` | `(ram, 0x6f3dec, 1)` | Unconditional jump to target address |
| | | | | | |
| 2317 | `0x6f3dd4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2318 | `0x6f3dd8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Signed integer less-than (<) |
| 2319 | `0x6f3dd8` | **CBRANCH** | `` | `(ram, 0x6f3dec, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2320 | `0x6f3dda` | **LOAD** | `(unique, 0x1000066b, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2321 | `0x6f3dda` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x10d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2322 | `0x6f3dda` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000066b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2323 | `0x6f3de0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008aa, 4), (unique, 0x17...` | Store value to memory address |
| 2324 | `0x6f3de0` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x6f3de0` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x6f3de0` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x6f3de0` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x6f3de0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x6f3de0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x6f3de0` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x6f3de0` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x6f3de0` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x6f3de0` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x6f3de0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x6f3de0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 2336 | `0x6f3de0` | **CAST** | `(unique, 0x100008aa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2337 | `0x6f3de3` | **INT_ADD** | `(unique, 0x100008b2, 4)` | `(unique, 0x100008ae, 4), (const, 0x435, 4)` | Integer addition |
| 2338 | `0x6f3de3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2339 | `0x6f3de3` | **CAST** | `(unique, 0x100008ae, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 2340 | `0x6f3de3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2341 | `0x6f3de9` | **INT_ADD** | `(unique, 0x100008ba, 4)` | `(unique, 0x100008b6, 4), (const, 0x3, 4)` | Integer addition |
| 2342 | `0x6f3de9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 2343 | `0x6f3de9` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x6f3de9` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x6f3de9` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x6f3de9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x6f3de9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x6f3de9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x6f3de9` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x6f3de9` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x6f3de9` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x6f3de9` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x6f3de9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x6f3de9` | **CAST** | `(unique, 0x100008b6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2355 | `0x6f3de9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2356 | `0x6f3dec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2357 | `0x6f3dec` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 2358 | `0x6f3dec` | **MULTIEQUAL** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 2359 | `0x6f3dec` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2360 | `0x6f3dec` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 2361 | `0x6f3dec` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2362 | `0x6f3dec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2363 | `0x6f3dec` | **MULTIEQUAL** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (ram, 0xc2b968, 4), (ram, 0xc2b968, 4)` | SSA phi-node: merge values from multiple contro... |
| 2364 | `0x6f3dec` | **MULTIEQUAL** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2365 | `0x6f3dec` | **MULTIEQUAL** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (ram, 0xc2b970, 4), (ram, 0xc2b970, 4)` | SSA phi-node: merge values from multiple contro... |
| 2366 | `0x6f3dec` | **MULTIEQUAL** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (ram, 0xc2b974, 4), (ram, 0xc2b974, 4)` | SSA phi-node: merge values from multiple contro... |
| 2367 | `0x6f3dec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2368 | `0x6f3dec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2369 | `0x6f3df2` | **CALL** | `` | `(ram, 0x732b00, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 2370 | `0x6f3df2` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x6f3df2` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x6f3df2` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x6f3df2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x6f3df2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x6f3df2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x6f3df2` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x6f3df2` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x6f3df2` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x6f3df2` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x6f3df2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x6f3df2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x6f3df2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x6f3df2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x6f3df2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x6f3df2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x6f3df2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x6f3df2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x6f3df2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x6f3df2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2390 | `0x6f3dfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 2391 | `0x6f3dff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2392 | `0x6f3dff` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2393 | `0x6f3e02` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100008d2, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 2394 | `0x6f3e02` | **CAST** | `(unique, 0x100008d2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2395 | `0x6f3e0b` | **INT_SDIV** | `(unique, 0x10000510, 4)` | `(register, 0x18, 4), (const, 0xa18, 4)` | Signed integer division |
| | | | | | |
| 2396 | `0x6f3e15` | **INT_ADD** | `(unique, 0x100008d6, 4)` | `(unique, 0x17200, 4), (unique, 0x10000510, 4)` | Integer addition |
| 2397 | `0x6f3e15` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2398 | `0x6f3e15` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2399 | `0x6f3e1a` | **INT_MULT** | `(unique, 0x100004ea, 2)` | `(unique, 0x10000506, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 2400 | `0x6f3e20` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x100004e8, 2), (unique, 0x100004ea, 2)` | Integer addition |
| | | | | | |
| 2401 | `0x6f3e22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 2402 | `0x6f3e22` | **INT_ZEXT** | `(unique, 0x100004e8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2403 | `0x6f3e22` | **SUBPIECE** | `(unique, 0x10000506, 2)` | `(unique, 0x10000510, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2404 | `0x6f3e22` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x6f3e22` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x6f3e22` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x6f3e22` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x6f3e22` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x6f3e22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x6f3e22` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x6f3e22` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x6f3e22` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x6f3e22` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x6f3e22` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2415 | `0x6f3e28` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2416 | `0x6f3e28` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100008da, 2)` | Zero-extend integer to a larger bit-width |
| 2417 | `0x6f3e28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 2418 | `0x6f3e28` | **CAST** | `(unique, 0x100008da, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 2419 | `0x6f3e32` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100008dc, 4), (const, 0xffffffff, 4)` | Signed integer less-than (<) |
| 2420 | `0x6f3e32` | **CBRANCH** | `` | `(ram, 0x6f3e39, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 2421 | `0x6f3e32` | **CAST** | `(unique, 0x100008dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2422 | `0x6f3e34` | **INT_SUB** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 2423 | `0x6f3e35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 2424 | `0x6f3e35` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x6f3e35` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x6f3e35` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x6f3e35` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x6f3e35` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x6f3e35` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x6f3e35` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x6f3e35` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x6f3e35` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x6f3e35` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x6f3e35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2435 | `0x6f3e39` | **MULTIEQUAL** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (ram, 0x614, 1)` | SSA phi-node: merge values from multiple contro... |
| 2436 | `0x6f3e39` | **MULTIEQUAL** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (ram, 0x8e59f0, 1)` | SSA phi-node: merge values from multiple contro... |
| 2437 | `0x6f3e39` | **MULTIEQUAL** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (ram, 0x9690a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2438 | `0x6f3e39` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 2439 | `0x6f3e39` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2440 | `0x6f3e39` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2441 | `0x6f3e39` | **MULTIEQUAL** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (ram, 0xc2b968, 4)` | SSA phi-node: merge values from multiple contro... |
| 2442 | `0x6f3e39` | **MULTIEQUAL** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (ram, 0xc2b96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2443 | `0x6f3e39` | **MULTIEQUAL** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (ram, 0xc2b970, 4)` | SSA phi-node: merge values from multiple contro... |
| 2444 | `0x6f3e39` | **MULTIEQUAL** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (ram, 0xc2b974, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2445 | `0x6f3e3f` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2446 | `0x6f3e42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008e0, 4), (register, 0x...` | Store value to memory address |
| 2447 | `0x6f3e42` | **INDIRECT** | `(ram, 0x614, 1)` | `(ram, 0x614, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x6f3e42` | **INDIRECT** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x6f3e42` | **INDIRECT** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x6f3e42` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x6f3e42` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x6f3e42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x6f3e42` | **INDIRECT** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x6f3e42` | **INDIRECT** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x6f3e42` | **INDIRECT** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x6f3e42` | **INDIRECT** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x6f3e42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 2458 | `0x6f3e42` | **CAST** | `(unique, 0x100008e0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2459 | `0x6f3e45` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 2460 | `0x6f3e45` | **COPY** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1)` | Direct copy/assignment of a value |
| 2461 | `0x6f3e45` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 2462 | `0x6f3e45` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 2463 | `0x6f3e45` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2464 | `0x6f3e45` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2465 | `0x6f3e45` | **COPY** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4)` | Direct copy/assignment of a value |
| 2466 | `0x6f3e45` | **COPY** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4)` | Direct copy/assignment of a value |
| 2467 | `0x6f3e45` | **COPY** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4)` | Direct copy/assignment of a value |
| 2468 | `0x6f3e45` | **COPY** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2469 | `0x6f3e4f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2470 | `0x6f3e5a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2471 | `0x6f3e5a` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 2472 | `0x6f3e5a` | **COPY** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1)` | Direct copy/assignment of a value |
| 2473 | `0x6f3e5a` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 2474 | `0x6f3e5a` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 2475 | `0x6f3e5a` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2476 | `0x6f3e5a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2477 | `0x6f3e5a` | **COPY** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4)` | Direct copy/assignment of a value |
| 2478 | `0x6f3e5a` | **COPY** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4)` | Direct copy/assignment of a value |
| 2479 | `0x6f3e5a` | **COPY** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4)` | Direct copy/assignment of a value |
| 2480 | `0x6f3e5a` | **COPY** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4)` | Direct copy/assignment of a value |
| 2481 | `0x6f3e5a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2482 | `0x6f3e5a` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 2483 | `0x6f3e5a` | **COPY** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1)` | Direct copy/assignment of a value |
| 2484 | `0x6f3e5a` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 2485 | `0x6f3e5a` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 2486 | `0x6f3e5a` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2487 | `0x6f3e5a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2488 | `0x6f3e5a` | **COPY** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4)` | Direct copy/assignment of a value |
| 2489 | `0x6f3e5a` | **COPY** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4)` | Direct copy/assignment of a value |
| 2490 | `0x6f3e5a` | **COPY** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4)` | Direct copy/assignment of a value |
| 2491 | `0x6f3e5a` | **COPY** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4)` | Direct copy/assignment of a value |
| 2492 | `0x6f3e5a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2493 | `0x6f3e5a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2494 | `0x6f3e5a` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 2495 | `0x6f3e5a` | **COPY** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1)` | Direct copy/assignment of a value |
| 2496 | `0x6f3e5a` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 2497 | `0x6f3e5a` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 2498 | `0x6f3e5a` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 2499 | `0x6f3e5a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2500 | `0x6f3e5a` | **COPY** | `(ram, 0xc2b968, 4)` | `(ram, 0xc2b968, 4)` | Direct copy/assignment of a value |
| 2501 | `0x6f3e5a` | **COPY** | `(ram, 0xc2b96c, 4)` | `(ram, 0xc2b96c, 4)` | Direct copy/assignment of a value |
| 2502 | `0x6f3e5a` | **COPY** | `(ram, 0xc2b970, 4)` | `(ram, 0xc2b970, 4)` | Direct copy/assignment of a value |
| 2503 | `0x6f3e5a` | **COPY** | `(ram, 0xc2b974, 4)` | `(ram, 0xc2b974, 4)` | Direct copy/assignment of a value |
| 2504 | `0x6f3e5a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 2505 | `0x6f3e5a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2506 | `0x6f3e5a` | **COPY** | `(ram, 0x614, 1)` | `(ram, 0x614, 1)` | Direct copy/assignment of a value |
| 2507 | `0x6f3e5a` | **COPY** | `(ram, 0x8e59f0, 1)` | `(ram, 0x8e59f0, 1)` | Direct copy/assignment of a value |
| 2508 | `0x6f3e5a` | **COPY** | `(ram, 0x9690a0, 4)` | `(ram, 0x9690a0, 4)` | Direct copy/assignment of a value |
| 2509 | `0x6f3e5a` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |

---

[Next part →](pcode_4.md)