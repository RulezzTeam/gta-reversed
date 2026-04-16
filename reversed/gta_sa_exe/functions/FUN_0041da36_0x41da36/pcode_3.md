_Part 3 of 12_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1616 | `0x41e110` | **INT_ADD** | `(unique, 0x10002dd3, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1617 | `0x41e110` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1618 | `0x41e110` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002dd3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1619 | `0x41e117` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1620 | `0x41e117` | **FLOAT_SUB** | `(unique, 0x1000084e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1621 | `0x41e117` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1622 | `0x41e123` | **FLOAT_MULT** | `(unique, 0x10000852, 4)` | `(unique, 0x1000084e, 4), (unique, 0x10000836, 4)` | Floating-point multiplication |
| | | | | | |
| 1623 | `0x41e127` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1624 | `0x41e129` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd88, 4)` | Load value from memory address |
| 1625 | `0x41e129` | **FLOAT_SUB** | `(unique, 0x1000087a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1626 | `0x41e12b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1627 | `0x41e12e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 1628 | `0x41e12e` | **FLOAT_SUB** | `(unique, 0x10000886, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1629 | `0x41e130` | **FLOAT_MULT** | `(unique, 0x10000872, 4)` | `(unique, 0x10000886, 4), (unique, 0x1000087a, 4)` | Floating-point multiplication |
| | | | | | |
| 1630 | `0x41e132` | **FLOAT_ADD** | `(unique, 0x10000862, 4)` | `(unique, 0x10000872, 4), (unique, 0x10000852, 4)` | Floating-point addition |
| | | | | | |
| 1631 | `0x41e134` | **FLOAT_SQRT** | `(unique, 0x1000086a, 4)` | `(unique, 0x10000862, 4)` | Floating-point square root |
| | | | | | |
| 1632 | `0x41e13a` | **CALL** | `(unique, 0x10002dd7, 10)` | `(ram, 0x41bf70, 8), (stack, 0x4, 4)` | Direct function call |
| 1633 | `0x41e13a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x41e13a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x41e13a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x41e13a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x41e13a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x41e13a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x41e13a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x41e13a` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x41e13a` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x41e13a` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x41e13a` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x41e13a` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x41e13a` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x41e13a` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x41e13a` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x41e13a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x41e13a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x41e13a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f7c, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x41e13a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002dd7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1652 | `0x41e13f` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x1000086a, 4)` | P-code operation |
| 1653 | `0x41e13f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 1654 | `0x41e14d` | **CBRANCH** | `` | `(ram, 0x41e18b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1655 | `0x41e151` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1656 | `0x41e15b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1657 | `0x41e15b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x41e15b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x41e15b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x41e15b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x41e15b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x41e15b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x41e15b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x41e15b` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x41e15b` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x41e15b` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x41e15b` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x41e15b` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x41e15b` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x41e15b` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x41e15b` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x41e15b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x41e15b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x41e15b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1675 | `0x41e165` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x42f870, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 1676 | `0x41e165` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x41e165` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x41e165` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x41e165` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x41e165` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x41e165` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x41e165` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x41e165` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x41e165` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x41e165` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x41e165` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x41e165` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x41e165` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x41e165` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x41e165` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x41e165` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x41e165` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x41e165` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1694 | `0x41e16d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1695 | `0x41e16f` | **CBRANCH** | `` | `(ram, 0x41e29e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1696 | `0x41e175` | **INT_ADD** | `(unique, 0x10002e21, 4)` | `(unique, 0x10002e1d, 4), (const, 0x3ba, 4)` | Integer addition |
| 1697 | `0x41e175` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 1698 | `0x41e175` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x41e175` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x41e175` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x41e175` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x41e175` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x41e175` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x41e175` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fe8, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x41e175` | **CAST** | `(unique, 0x10002e1d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1706 | `0x41e175` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002e21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1707 | `0x41e17c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1708 | `0x41e17c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2feb, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x41e17c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2feb, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x41e17c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2feb, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x41e17c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2feb, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x41e17c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2feb, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x41e17c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2feb, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x41e17c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2feb, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x41e17c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x145, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1716 | `0x41e186` | **BRANCH** | `` | `(ram, 0x41e297, 1)` | Unconditional jump to target address |
| | | | | | |
| 1717 | `0x41e18d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1718 | `0x41e18d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x41e18d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x41e18d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x41e18d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x41e18d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x41e18d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x41e18d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x41e18d` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x41e18d` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x41e18d` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x41e18d` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x41e18d` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x41e18d` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x41e18d` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x41e18d` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x41e18d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x41e18d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x41e18d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3023, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1736 | `0x41e195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1737 | `0x41e197` | **CBRANCH** | `` | `(ram, 0x41e1e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1738 | `0x41e19d` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1739 | `0x41e19d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x41e19d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x41e19d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x41e19d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x41e19d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x41e19d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x41e19d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x41e19d` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x41e19d` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x41e19d` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x41e19d` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x41e19d` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x41e19d` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x41e19d` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x41e19d` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x41e19d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x41e19d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x41e19d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x303f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1757 | `0x41e1a8` | **CALL** | `(unique, 0x10002de1, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1758 | `0x41e1a8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x41e1a8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x41e1a8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x41e1a8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x41e1a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x41e1a8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x41e1a8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x41e1a8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x41e1a8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x41e1a8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x41e1a8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x41e1a8` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x41e1a8` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x41e1a8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x41e1a8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x41e1a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x41e1a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x41e1a8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x304d, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x41e1a8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002de1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1777 | `0x41e1ad` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3d23d70a, 4)` | P-code operation |
| 1778 | `0x41e1ad` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 1779 | `0x41e1b8` | **CBRANCH** | `` | `(ram, 0x41e1e3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1780 | `0x41e1d5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1781 | `0x41e1d5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x41e1d5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x41e1d5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x41e1d5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x41e1d5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x41e1d5` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x41e1d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x41e1d5` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x41e1d5` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x41e1d5` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x41e1d5` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x41e1d5` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x41e1d5` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x41e1d5` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x41e1d5` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x41e1d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x41e1d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x41e1d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3090, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1799 | `0x41e1da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10002def, 4), (register, 0x...` | Store value to memory address |
| 1800 | `0x41e1da` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3093, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x41e1da` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3093, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x41e1da` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3093, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x41e1da` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3093, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x41e1da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3093, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x41e1da` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3093, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x41e1da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3093, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x41e1da` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x137, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1808 | `0x41e1da` | **CAST** | `(unique, 0x10002def, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1809 | `0x41e1e1` | **BRANCH** | `` | `(ram, 0x41e1ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 1810 | `0x41e1e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10002deb, 4), (const, 0x0, 2)` | Store value to memory address |
| 1811 | `0x41e1e3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x31a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x41e1e3` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1813 | `0x41e1e3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x31a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x41e1e3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1815 | `0x41e1e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x41e1e3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1817 | `0x41e1e3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x31a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x41e1e3` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1819 | `0x41e1e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x41e1e3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1821 | `0x41e1e3` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x31a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x41e1e3` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1823 | `0x41e1e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x41e1e3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1825 | `0x41e1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x41e1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x41e1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 1828 | `0x41e1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 1829 | `0x41e1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1830 | `0x41e1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1831 | `0x41e1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1832 | `0x41e1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1833 | `0x41e1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1834 | `0x41e1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1835 | `0x41e1e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1836 | `0x41e1e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x137, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1837 | `0x41e1e3` | **CAST** | `(unique, 0x10002deb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1838 | `0x41e1ec` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1839 | `0x41e1ec` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1840 | `0x41e1ec` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1841 | `0x41e1ec` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1842 | `0x41e1ec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1843 | `0x41e1ec` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1844 | `0x41e1ec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1845 | `0x41e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 1846 | `0x41e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 1847 | `0x41e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 1848 | `0x41e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 1849 | `0x41e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1850 | `0x41e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1851 | `0x41e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1852 | `0x41e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1853 | `0x41e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1854 | `0x41e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1855 | `0x41e1ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1856 | `0x41e1f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1857 | `0x41e1f0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x41e1f0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x41e1f0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x41e1f0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x41e1f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x41e1f0` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x41e1f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x41e1f0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x41e1f0` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x41e1f0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x41e1f0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x41e1f0` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x41e1f0` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x41e1f0` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x41e1f0` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x41e1f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x41e1f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x41e1f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x309d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1875 | `0x41e1f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1876 | `0x41e1fa` | **CBRANCH** | `` | `(ram, 0x41e23f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1877 | `0x41e200` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1878 | `0x41e200` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x41e200` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x41e200` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x41e200` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x41e200` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x41e200` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x41e200` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x41e200` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x41e200` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x41e200` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x41e200` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x41e200` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x41e200` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x41e200` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x41e200` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x41e200` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x41e200` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x41e200` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1896 | `0x41e20a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1d90, 8)` | Direct function call |
| 1897 | `0x41e20a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x41e20a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x41e20a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x41e20a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x41e20a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x41e20a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x41e20a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x41e20a` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x41e20a` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x41e20a` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x41e20a` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x41e20a` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x41e20a` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x41e20a` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x41e20a` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x41e20a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x41e20a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x41e20a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1915 | `0x41e20f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1916 | `0x41e211` | **CBRANCH** | `` | `(ram, 0x41e23f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1917 | `0x41e217` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1918 | `0x41e217` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x41e217` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x41e217` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x41e217` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x41e217` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x41e217` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x41e217` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x41e217` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x41e217` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x41e217` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x41e217` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x41e217` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x41e217` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x41e217` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x41e217` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x41e217` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x41e217` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x41e217` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1936 | `0x41e222` | **CALL** | `(unique, 0x10002df3, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1937 | `0x41e222` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x41e222` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x41e222` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x41e222` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x41e222` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x41e222` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x41e222` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x41e222` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x41e222` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x41e222` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x41e222` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x41e222` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x41e222` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x41e222` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x41e222` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x41e222` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x41e222` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x41e222` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x41e222` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002df3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1956 | `0x41e227` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3d23d70a, 4)` | P-code operation |
| 1957 | `0x41e227` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 1958 | `0x41e232` | **CBRANCH** | `` | `(ram, 0x41e29e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1959 | `0x41e234` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10002dfd, 4)` | Load value from memory address |
| 1960 | `0x41e234` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x137, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1961 | `0x41e234` | **CAST** | `(unique, 0x10002dfd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1962 | `0x41e23d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x9c5, 2)` | Unsigned integer less-than (<) |
| 1963 | `0x41e23d` | **CBRANCH** | `` | `(ram, 0x41e29e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1964 | `0x41e23f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002e01, 4)` | Load value from memory address |
| 1965 | `0x41e23f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1966 | `0x41e23f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1967 | `0x41e23f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1968 | `0x41e23f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1969 | `0x41e23f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1970 | `0x41e23f` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1971 | `0x41e23f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1972 | `0x41e23f` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1973 | `0x41e23f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1974 | `0x41e23f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 1975 | `0x41e23f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 1976 | `0x41e23f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 1977 | `0x41e23f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 1978 | `0x41e23f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1979 | `0x41e23f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1980 | `0x41e23f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x41e23f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x41e23f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x41e23f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1984 | `0x41e23f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x41e23f` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1986 | `0x41e23f` | **CAST** | `(unique, 0x10002e01, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1987 | `0x41e246` | **CBRANCH** | `` | `(ram, 0x41fadb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1988 | `0x41e24c` | **INT_ADD** | `(unique, 0x10002e09, 4)` | `(unique, 0x10002e05, 4), (const, 0x22, 4)` | Integer addition |
| 1989 | `0x41e24c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1990 | `0x41e24c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer inequality comparison (!=) |
| 1991 | `0x41e24c` | **CAST** | `(unique, 0x10002e05, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1992 | `0x41e24c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002e09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1993 | `0x41e252` | **CBRANCH** | `` | `(ram, 0x41e25c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1994 | `0x41e254` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10002e0d, 4)` | Load value from memory address |
| 1995 | `0x41e254` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1996 | `0x41e254` | **CAST** | `(unique, 0x10002e0d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1997 | `0x41e25a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x2710, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 1998 | `0x41e25a` | **CBRANCH** | `` | `(ram, 0x41e29e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1999 | `0x41e260` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000086a, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 2000 | `0x41e26b` | **CBRANCH** | `` | `(ram, 0x41e29e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2001 | `0x41e26e` | **CALL** | `` | `(ram, 0x41c760, 8), (stack, 0x4, 4)` | Direct function call |
| 2002 | `0x41e26e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x41e26e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x41e26e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x41e26e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x41e26e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x41e26e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x41e26e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x41e26e` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x41e26e` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x41e26e` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x41e26e` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x41e26e` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x41e26e` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x41e26e` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x41e26e` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x41e26e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x41e26e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x41e26e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x317f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2020 | `0x41e275` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10002e11, 4), (const, 0x0, 1)` | Store value to memory address |
| 2021 | `0x41e275` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3185, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x41e275` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3185, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x41e275` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3185, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x41e275` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3185, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x41e275` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3185, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x41e275` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3185, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x41e275` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3185, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x41e275` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2029 | `0x41e275` | **CAST** | `(unique, 0x10002e11, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2030 | `0x41e27c` | **INT_ADD** | `(unique, 0x10002e19, 4)` | `(unique, 0x10002e15, 4), (const, 0x3ba, 4)` | Integer addition |
| 2031 | `0x41e27c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 2032 | `0x41e27c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3188, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x41e27c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3188, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x41e27c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3188, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x41e27c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3188, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x41e27c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3188, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x41e27c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3188, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x41e27c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3188, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x41e27c` | **CAST** | `(unique, 0x10002e15, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2040 | `0x41e27c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002e19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2041 | `0x41e283` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2042 | `0x41e283` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x41e283` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x41e283` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x41e283` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x41e283` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x41e283` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x41e283` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x41e283` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x41e283` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x41e283` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x41e283` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x41e283` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x41e283` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x41e283` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x41e283` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x41e283` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x41e283` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x41e283` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x318b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2060 | `0x41e28d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 2061 | `0x41e28d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x41e28d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x41e28d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x41e28d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x41e28d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x41e28d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x41e28d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x41e28d` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x41e28d` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x41e28d` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x41e28d` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x41e28d` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x41e28d` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x41e28d` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x41e28d` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x41e28d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x41e28d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x41e28d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2079 | `0x41e295` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 2080 | `0x41e295` | **CBRANCH** | `` | `(ram, 0x41e29e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2081 | `0x41e297` | **INT_ADD** | `(unique, 0x10002e29, 4)` | `(unique, 0x10002e25, 4), (const, 0x42d, 4)` | Integer addition |
| 2082 | `0x41e297` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2083 | `0x41e297` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x7f, 1)` | Bitwise AND |
| 2084 | `0x41e297` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 2085 | `0x41e297` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2ff2, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x41e297` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2087 | `0x41e297` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2ff2, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x41e297` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2089 | `0x41e297` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ff2, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x41e297` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2091 | `0x41e297` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2ff2, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x41e297` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 2093 | `0x41e297` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ff2, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x41e297` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2095 | `0x41e297` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2ff2, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x41e297` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2097 | `0x41e297` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ff2, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x41e297` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2099 | `0x41e297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 2100 | `0x41e297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 2101 | `0x41e297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x41e297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x41e297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 2104 | `0x41e297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 2105 | `0x41e297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 2106 | `0x41e297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 2107 | `0x41e297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2108 | `0x41e297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2109 | `0x41e297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2110 | `0x41e297` | **CAST** | `(unique, 0x10002e25, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2111 | `0x41e297` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002e29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2112 | `0x41e29e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002e2d, 4)` | Load value from memory address |
| 2113 | `0x41e29e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 2114 | `0x41e29e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2115 | `0x41e29e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 2116 | `0x41e29e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2117 | `0x41e29e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2118 | `0x41e29e` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 2119 | `0x41e29e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2120 | `0x41e29e` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2121 | `0x41e29e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2122 | `0x41e29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 2123 | `0x41e29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 2124 | `0x41e29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 2125 | `0x41e29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 2126 | `0x41e29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 2127 | `0x41e29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 2128 | `0x41e29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 2129 | `0x41e29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 2130 | `0x41e29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2131 | `0x41e29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2132 | `0x41e29e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2133 | `0x41e29e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2134 | `0x41e29e` | **CAST** | `(unique, 0x10002e2d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2135 | `0x41e2a5` | **CBRANCH** | `` | `(ram, 0x41fadb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2136 | `0x41e2ac` | **CALL** | `` | `(ram, 0x41d3d0, 8), (stack, 0x4, 4)` | Direct function call |
| 2137 | `0x41e2ac` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x300d, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x41e2ac` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x300d, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x41e2ac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x300d, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x41e2ac` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x300d, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x41e2ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x300d, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x41e2ac` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x300d, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x41e2ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x300d, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x41e2ac` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x300d, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x41e2ac` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x300d, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x41e2ac` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x300d, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x41e2ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x300d, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x41e2ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x300d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2149 | `0x41e2b2` | **CALL** | `` | `(ram, 0x41bfa0, 8), (stack, 0x4, 4)` | Direct function call |
| 2150 | `0x41e2b2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3013, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x41e2b2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3013, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x41e2b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3013, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x41e2b2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3013, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x41e2b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3013, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x41e2b2` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3013, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x41e2b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3013, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x41e2b2` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3013, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x41e2b2` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3013, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x41e2b2` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3013, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x41e2b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3013, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x41e2b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3013, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2162 | `0x41e2ba` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 2163 | `0x41e2bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2164 | `0x41e2bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2165 | `0x41e2c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2166 | `0x41e2c4` | **INT_ADD** | `(unique, 0x10002cb3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2167 | `0x41e2c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002cb3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2168 | `0x41e2c7` | **CBRANCH** | `` | `(ram, 0x41e32e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2169 | `0x41e2c9` | **PTRADD** | `(unique, 0x10002cc3, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2170 | `0x41e2c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002cc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2171 | `0x41e2cc` | **PTRADD** | `(unique, 0x10002cc7, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2172 | `0x41e2cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002cc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2173 | `0x41e2d1` | **INT_ADD** | `(unique, 0x10002cb7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2174 | `0x41e2d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002cb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2175 | `0x41e2d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2176 | `0x41e2d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2177 | `0x41e2dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2178 | `0x41e2dc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2179 | `0x41e2dc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2180 | `0x41e2dc` | **MULTIEQUAL** | `(unique, 0x10001df9, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2181 | `0x41e2dc` | **MULTIEQUAL** | `(unique, 0x10001dfd, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2182 | `0x41e2dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2183 | `0x41e2e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2184 | `0x41e2e2` | **FLOAT_SUB** | `(unique, 0x10000944, 4)` | `(unique, 0x10002ccb, 4), (unique, 0x10002ccf, 4)` | Floating-point subtraction |
| 2185 | `0x41e2e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2186 | `0x41e2e2` | **CAST** | `(unique, 0x10002ccb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 2187 | `0x41e2e2` | **CAST** | `(unique, 0x10002ccf, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2188 | `0x41e2e5` | **INT_ADD** | `(unique, 0x10002cd7, 4)` | `(unique, 0x10002cd3, 4), (const, 0x3dd, 4)` | Integer addition |
| 2189 | `0x41e2e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2190 | `0x41e2e5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2191 | `0x41e2e5` | **CAST** | `(unique, 0x10002cd3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2192 | `0x41e2e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002cd7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2193 | `0x41e2ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2194 | `0x41e2ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2195 | `0x41e2f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2196 | `0x41e2f2` | **FLOAT_SUB** | `(unique, 0x10000998, 4)` | `(unique, 0x10002cdb, 4), (unique, 0x10002cdf, 4)` | Floating-point subtraction |
| 2197 | `0x41e2f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2198 | `0x41e2f2` | **CAST** | `(unique, 0x10002cdb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 2199 | `0x41e2f2` | **CAST** | `(unique, 0x10002cdf, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2200 | `0x41e2f9` | **FLOAT_MULT** | `(unique, 0x1000094c, 4)` | `(unique, 0x10000998, 4), (unique, 0x10000944, 4)` | Floating-point multiplication |
| | | | | | |
| 2201 | `0x41e2fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2202 | `0x41e2fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2203 | `0x41e301` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10001df9, 4)` | Load value from memory address |
| 2204 | `0x41e301` | **FLOAT_SUB** | `(unique, 0x10000980, 4)` | `(unique, 0x10002ce3, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2205 | `0x41e301` | **CAST** | `(unique, 0x10002ce3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2206 | `0x41e303` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2207 | `0x41e303` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2208 | `0x41e309` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10001dfd, 4)` | Load value from memory address |
| 2209 | `0x41e309` | **FLOAT_SUB** | `(unique, 0x1000098c, 4)` | `(unique, 0x10002ce7, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2210 | `0x41e309` | **CAST** | `(unique, 0x10002ce7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2211 | `0x41e30b` | **FLOAT_MULT** | `(unique, 0x10000978, 4)` | `(unique, 0x1000098c, 4), (unique, 0x10000980, 4)` | Floating-point multiplication |
| | | | | | |
| 2212 | `0x41e30d` | **FLOAT_ADD** | `(unique, 0x10000960, 4)` | `(unique, 0x10000978, 4), (unique, 0x1000094c, 4)` | Floating-point addition |
| | | | | | |
| 2213 | `0x41e30f` | **FLOAT_SQRT** | `(unique, 0x10000968, 4)` | `(unique, 0x10000960, 4)` | Floating-point square root |
| | | | | | |
| 2214 | `0x41e311` | **INT2FLOAT** | `(unique, 0x10000970, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 2215 | `0x41e319` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000968, 4), (unique, 0x10000970, 4)` | Floating-point less-than |
| | | | | | |
| 2216 | `0x41e31c` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2217 | `0x41e322` | **INT_ADD** | `(unique, 0x10002cef, 4)` | `(unique, 0x10002ceb, 4), (const, 0x3ba, 4)` | Integer addition |
| 2218 | `0x41e322` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9, 1)` | Store value to memory address |
| 2219 | `0x41e322` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2e7c, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x41e322` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2e7c, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x41e322` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2e7c, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x41e322` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2e7c, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x41e322` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e7c, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x41e322` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2e7c, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x41e322` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e7c, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x41e322` | **CAST** | `(unique, 0x10002ceb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2227 | `0x41e322` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002cef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2228 | `0x41e329` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 2229 | `0x41e32e` | **INT_ADD** | `(unique, 0x10002cbb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2230 | `0x41e32e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002cbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2231 | `0x41e333` | **INT_ADD** | `(unique, 0x10002cbf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2232 | `0x41e333` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002cbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2233 | `0x41e336` | **BRANCH** | `` | `(ram, 0x41e2dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 2234 | `0x41e338` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2235 | `0x41e338` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2236 | `0x41e33b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2237 | `0x41e33d` | **INT_ADD** | `(unique, 0x10002c1f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2238 | `0x41e33d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002c1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2239 | `0x41e340` | **CBRANCH** | `` | `(ram, 0x41e3a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2240 | `0x41e342` | **PTRADD** | `(unique, 0x10002c2f, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2241 | `0x41e342` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002c2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2242 | `0x41e345` | **PTRADD** | `(unique, 0x10002c33, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2243 | `0x41e345` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002c33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2244 | `0x41e34a` | **INT_ADD** | `(unique, 0x10002c23, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2245 | `0x41e34a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002c23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2246 | `0x41e34f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2247 | `0x41e352` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2248 | `0x41e355` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2249 | `0x41e355` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2250 | `0x41e355` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2251 | `0x41e355` | **MULTIEQUAL** | `(unique, 0x10001de9, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2252 | `0x41e355` | **MULTIEQUAL** | `(unique, 0x10001ded, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2253 | `0x41e355` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2254 | `0x41e35b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2255 | `0x41e35b` | **FLOAT_SUB** | `(unique, 0x100009b0, 4)` | `(unique, 0x10002c37, 4), (unique, 0x10002c3b, 4)` | Floating-point subtraction |
| 2256 | `0x41e35b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2257 | `0x41e35b` | **CAST** | `(unique, 0x10002c37, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 2258 | `0x41e35b` | **CAST** | `(unique, 0x10002c3b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2259 | `0x41e35e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2260 | `0x41e35e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2261 | `0x41e364` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2262 | `0x41e364` | **FLOAT_SUB** | `(unique, 0x10000a04, 4)` | `(unique, 0x10002c3f, 4), (unique, 0x10002c43, 4)` | Floating-point subtraction |
| 2263 | `0x41e364` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2264 | `0x41e364` | **CAST** | `(unique, 0x10002c3f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 2265 | `0x41e364` | **CAST** | `(unique, 0x10002c43, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2266 | `0x41e367` | **INT_ADD** | `(unique, 0x10002c4b, 4)` | `(unique, 0x10002c47, 4), (const, 0x3dd, 4)` | Integer addition |
| 2267 | `0x41e367` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2268 | `0x41e367` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2269 | `0x41e367` | **CAST** | `(unique, 0x10002c47, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2270 | `0x41e367` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002c4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2271 | `0x41e36e` | **FLOAT_MULT** | `(unique, 0x100009b8, 4)` | `(unique, 0x10000a04, 4), (unique, 0x100009b0, 4)` | Floating-point multiplication |
| | | | | | |
| 2272 | `0x41e374` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2273 | `0x41e374` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2274 | `0x41e37a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10001de9, 4)` | Load value from memory address |
| 2275 | `0x41e37a` | **FLOAT_SUB** | `(unique, 0x100009ec, 4)` | `(unique, 0x10002c4f, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2276 | `0x41e37a` | **CAST** | `(unique, 0x10002c4f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2277 | `0x41e37c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2278 | `0x41e37c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2279 | `0x41e382` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10001ded, 4)` | Load value from memory address |
| 2280 | `0x41e382` | **FLOAT_SUB** | `(unique, 0x100009f8, 4)` | `(unique, 0x10002c53, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2281 | `0x41e382` | **CAST** | `(unique, 0x10002c53, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2282 | `0x41e384` | **FLOAT_MULT** | `(unique, 0x100009e4, 4)` | `(unique, 0x100009f8, 4), (unique, 0x100009ec, 4)` | Floating-point multiplication |
| | | | | | |
| 2283 | `0x41e386` | **FLOAT_ADD** | `(unique, 0x100009cc, 4)` | `(unique, 0x100009e4, 4), (unique, 0x100009b8, 4)` | Floating-point addition |
| | | | | | |
| 2284 | `0x41e388` | **FLOAT_SQRT** | `(unique, 0x100009d4, 4)` | `(unique, 0x100009cc, 4)` | Floating-point square root |
| | | | | | |
| 2285 | `0x41e38a` | **INT2FLOAT** | `(unique, 0x100009dc, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 2286 | `0x41e392` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100009d4, 4), (unique, 0x100009dc, 4)` | Floating-point less-than |
| | | | | | |
| 2287 | `0x41e395` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2288 | `0x41e39b` | **INT_ADD** | `(unique, 0x10002c5b, 4)` | `(unique, 0x10002c57, 4), (const, 0x3ba, 4)` | Integer addition |
| 2289 | `0x41e39b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xd, 1)` | Store value to memory address |
| 2290 | `0x41e39b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x41e39b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x41e39b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x41e39b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x41e39b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x41e39b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x41e39b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c5a, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x41e39b` | **CAST** | `(unique, 0x10002c57, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2298 | `0x41e39b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002c5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2299 | `0x41e3a2` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 2300 | `0x41e3a7` | **INT_ADD** | `(unique, 0x10002c27, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2301 | `0x41e3a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002c27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2302 | `0x41e3ac` | **INT_ADD** | `(unique, 0x10002c2b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2303 | `0x41e3ac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002c2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2304 | `0x41e3af` | **BRANCH** | `` | `(ram, 0x41e355, 1)` | Unconditional jump to target address |
| | | | | | |
| 2305 | `0x41e3b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2306 | `0x41e3b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2307 | `0x41e3b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2308 | `0x41e3b6` | **INT_ADD** | `(unique, 0x10002c5f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2309 | `0x41e3b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002c5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2310 | `0x41e3b9` | **CBRANCH** | `` | `(ram, 0x41e411, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2311 | `0x41e3bb` | **PTRADD** | `(unique, 0x10002c6f, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2312 | `0x41e3bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002c6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2313 | `0x41e3be` | **PTRADD** | `(unique, 0x10002c73, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2314 | `0x41e3be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002c73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2315 | `0x41e3c3` | **INT_ADD** | `(unique, 0x10002c63, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2316 | `0x41e3c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002c63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2317 | `0x41e3c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2318 | `0x41e3cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2319 | `0x41e3ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2320 | `0x41e3ce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2321 | `0x41e3ce` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2322 | `0x41e3ce` | **MULTIEQUAL** | `(unique, 0x10001df1, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2323 | `0x41e3ce` | **MULTIEQUAL** | `(unique, 0x10001df5, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2324 | `0x41e3ce` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2325 | `0x41e3d4` | **PTRADD** | `(unique, 0x10002c77, 4)` | `(stack, 0x4, 4), (const, 0xfb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2326 | `0x41e3d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002c77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2327 | `0x41e3da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2328 | `0x41e3da` | **FLOAT_SUB** | `(unique, 0x10000a1c, 4)` | `(unique, 0x10002c7b, 4), (unique, 0x10002c7f, 4)` | Floating-point subtraction |
| 2329 | `0x41e3da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2330 | `0x41e3da` | **CAST** | `(unique, 0x10002c7b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 2331 | `0x41e3da` | **CAST** | `(unique, 0x10002c7f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2332 | `0x41e3dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2333 | `0x41e3dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2334 | `0x41e3e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2335 | `0x41e3e3` | **FLOAT_SUB** | `(unique, 0x10000a88, 4)` | `(unique, 0x10002c83, 4), (unique, 0x10002c87, 4)` | Floating-point subtraction |
| 2336 | `0x41e3e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2337 | `0x41e3e3` | **CAST** | `(unique, 0x10002c83, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 2338 | `0x41e3e3` | **CAST** | `(unique, 0x10002c87, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2339 | `0x41e3e6` | **FLOAT_MULT** | `(unique, 0x10000a24, 4)` | `(unique, 0x10000a88, 4), (unique, 0x10000a1c, 4)` | Floating-point multiplication |
| | | | | | |
| 2340 | `0x41e3e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 2341 | `0x41e3ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10001df1, 4)` | Load value from memory address |
| 2342 | `0x41e3ea` | **FLOAT_SUB** | `(unique, 0x10000a70, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2343 | `0x41e3ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 2344 | `0x41e3ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10001df5, 4)` | Load value from memory address |
| 2345 | `0x41e3ee` | **FLOAT_SUB** | `(unique, 0x10000a7c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2346 | `0x41e3f0` | **FLOAT_MULT** | `(unique, 0x10000a68, 4)` | `(unique, 0x10000a7c, 4), (unique, 0x10000a70, 4)` | Floating-point multiplication |
| | | | | | |
| 2347 | `0x41e3f2` | **FLOAT_ADD** | `(unique, 0x10000a38, 4)` | `(unique, 0x10000a68, 4), (unique, 0x10000a24, 4)` | Floating-point addition |
| | | | | | |
| 2348 | `0x41e3f4` | **FLOAT_SQRT** | `(unique, 0x10000a40, 4)` | `(unique, 0x10000a38, 4)` | Floating-point square root |
| | | | | | |
| 2349 | `0x41e3f6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40400000, 4), (unique, 0x10000a40, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2350 | `0x41e401` | **CBRANCH** | `` | `(ram, 0x41e41b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2351 | `0x41e405` | **INT_ADD** | `(unique, 0x10002ca7, 4)` | `(unique, 0x10002ca3, 4), (const, 0x3bb, 4)` | Integer addition |
| 2352 | `0x41e405` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 2353 | `0x41e405` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2d1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x41e405` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2d1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x41e405` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x41e405` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2d1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x41e405` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x41e405` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2d1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x41e405` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x41e405` | **CAST** | `(unique, 0x10002ca3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2361 | `0x41e405` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002ca7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2362 | `0x41e40c` | **BRANCH** | `` | `(ram, 0x41fa8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 2363 | `0x41e411` | **INT_ADD** | `(unique, 0x10002c67, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2364 | `0x41e411` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002c67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2365 | `0x41e416` | **INT_ADD** | `(unique, 0x10002c6b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2366 | `0x41e416` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002c6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2367 | `0x41e419` | **BRANCH** | `` | `(ram, 0x41e3ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 2368 | `0x41e41b` | **INT_ADD** | `(unique, 0x10002c8f, 4)` | `(unique, 0x10002c8b, 4), (const, 0x3dd, 4)` | Integer addition |
| 2369 | `0x41e41b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2370 | `0x41e41b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2371 | `0x41e41b` | **CAST** | `(unique, 0x10002c8b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2372 | `0x41e41b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002c8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2373 | `0x41e426` | **INT2FLOAT** | `(unique, 0x10000a5c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 2374 | `0x41e42a` | **FLOAT_ADD** | `(unique, 0x10000a54, 4)` | `(unique, 0x10000a5c, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| | | | | | |
| 2375 | `0x41e436` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000a54, 4), (unique, 0x10000a40, 4)` | Floating-point less-than |
| | | | | | |
| 2376 | `0x41e439` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2377 | `0x41e43f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10001e21, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2378 | `0x41e43f` | **INT_AND** | `(unique, 0x10001e21, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 2379 | `0x41e446` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2380 | `0x41e452` | **INT_ADD** | `(unique, 0x10002c97, 4)` | `(unique, 0x10002c93, 4), (const, 0x3bb, 4)` | Integer addition |
| 2381 | `0x41e452` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 2382 | `0x41e452` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x41e452` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x41e452` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x41e452` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x41e452` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x41e452` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x41e452` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x41e452` | **CAST** | `(unique, 0x10002c93, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2390 | `0x41e452` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002c97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2391 | `0x41e459` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x42f870, 8), (stack, 0x4, 4), (unique, 0x6800, 4),...` | Direct function call |
| 2392 | `0x41e459` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2d82, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x41e459` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2d82, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x41e459` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d82, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x41e459` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2d82, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x41e459` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d82, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x41e459` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2d82, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x41e459` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d82, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x41e459` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2d82, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x41e459` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2d82, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x41e459` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2d82, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x41e459` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d82, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x41e459` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2404 | `0x41e461` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2405 | `0x41e466` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x8, 1)` | Integer addition |
| | | | | | |
| 2406 | `0x41e468` | **INT_ADD** | `(unique, 0x10002c9f, 4)` | `(unique, 0x10002c9b, 4), (const, 0x3ba, 4)` | Integer addition |
| 2407 | `0x41e468` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 2408 | `0x41e468` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2da2, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x41e468` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2da2, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x41e468` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2da2, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x41e468` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2da2, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x41e468` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2da2, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x41e468` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2da2, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x41e468` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2da2, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x41e468` | **CAST** | `(unique, 0x10002c9b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 2416 | `0x41e468` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002c9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2417 | `0x41e46e` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 2418 | `0x41e473` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2419 | `0x41e473` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2420 | `0x41e476` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2421 | `0x41e478` | **INT_ADD** | `(unique, 0x10002bbf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2422 | `0x41e478` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002bbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2423 | `0x41e47b` | **CBRANCH** | `` | `(ram, 0x41e503, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2424 | `0x41e481` | **PTRADD** | `(unique, 0x10002bcf, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2425 | `0x41e481` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002bcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2426 | `0x41e484` | **PTRADD** | `(unique, 0x10002bd3, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2427 | `0x41e484` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002bd3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2428 | `0x41e489` | **INT_ADD** | `(unique, 0x10002bc3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2429 | `0x41e489` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002bc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2430 | `0x41e48e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2431 | `0x41e491` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2432 | `0x41e494` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2433 | `0x41e494` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2434 | `0x41e494` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2435 | `0x41e494` | **MULTIEQUAL** | `(unique, 0x10001de1, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2436 | `0x41e494` | **MULTIEQUAL** | `(unique, 0x10001de5, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2437 | `0x41e494` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_4.md)