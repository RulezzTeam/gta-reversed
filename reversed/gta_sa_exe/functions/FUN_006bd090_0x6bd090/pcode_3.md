_Part 3 of 5_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1602 | `0x6bd8e3` | **CAST** | `(unique, 0x10000e59, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1603 | `0x6bd8e9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1604 | `0x6bd8e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 1605 | `0x6bd8e9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x6bd8e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x6bd8e9` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x6bd8e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x6bd8e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1d5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1610 | `0x6bd8e9` | **CAST** | `(unique, 0x10000e5d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1611 | `0x6bd8ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1612 | `0x6bd8ef` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1613 | `0x6bd8ef` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x6bd8ef` | **MULTIEQUAL** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (ram, 0xc1c81c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1615 | `0x6bd8ef` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1617 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1618 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1632 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1639 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1640 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1641 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1642 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1643 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1644 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x6bd8ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x6bd8ef` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1652 | `0x6bd8f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1653 | `0x6bd8f7` | **CBRANCH** | `` | `(ram, 0x6bdb03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1654 | `0x6bd8fe` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1655 | `0x6bd906` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1656 | `0x6bd906` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x6bd906` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x6bd906` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x6bd906` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x6bd906` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x6bd906` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x6bd906` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1691 | `0x6bd917` | **COPY** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1692 | `0x6bd91b` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1693 | `0x6bd91f` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffea8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1694 | `0x6bd923` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1695 | `0x6bd92a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1696 | `0x6bd93f` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1697 | `0x6bd93f` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1698 | `0x6bd947` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 1699 | `0x6bd947` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x6bd947` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x6bd947` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x6bd947` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x6bd947` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x6bd947` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x6bd947` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x7f00, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x6bd947` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x6bd947` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1737 | `0x6bd953` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 1738 | `0x6bd953` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x6bd953` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x6bd953` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x6bd953` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x6bd953` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x6bd953` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x6bd953` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x6bd953` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x6bd953` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1776 | `0x6bd958` | **INT_ADD** | `(unique, 0x10000e61, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 1777 | `0x6bd958` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1778 | `0x6bd958` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1779 | `0x6bd958` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1780 | `0x6bd95b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 1781 | `0x6bd95b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1782 | `0x6bd961` | **INT_ADD** | `(unique, 0x10000e65, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 1783 | `0x6bd961` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1784 | `0x6bd961` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1785 | `0x6bd96f` | **CALLOTHER** | `(unique, 0x10000e69, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1786 | `0x6bd96f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000e69, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1787 | `0x6bd971` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1788 | `0x6bd97c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 1789 | `0x6bd980` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 1790 | `0x6bd980` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1791 | `0x6bd986` | **CALLOTHER** | `(unique, 0x10000e73, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1792 | `0x6bd986` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000e73, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1793 | `0x6bd988` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1794 | `0x6bd98c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1795 | `0x6bd993` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1796 | `0x6bd99a` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1797 | `0x6bd99a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x6bd99a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x6bd99a` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x6bd99a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x17200, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0xa900, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0xa900, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x6bd99a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x6bd99a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x6bd99a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x6bd99a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x6bd99a` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1837 | `0x6bd99f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1838 | `0x6bd99f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x191, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1839 | `0x6bd9a6` | **FLOAT_NEG** | `(unique, 0x100006cc, 4)` | `(unique, 0x10000e7d, 4)` | Floating-point negation (unary minus) |
| 1840 | `0x6bd9a6` | **CAST** | `(unique, 0x10000e7d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1841 | `0x6bd9a8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1842 | `0x6bd9ba` | **CALL** | `` | `(ram, 0x59c600, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 1843 | `0x6bd9ba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x6bd9ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x6bd9ba` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x6bd9ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x6bd9ba` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1883 | `0x6bd9ce` | **CALL** | `` | `(ram, 0x59c080, 8), (stack, 0xffffffffffffff64, 4)` | Direct function call |
| 1884 | `0x6bd9ce` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x6bd9ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x6bd9ce` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x6bd9ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x6bd9ce` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xccc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1924 | `0x6bd9da` | **CALL** | `` | `(ram, 0x59bb60, 8)` | Direct function call |
| 1925 | `0x6bd9da` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x6bd9da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x6bd9da` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x6bd9da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x6bd9da` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x6bd9da` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x6bd9da` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x6bd9da` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x6bd9da` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xcd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1965 | `0x6bd9e3` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 1966 | `0x6bd9e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x6bd9e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x6bd9e3` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x6bd9e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x6bd9e3` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xcd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2006 | `0x6bd9e8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2007 | `0x6bd9f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2008 | `0x6bd9f5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2009 | `0x6bd9fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59be30, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 2010 | `0x6bd9fd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x6bd9fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x6bd9fd` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x6bd9fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x6bd9fd` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xce8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2050 | `0x6bda0a` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2051 | `0x6bda12` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 2052 | `0x6bda12` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x6bda12` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x6bda12` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x6bda12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x6bda12` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x6bda12` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x6bda12` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x6bda12` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x6bda12` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xcfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2092 | `0x6bda1e` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 2093 | `0x6bda26` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 2094 | `0x6bda26` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x6bda26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x6bda26` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x6bda26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x6bda26` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x6bda26` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x6bda26` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x6bda26` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x6bda26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd04, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2133 | `0x6bda2f` | **FLOAT_ADD** | `(unique, 0x1000070c, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffe5...` | Floating-point addition |
| | | | | | |
| 2134 | `0x6bda3f` | **FLOAT_ADD** | `(unique, 0x10000718, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffe6...` | Floating-point addition |
| | | | | | |
| 2135 | `0x6bda4b` | **FLOAT_ADD** | `(unique, 0x10000724, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffe6...` | Floating-point addition |
| | | | | | |
| 2136 | `0x6bda53` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 2137 | `0x6bda53` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x6bda53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x6bda53` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x6bda53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x1000070c, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10000718, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x10000724, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x6bda53` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x6bda53` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x6bda53` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x6bda53` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x6bda53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2176 | `0x6bda58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2177 | `0x6bda58` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x16f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2178 | `0x6bda5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2179 | `0x6bda60` | **CBRANCH** | `` | `(ram, 0x6bdaef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2180 | `0x6bda67` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2181 | `0x6bda6f` | **CALL** | `` | `(ram, 0x59bd10, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 2182 | `0x6bda6f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x6bda6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x6bda6f` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x6bda6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x6bda6f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x6bda6f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x6bda6f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x6bda6f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x6bda6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2221 | `0x6bda74` | **INT_ADD** | `(unique, 0x10000e85, 4)` | `(unique, 0x10000e81, 4), (const, 0x36, 4)` | Integer addition |
| 2222 | `0x6bda74` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2223 | `0x6bda74` | **CAST** | `(unique, 0x10000e81, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2224 | `0x6bda74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2225 | `0x6bda83` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2226 | `0x6bda86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2227 | `0x6bda88` | **COPY** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2228 | `0x6bda8c` | **COPY** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2229 | `0x6bda90` | **COPY** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffea8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2230 | `0x6bda94` | **CBRANCH** | `` | `(ram, 0x6bdaa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2231 | `0x6bda96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2232 | `0x6bda98` | **CBRANCH** | `` | `(ram, 0x6bdaa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2233 | `0x6bdaa1` | **CALL** | `` | `(ram, 0x59af40, 8), (stack, 0xfffffffffffffea0, 4), (stac...` | Direct function call |
| 2234 | `0x6bdaa1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x6bdaa1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x6bdaa1` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x6bdaa1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x6bdaa1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2273 | `0x6bdaa6` | **BRANCH** | `` | `(ram, 0x6bdae6, 1)` | Unconditional jump to target address |
| | | | | | |
| 2274 | `0x6bdaac` | **CALL** | `` | `(ram, 0x59ae70, 8)` | Direct function call |
| 2275 | `0x6bdaac` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x6bdaac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x6bdaac` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x6bdaac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x6bdaac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x6bdaac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x6bdaac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x6bdaac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x6bdaac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2314 | `0x6bdab1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2315 | `0x6bdabd` | **CALL** | `` | `(ram, 0x411a80, 8), (unique, 0x7f00, 4)` | Direct function call |
| 2316 | `0x6bdabd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x6bdabd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x6bdabd` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x6bdabd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x6bdabd` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x6bdabd` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x6bdabd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x6bdabd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x6bdabd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2355 | `0x6bdac6` | **FLOAT_ADD** | `(unique, 0x10000762, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffe5...` | Floating-point addition |
| | | | | | |
| 2356 | `0x6bdad2` | **FLOAT_ADD** | `(unique, 0x1000076e, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffe6...` | Floating-point addition |
| | | | | | |
| 2357 | `0x6bdade` | **FLOAT_ADD** | `(unique, 0x1000077a, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffe6...` | Floating-point addition |
| | | | | | |
| 2358 | `0x6bdae6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2359 | `0x6bdae6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2360 | `0x6bdae6` | **MULTIEQUAL** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (ram, 0xc1c81c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2361 | `0x6bdae6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2362 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2363 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2364 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2365 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2366 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2367 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (unique, 0x10000762, 4)` | SSA phi-node: merge values from multiple contro... |
| 2368 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (unique, 0x1000076e, 4)` | SSA phi-node: merge values from multiple contro... |
| 2369 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (unique, 0x1000077a, 4)` | SSA phi-node: merge values from multiple contro... |
| 2370 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2371 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2372 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2373 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2374 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2375 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2376 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2377 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2378 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2379 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2380 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2381 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2382 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2383 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2387 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2388 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2389 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2390 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2391 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2392 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2393 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2394 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2395 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2396 | `0x6bdae6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2397 | `0x6bdaea` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 2398 | `0x6bdaea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x6bdaea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x6bdaea` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x6bdaea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x6bdaea` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x6bdaea` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x6bdaea` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x6bdaea` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x6bdaea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xde4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2437 | `0x6bdaef` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2438 | `0x6bdaef` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2439 | `0x6bdaef` | **MULTIEQUAL** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (ram, 0xc1c81c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2440 | `0x6bdaef` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2441 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2442 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2443 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2444 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2445 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2446 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2447 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2448 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2449 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2450 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2451 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2452 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 2453 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2454 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2455 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2456 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 2457 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2458 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2459 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2460 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2461 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2462 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2463 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2464 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2465 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2466 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2467 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2468 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2469 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2470 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2471 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2472 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2473 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2474 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2475 | `0x6bdaef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2476 | `0x6bdaf6` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 2477 | `0x6bdafe` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 2478 | `0x6bdafe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x6bdafe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x6bdafe` | **INDIRECT** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x6bdafe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2502 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x6bdafe` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x6bdafe` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x6bdafe` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x6bdafe` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x6bdafe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2517 | `0x6bdb03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2518 | `0x6bdb03` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2519 | `0x6bdb03` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2520 | `0x6bdb03` | **MULTIEQUAL** | `(ram, 0xc1c81c, 4)` | `(ram, 0xc1c81c, 4), (ram, 0xc1c81c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2521 | `0x6bdb03` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2522 | `0x6bdb03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2523 | `0x6bdb03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2524 | `0x6bdb03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2525 | `0x6bdb03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2526 | `0x6bdb03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2527 | `0x6bdb03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 2528 | `0x6bdb03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_4.md)