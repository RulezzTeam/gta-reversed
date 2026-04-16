_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| | | | | | |
| 1645 | `0x1563178` | **CBRANCH** | `` | `(ram, 0x156315e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1646 | `0x156317a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000652, 4)` | Load value from memory address |
| 1647 | `0x156317a` | **MULTIEQUAL** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (ram, 0x64a5f2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x156317a` | **MULTIEQUAL** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (ram, 0x6c8d62, 4)` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x156317a` | **MULTIEQUAL** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (ram, 0x73d1e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x156317a` | **MULTIEQUAL** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (ram, 0x1560498, 4)` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x156317a` | **MULTIEQUAL** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (ram, 0x156049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x156317a` | **MULTIEQUAL** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (ram, 0x15604a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x156317a` | **MULTIEQUAL** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (ram, 0x15604a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x156317a` | **MULTIEQUAL** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (ram, 0x15604a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x156317a` | **MULTIEQUAL** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (ram, 0x15604ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x156317a` | **MULTIEQUAL** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (ram, 0x15604b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x156317a` | **MULTIEQUAL** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (ram, 0x15604b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x156317a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1659 | `0x156317a` | **CAST** | `(unique, 0x10000652, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1660 | `0x156317f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000656, 4), (unique, 0x17...` | Store value to memory address |
| 1661 | `0x156317f` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x156317f` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x156317f` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x156317f` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x156317f` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x156317f` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x156317f` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x156317f` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x156317f` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x156317f` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x156317f` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x156317f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1673 | `0x156317f` | **CAST** | `(unique, 0x10000656, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1674 | `0x1563186` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 1675 | `0x1563186` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Concatenate two values into a larger one |
| 1676 | `0x1563186` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 1677 | `0x1563186` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 1678 | `0x1563186` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 1679 | `0x1563186` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 1680 | `0x1563186` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 1681 | `0x1563186` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 1682 | `0x1563186` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 1683 | `0x1563186` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 1684 | `0x1563186` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 1685 | `0x1563186` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 1686 | `0x1563186` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1687 | `0x1563189` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000065a, 4)` | Load value from memory address |
| 1688 | `0x1563189` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1689 | `0x1563189` | **CAST** | `(unique, 0x1000065a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1690 | `0x156318c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1691 | `0x156318e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000436, 4), (const, 0x0, 2)` | Store value to memory address |
| 1692 | `0x156318e` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x156318e` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x156318e` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x156318e` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x156318e` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x156318e` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x156318e` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x156318e` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x156318e` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x156318e` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x156318e` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x156318e` | **PTRADD** | `(unique, 0x10000436, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1704 | `0x156318e` | **PTRADD** | `(unique, 0x1000043a, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1705 | `0x156318e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000043a, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 1706 | `0x1563191` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000043e, 4), (const, 0x0, 2)` | Store value to memory address |
| 1707 | `0x1563191` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x1563191` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x1563191` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x1563191` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x1563191` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x1563191` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x1563191` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x1563191` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x1563191` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x1563191` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x1563191` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x1563191` | **PTRADD** | `(unique, 0x1000043e, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1719 | `0x1563191` | **PTRADD** | `(unique, 0x10000442, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1720 | `0x1563191` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000442, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 1721 | `0x1563194` | **CBRANCH** | `` | `(ram, 0x156319f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1722 | `0x1563197` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 1723 | `0x1563197` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1724 | `0x1563197` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x1563197` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 1726 | `0x1563197` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x1563197` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 1728 | `0x1563197` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x1563197` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 1730 | `0x1563197` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x1563197` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 1732 | `0x1563197` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x1563197` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 1734 | `0x1563197` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x1563197` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 1736 | `0x1563197` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x1563197` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 1738 | `0x1563197` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x1563197` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 1740 | `0x1563197` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x1563197` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 1742 | `0x1563197` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x1563197` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 1744 | `0x1563197` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x1563197` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1746 | `0x156319f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000065e, 4)` | Load value from memory address |
| 1747 | `0x156319f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1748 | `0x156319f` | **CAST** | `(unique, 0x1000065e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1749 | `0x15631a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1750 | `0x15631a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000446, 4), (const, 0x0, 2)` | Store value to memory address |
| 1751 | `0x15631a4` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x15631a4` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x15631a4` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x15631a4` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x15631a4` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x15631a4` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x15631a4` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x15631a4` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x15631a4` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x15631a4` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x15631a4` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x15631a4` | **PTRADD** | `(unique, 0x10000446, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1763 | `0x15631a4` | **PTRADD** | `(unique, 0x1000044a, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1764 | `0x15631a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000044a, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 1765 | `0x15631a7` | **CBRANCH** | `` | `(ram, 0x15631b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1766 | `0x15631aa` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 1767 | `0x15631aa` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1768 | `0x15631aa` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x15631aa` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 1770 | `0x15631aa` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x15631aa` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 1772 | `0x15631aa` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x15631aa` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 1774 | `0x15631aa` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x15631aa` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 1776 | `0x15631aa` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x15631aa` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 1778 | `0x15631aa` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x15631aa` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 1780 | `0x15631aa` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x15631aa` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 1782 | `0x15631aa` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x15631aa` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 1784 | `0x15631aa` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x15631aa` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 1786 | `0x15631aa` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x15631aa` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 1788 | `0x15631aa` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x15631aa` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1790 | `0x15631b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000044e, 4), (const, 0x0, 2)` | Store value to memory address |
| 1791 | `0x15631b3` | **INDIRECT** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x15631b3` | **INDIRECT** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x15631b3` | **INDIRECT** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x15631b3` | **INDIRECT** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x15631b3` | **INDIRECT** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x15631b3` | **INDIRECT** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x15631b3` | **INDIRECT** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x15631b3` | **INDIRECT** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x15631b3` | **INDIRECT** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x15631b3` | **INDIRECT** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x15631b3` | **INDIRECT** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x15631b3` | **PTRADD** | `(unique, 0x1000044e, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1803 | `0x15631b3` | **PTRADD** | `(unique, 0x10000452, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1804 | `0x15631b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000452, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 1805 | `0x15631bb` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 1806 | `0x15631bb` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x4, 4)` | Concatenate two values into a larger one |
| 1807 | `0x15631bb` | **COPY** | `(ram, 0x64a5f2, 4)` | `(ram, 0x64a5f2, 4)` | Direct copy/assignment of a value |
| 1808 | `0x15631bb` | **COPY** | `(ram, 0x6c8d62, 4)` | `(ram, 0x6c8d62, 4)` | Direct copy/assignment of a value |
| 1809 | `0x15631bb` | **COPY** | `(ram, 0x73d1e2, 4)` | `(ram, 0x73d1e2, 4)` | Direct copy/assignment of a value |
| 1810 | `0x15631bb` | **COPY** | `(ram, 0x1560498, 4)` | `(ram, 0x1560498, 4)` | Direct copy/assignment of a value |
| 1811 | `0x15631bb` | **COPY** | `(ram, 0x156049c, 4)` | `(ram, 0x156049c, 4)` | Direct copy/assignment of a value |
| 1812 | `0x15631bb` | **COPY** | `(ram, 0x15604a0, 4)` | `(ram, 0x15604a0, 4)` | Direct copy/assignment of a value |
| 1813 | `0x15631bb` | **COPY** | `(ram, 0x15604a4, 4)` | `(ram, 0x15604a4, 4)` | Direct copy/assignment of a value |
| 1814 | `0x15631bb` | **COPY** | `(ram, 0x15604a8, 4)` | `(ram, 0x15604a8, 4)` | Direct copy/assignment of a value |
| 1815 | `0x15631bb` | **COPY** | `(ram, 0x15604ac, 4)` | `(ram, 0x15604ac, 4)` | Direct copy/assignment of a value |
| 1816 | `0x15631bb` | **COPY** | `(ram, 0x15604b0, 4)` | `(ram, 0x15604b0, 4)` | Direct copy/assignment of a value |
| 1817 | `0x15631bb` | **COPY** | `(ram, 0x15604b4, 4)` | `(ram, 0x15604b4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |