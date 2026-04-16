_Part 3 of 5_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1616 | `0x6a7dda` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1617 | `0x6a7dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1618 | `0x6a7dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x6a7dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x6a7dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x6a7dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x6a7dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x6a7dda` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x6a7dda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x6a7dda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x6a7dda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1627 | `0x6a7ddc` | **CBRANCH** | `` | `(ram, 0x6a8044, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1628 | `0x6a7de2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000504, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1629 | `0x6a7de2` | **INT_AND** | `(unique, 0x10000504, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 1630 | `0x6a7de5` | **CBRANCH** | `` | `(ram, 0x6a7e0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1631 | `0x6a7de7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1632 | `0x6a7de7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x6a7de7` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x6a7de7` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x6a7de7` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x6a7de7` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x6a7de7` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x6a7de7` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 1639 | `0x6a7de7` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1640 | `0x6a7de7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1641 | `0x6a7de7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1642 | `0x6a7de7` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1643 | `0x6a7de7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1644 | `0x6a7de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x6a7de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x6a7de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x6a7de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x6a7de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x6a7de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x6a7de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x6a7de7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x6a7de7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x6a7de7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x6a7de7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1655 | `0x6a7df1` | **INT_ADD** | `(unique, 0x10000e89, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| 1656 | `0x6a7df1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1657 | `0x6a7df1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1658 | `0x6a7df7` | **FLOAT_MULT** | `(unique, 0x1000050c, 4)` | `(stack, 0x4, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1659 | `0x6a7e07` | **CALL** | `` | `(ram, 0x6c24b0, 8), (register, 0x4, 4), (const, 0xb, 4), ...` | Direct function call |
| 1660 | `0x6a7e07` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x6a7e07` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x6a7e07` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x6a7e07` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x6a7e07` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x6a7e07` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x6a7e07` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x6a7e07` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x6a7e07` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x6a7e07` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x6a7e07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x6a7e07` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x6a7e07` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x6a7e07` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x6a7e07` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x6a7e07` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x6a7e07` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x6a7e07` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x6a7e07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x6a7e07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x6a7e07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1681 | `0x6a7e0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1682 | `0x6a7e0c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x6a7e0c` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x6a7e0c` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x6a7e0c` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x6a7e0c` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x6a7e0c` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x6a7e0c` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x6a7e0c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1690 | `0x6a7e0c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1691 | `0x6a7e0c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1692 | `0x6a7e0c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1693 | `0x6a7e0c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x6a7e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x6a7e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x6a7e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x6a7e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1698 | `0x6a7e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1699 | `0x6a7e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1700 | `0x6a7e0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x6a7e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1702 | `0x6a7e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1703 | `0x6a7e0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1704 | `0x6a7e0e` | **CBRANCH** | `` | `(ram, 0x6a8044, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1705 | `0x6a7e14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000528, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1706 | `0x6a7e14` | **INT_AND** | `(unique, 0x10000528, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 1707 | `0x6a7e17` | **CBRANCH** | `` | `(ram, 0x6a7e3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1708 | `0x6a7e19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1709 | `0x6a7e19` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1710 | `0x6a7e19` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 1711 | `0x6a7e19` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 1712 | `0x6a7e19` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 1713 | `0x6a7e19` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1714 | `0x6a7e19` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1715 | `0x6a7e19` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 1716 | `0x6a7e19` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x6a7e19` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x6a7e19` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x6a7e19` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x6a7e19` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x6a7e19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1722 | `0x6a7e19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1723 | `0x6a7e19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1724 | `0x6a7e19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1725 | `0x6a7e19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1726 | `0x6a7e19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1727 | `0x6a7e19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1728 | `0x6a7e19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1729 | `0x6a7e19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1730 | `0x6a7e19` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1731 | `0x6a7e19` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1732 | `0x6a7e23` | **INT_ADD** | `(unique, 0x10000e8d, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| 1733 | `0x6a7e23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1734 | `0x6a7e23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1735 | `0x6a7e29` | **FLOAT_MULT** | `(unique, 0x10000530, 4)` | `(stack, 0x4, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1736 | `0x6a7e39` | **CALL** | `` | `(ram, 0x6c24b0, 8), (register, 0x4, 4), (const, 0xc, 4), ...` | Direct function call |
| 1737 | `0x6a7e39` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x6a7e39` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x6a7e39` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x6a7e39` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x6a7e39` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x6a7e39` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x6a7e39` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x6a7e39` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x6a7e39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x6a7e39` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x6a7e39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x6a7e39` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x6a7e39` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x6a7e39` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x6a7e39` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x6a7e39` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x6a7e39` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x6a7e39` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x6a7e39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x6a7e39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x6a7e39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1758 | `0x6a7e3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1759 | `0x6a7e3e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x6a7e3e` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 1761 | `0x6a7e3e` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 1762 | `0x6a7e3e` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 1763 | `0x6a7e3e` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1764 | `0x6a7e3e` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x6a7e3e` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x6a7e3e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x6a7e3e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x6a7e3e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x6a7e3e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x6a7e3e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x6a7e3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x6a7e3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x6a7e3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x6a7e3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x6a7e3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x6a7e3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x6a7e3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x6a7e3e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x6a7e3e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x6a7e3e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1781 | `0x6a7e40` | **CBRANCH** | `` | `(ram, 0x6a8044, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1782 | `0x6a7e46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000054c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1783 | `0x6a7e46` | **INT_AND** | `(unique, 0x1000054c, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 1784 | `0x6a7e49` | **CBRANCH** | `` | `(ram, 0x6a8044, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1785 | `0x6a7e4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1786 | `0x6a7e4f` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 1787 | `0x6a7e4f` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 1788 | `0x6a7e4f` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 1789 | `0x6a7e4f` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1790 | `0x6a7e4f` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1791 | `0x6a7e4f` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 1792 | `0x6a7e4f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x6a7e4f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1794 | `0x6a7e4f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1795 | `0x6a7e4f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1796 | `0x6a7e4f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x6a7e4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x6a7e4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1799 | `0x6a7e4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1800 | `0x6a7e4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1801 | `0x6a7e4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1802 | `0x6a7e4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1803 | `0x6a7e4f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1804 | `0x6a7e4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1805 | `0x6a7e4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x6a7e4f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1807 | `0x6a7e4f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1808 | `0x6a7e59` | **INT_ADD** | `(unique, 0x10000e91, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| 1809 | `0x6a7e59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1810 | `0x6a7e59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1811 | `0x6a7e6a` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1812 | `0x6a7e6c` | **BRANCH** | `` | `(ram, 0x6a803c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1813 | `0x6a7e71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1814 | `0x6a7e71` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1815 | `0x6a7e7b` | **INT_ADD** | `(unique, 0x10000e23, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| 1816 | `0x6a7e7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1817 | `0x6a7e7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1818 | `0x6a7e81` | **FLOAT_MULT** | `(unique, 0x1000056c, 4)` | `(stack, 0x4, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1819 | `0x6a7e91` | **CALL** | `` | `(ram, 0x6c24b0, 8), (register, 0x4, 4), (const, 0x11, 4),...` | Direct function call |
| 1820 | `0x6a7e91` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x6a7e91` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x6a7e91` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x6a7e91` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x6a7e91` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x6a7e91` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x6a7e91` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x6a7e91` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x6a7e91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x6a7e91` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x6a7e91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x6a7e91` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x6a7e91` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x6a7e91` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x6a7e91` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x6a7e91` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x6a7e91` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x6a7e91` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x6a7e91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x6a7e91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x6a7e91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1841 | `0x6a7e96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1842 | `0x6a7e96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1843 | `0x6a7e99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1844 | `0x6a7e9b` | **INT_ADD** | `(unique, 0x10000e27, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1845 | `0x6a7e9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1846 | `0x6a7e9e` | **CBRANCH** | `` | `(ram, 0x6a7ea3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1847 | `0x6a7ea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1848 | `0x6a7ea3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1849 | `0x6a7ead` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1850 | `0x6a7eb2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 1851 | `0x6a7eb2` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x6a7eb2` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x6a7eb2` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x6a7eb2` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x6a7eb2` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x6a7eb2` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x6a7eb2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x6a7eb2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x6a7eb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x6a7eb2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x6a7eb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x6a7eb2` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x6a7eb2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x6a7eb2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x6a7eb2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x6a7eb2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x6a7eb2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x6a7eb2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x6a7eb2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x6a7eb2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x6a7eb2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1872 | `0x6a7ebb` | **CALL** | `(unique, 0x10000e2b, 10)` | `(ram, 0x40fdb0, 8), (register, 0x0, 4)` | Direct function call |
| 1873 | `0x6a7ebb` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x6a7ebb` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x6a7ebb` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x6a7ebb` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x6a7ebb` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x6a7ebb` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x6a7ebb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x6a7ebb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x6a7ebb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x6a7ebb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x6a7ebb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x6a7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x6a7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x6a7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x6a7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x6a7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x6a7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x6a7ebb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x6a7ebb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x6a7ebb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x6a7ebb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x6a7ebb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000e2b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1895 | `0x6a7ec0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1896 | `0x6a7ecc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 1897 | `0x6a7ecc` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x6a7ecc` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x6a7ecc` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x6a7ecc` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x6a7ecc` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x6a7ecc` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x6a7ecc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x6a7ecc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x6a7ecc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x6a7ecc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x6a7ecc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x6a7ecc` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x6a7ecc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x6a7ecc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x6a7ecc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x6a7ecc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x6a7ecc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x6a7ecc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x6a7ecc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x6a7ecc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x6a7ecc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1918 | `0x6a7ed8` | **INT_ADD** | `(unique, 0x10000e39, 4)` | `(unique, 0x10000e35, 4), (const, 0x429, 4)` | Integer addition |
| 1919 | `0x6a7ed8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1920 | `0x6a7ed8` | **CAST** | `(unique, 0x10000e35, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1921 | `0x6a7ed8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1922 | `0x6a7ede` | **INT_ADD** | `(unique, 0x10000e3d, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 1923 | `0x6a7ede` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1924 | `0x6a7ede` | **FLOAT_DIV** | `(unique, 0x100005ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 1925 | `0x6a7ede` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1926 | `0x6a7ee1` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1927 | `0x6a7ee1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1928 | `0x6a7ee4` | **CBRANCH** | `` | `(ram, 0x6a7fc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1929 | `0x6a7ef2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005ac, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1930 | `0x6a7ef5` | **CBRANCH** | `` | `(ram, 0x6a7fc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1931 | `0x6a7f01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1932 | `0x6a7f01` | **FLOAT_MULT** | `(unique, 0x10000aee, 4)` | `(ram, 0x8d3158, 4), (unique, 0x10000e41, 4)` | Floating-point multiplication |
| 1933 | `0x6a7f01` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1934 | `0x6a7f01` | **CAST** | `(unique, 0x10000e41, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1935 | `0x6a7f07` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (unique, 0x10000aee, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1936 | `0x6a7f10` | **CBRANCH** | `` | `(ram, 0x6a7fc2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1937 | `0x6a7f16` | **COPY** | `(register, 0xc, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1938 | `0x6a7f1d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1939 | `0x6a7f21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2180, 8), (const, 0x6, 4)` | Direct function call |
| 1940 | `0x6a7f21` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x6a7f21` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x6a7f21` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x6a7f21` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x6a7f21` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x6a7f21` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x6a7f21` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x6a7f21` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x6a7f21` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x6a7f21` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x6a7f21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x6a7f21` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x6a7f21` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x6a7f21` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x6a7f21` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x6a7f21` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x6a7f21` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x6a7f21` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x6a7f21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x6a7f21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x6a7f21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1340, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1961 | `0x6a7f26` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1962 | `0x6a7f29` | **CBRANCH** | `` | `(ram, 0x6a7f2e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1963 | `0x6a7f2b` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 1964 | `0x6a7f2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1965 | `0x6a7f2e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1966 | `0x6a7f30` | **CBRANCH** | `` | `(ram, 0x6a8044, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1967 | `0x6a7f36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1968 | `0x6a7f36` | **INT_AND** | `(unique, 0x100005d4, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 1969 | `0x6a7f39` | **CBRANCH** | `` | `(ram, 0x6a7f60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1970 | `0x6a7f3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1971 | `0x6a7f3b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1972 | `0x6a7f3b` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 1973 | `0x6a7f3b` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 1974 | `0x6a7f3b` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 1975 | `0x6a7f3b` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1976 | `0x6a7f3b` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1977 | `0x6a7f3b` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 1978 | `0x6a7f3b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1979 | `0x6a7f3b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1980 | `0x6a7f3b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x6a7f3b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x6a7f3b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x6a7f3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1984 | `0x6a7f3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x6a7f3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1986 | `0x6a7f3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1987 | `0x6a7f3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1988 | `0x6a7f3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x6a7f3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1990 | `0x6a7f3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1991 | `0x6a7f3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1992 | `0x6a7f3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x6a7f3b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1994 | `0x6a7f45` | **INT_ADD** | `(unique, 0x10000e79, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| 1995 | `0x6a7f45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1996 | `0x6a7f45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1997 | `0x6a7f4b` | **FLOAT_MULT** | `(unique, 0x100005dc, 4)` | `(stack, 0x4, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1998 | `0x6a7f5b` | **CALL** | `` | `(ram, 0x6c24b0, 8), (register, 0x4, 4), (const, 0x6, 4), ...` | Direct function call |
| 1999 | `0x6a7f5b` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x6a7f5b` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x6a7f5b` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x6a7f5b` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x6a7f5b` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x6a7f5b` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x6a7f5b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x6a7f5b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x6a7f5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x6a7f5b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x6a7f5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x6a7f5b` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x6a7f5b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x6a7f5b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x6a7f5b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x6a7f5b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x6a7f5b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x6a7f5b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x6a7f5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x6a7f5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x6a7f5b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2020 | `0x6a7f60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2021 | `0x6a7f60` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2022 | `0x6a7f60` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 2023 | `0x6a7f60` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2024 | `0x6a7f60` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 2025 | `0x6a7f60` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2026 | `0x6a7f60` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2027 | `0x6a7f60` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 2028 | `0x6a7f60` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x6a7f60` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x6a7f60` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2031 | `0x6a7f60` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2032 | `0x6a7f60` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2033 | `0x6a7f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2034 | `0x6a7f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2035 | `0x6a7f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2036 | `0x6a7f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2037 | `0x6a7f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2038 | `0x6a7f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2039 | `0x6a7f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2040 | `0x6a7f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2041 | `0x6a7f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2042 | `0x6a7f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2043 | `0x6a7f62` | **CBRANCH** | `` | `(ram, 0x6a8044, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2044 | `0x6a7f68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005f8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2045 | `0x6a7f68` | **INT_AND** | `(unique, 0x100005f8, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 2046 | `0x6a7f6b` | **CBRANCH** | `` | `(ram, 0x6a7f92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2047 | `0x6a7f6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2048 | `0x6a7f6d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2049 | `0x6a7f6d` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 2050 | `0x6a7f6d` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2051 | `0x6a7f6d` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 2052 | `0x6a7f6d` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2053 | `0x6a7f6d` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2054 | `0x6a7f6d` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 2055 | `0x6a7f6d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2056 | `0x6a7f6d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2057 | `0x6a7f6d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x6a7f6d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2059 | `0x6a7f6d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2060 | `0x6a7f6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2061 | `0x6a7f6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2062 | `0x6a7f6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2063 | `0x6a7f6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x6a7f6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x6a7f6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x6a7f6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x6a7f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2068 | `0x6a7f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2069 | `0x6a7f6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2070 | `0x6a7f6d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2071 | `0x6a7f77` | **INT_ADD** | `(unique, 0x10000e7d, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| 2072 | `0x6a7f77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2073 | `0x6a7f77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2074 | `0x6a7f7d` | **FLOAT_MULT** | `(unique, 0x10000600, 4)` | `(stack, 0x4, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 2075 | `0x6a7f8d` | **CALL** | `` | `(ram, 0x6c24b0, 8), (register, 0x4, 4), (const, 0x9, 4), ...` | Direct function call |
| 2076 | `0x6a7f8d` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x6a7f8d` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x6a7f8d` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x6a7f8d` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x6a7f8d` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x6a7f8d` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x6a7f8d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x6a7f8d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x6a7f8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x6a7f8d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x6a7f8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x6a7f8d` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x6a7f8d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x6a7f8d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x6a7f8d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x6a7f8d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x6a7f8d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x6a7f8d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x6a7f8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x6a7f8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x6a7f8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2097 | `0x6a7f92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2098 | `0x6a7f92` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2099 | `0x6a7f92` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 2100 | `0x6a7f92` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2101 | `0x6a7f92` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x6a7f92` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x6a7f92` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2104 | `0x6a7f92` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 2105 | `0x6a7f92` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2106 | `0x6a7f92` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2107 | `0x6a7f92` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2108 | `0x6a7f92` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2109 | `0x6a7f92` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2110 | `0x6a7f92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2111 | `0x6a7f92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2112 | `0x6a7f92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2113 | `0x6a7f92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2114 | `0x6a7f92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2115 | `0x6a7f92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2116 | `0x6a7f92` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2117 | `0x6a7f92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2118 | `0x6a7f92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2119 | `0x6a7f92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2120 | `0x6a7f94` | **CBRANCH** | `` | `(ram, 0x6a8044, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2121 | `0x6a7f9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000061c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2122 | `0x6a7f9a` | **INT_AND** | `(unique, 0x1000061c, 4)` | `(register, 0xc, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 2123 | `0x6a7f9d` | **CBRANCH** | `` | `(ram, 0x6a8044, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2124 | `0x6a7fa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2125 | `0x6a7fa3` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 2126 | `0x6a7fa3` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2127 | `0x6a7fa3` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 2128 | `0x6a7fa3` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2129 | `0x6a7fa3` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2130 | `0x6a7fa3` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 2131 | `0x6a7fa3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2132 | `0x6a7fa3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2133 | `0x6a7fa3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2134 | `0x6a7fa3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2135 | `0x6a7fa3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2136 | `0x6a7fa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2137 | `0x6a7fa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2138 | `0x6a7fa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2139 | `0x6a7fa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2140 | `0x6a7fa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2141 | `0x6a7fa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2142 | `0x6a7fa3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2143 | `0x6a7fa3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2144 | `0x6a7fa3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2145 | `0x6a7fa3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2146 | `0x6a7fa3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2147 | `0x6a7fad` | **INT_ADD** | `(unique, 0x10000e81, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| 2148 | `0x6a7fad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2149 | `0x6a7fad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2150 | `0x6a7fbe` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2151 | `0x6a7fc0` | **BRANCH** | `` | `(ram, 0x6a803c, 1)` | Unconditional jump to target address |
| | | | | | |
| 2152 | `0x6a7fc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2153 | `0x6a7fc4` | **CBRANCH** | `` | `(ram, 0x6a7f1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2154 | `0x6a7fca` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005ac, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 2155 | `0x6a7fd5` | **CBRANCH** | `` | `(ram, 0x6a7f1d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2156 | `0x6a7fe1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2157 | `0x6a7fe1` | **FLOAT_MULT** | `(unique, 0x10000b06, 4)` | `(ram, 0x8d3158, 4), (unique, 0x10000e45, 4)` | Floating-point multiplication |
| 2158 | `0x6a7fe1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2159 | `0x6a7fe1` | **CAST** | `(unique, 0x10000e45, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2160 | `0x6a7fe7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000b06, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 2161 | `0x6a7ff0` | **CBRANCH** | `` | `(ram, 0x6a7f1d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2162 | `0x6a7ff6` | **COPY** | `(register, 0xc, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2163 | `0x6a7ffb` | **BRANCH** | `` | `(ram, 0x6a7f1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 2164 | `0x6a8000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2165 | `0x6a8000` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2166 | `0x6a800a` | **INT_ADD** | `(unique, 0x10000e1f, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| 2167 | `0x6a800a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2168 | `0x6a800a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2169 | `0x6a801b` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2170 | `0x6a801d` | **BRANCH** | `` | `(ram, 0x6a803c, 1)` | Unconditional jump to target address |
| | | | | | |
| 2171 | `0x6a801f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2172 | `0x6a801f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2173 | `0x6a8029` | **INT_ADD** | `(unique, 0x10000e1b, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| 2174 | `0x6a8029` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2175 | `0x6a8029` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2176 | `0x6a803a` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2177 | `0x6a803c` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4...` | SSA phi-node: merge values from multiple contro... |
| 2178 | `0x6a803c` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4...` | SSA phi-node: merge values from multiple contro... |
| 2179 | `0x6a803c` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4...` | SSA phi-node: merge values from multiple contro... |
| 2180 | `0x6a803c` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2181 | `0x6a803c` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2182 | `0x6a803c` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1...` | SSA phi-node: merge values from multiple contro... |
| 2183 | `0x6a803c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 2184 | `0x6a803c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2185 | `0x6a803c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2186 | `0x6a803c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2187 | `0x6a803c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2188 | `0x6a803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2189 | `0x6a803c` | **FLOAT_MULT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0x4, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 2190 | `0x6a803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 2191 | `0x6a803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2192 | `0x6a803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2193 | `0x6a803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2194 | `0x6a803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2195 | `0x6a803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2196 | `0x6a803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2197 | `0x6a803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2198 | `0x6a803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2199 | `0x6a803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2200 | `0x6a803c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2201 | `0x6a803f` | **CALL** | `` | `(ram, 0x6c24b0, 8), (register, 0x4, 4), (stack, 0xfffffff...` | Direct function call |
| 2202 | `0x6a803f` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x6a803f` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x6a803f` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x6a803f` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x6a803f` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x6a803f` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x6a803f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x6a803f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x6a803f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x6a803f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x6a803f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x6a803f` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x6a803f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x6a803f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x6a803f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x6a803f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x6a803f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x6a803f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x6a803f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x6a803f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x6a803f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2223 | `0x6a8044` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4...` | SSA phi-node: merge values from multiple contro... |
| 2224 | `0x6a8044` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4...` | SSA phi-node: merge values from multiple contro... |
| 2225 | `0x6a8044` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4...` | SSA phi-node: merge values from multiple contro... |
| 2226 | `0x6a8044` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2227 | `0x6a8044` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2228 | `0x6a8044` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1...` | SSA phi-node: merge values from multiple contro... |
| 2229 | `0x6a8044` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 2230 | `0x6a8044` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2231 | `0x6a8044` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2232 | `0x6a8044` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2233 | `0x6a8044` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2234 | `0x6a8044` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2235 | `0x6a8044` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2236 | `0x6a8044` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2237 | `0x6a8044` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2238 | `0x6a8044` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2239 | `0x6a8044` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2240 | `0x6a8044` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2241 | `0x6a8044` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2242 | `0x6a8044` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2243 | `0x6a8044` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2244 | `0x6a8048` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2245 | `0x6a8048` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2246 | `0x6a804e` | **FLOAT_SUB** | `(unique, 0x10000674, 4)` | `(stack, 0x4, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point subtraction |
| | | | | | |
| 2247 | `0x6a8052` | **INT_ADD** | `(unique, 0x10000e99, 4)` | `(unique, 0x10000e95, 4), (const, 0x22, 4)` | Integer addition |
| 2248 | `0x6a8052` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2249 | `0x6a8052` | **CAST** | `(unique, 0x10000e95, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2250 | `0x6a8052` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2251 | `0x6a8056` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1ac, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2252 | `0x6a805b` | **INT_ADD** | `(unique, 0x10000e9d, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| 2253 | `0x6a805b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2254 | `0x6a805b` | **FLOAT_MULT** | `(unique, 0x10000678, 4)` | `(unique, 0x10000674, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2255 | `0x6a805b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2256 | `0x6a8061` | **FLOAT_MULT** | `(unique, 0x1000067c, 4)` | `(unique, 0x10000678, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 2257 | `0x6a8067` | **FLOAT_MULT** | `(unique, 0x10000680, 4)` | `(unique, 0x1000067c, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| | | | | | |
| 2258 | `0x6a806f` | **CBRANCH** | `` | `(ram, 0x6a808f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2259 | `0x6a8071` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2260 | `0x6a8071` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2261 | `0x6a8077` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2262 | `0x6a8079` | **CBRANCH** | `` | `(ram, 0x6a808f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2263 | `0x6a807b` | **INT_ADD** | `(unique, 0x10000ea1, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 2264 | `0x6a807b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2265 | `0x6a807b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 2266 | `0x6a807b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2267 | `0x6a807b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2268 | `0x6a807f` | **CBRANCH** | `` | `(ram, 0x6a808f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2269 | `0x6a8085` | **FLOAT_MULT** | `(unique, 0x1000069a, 4)` | `(unique, 0x10000680, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| | | | | | |
| 2270 | `0x6a808f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d1, 2)` | Integer equality comparison (==) |
| 2271 | `0x6a808f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000680, 4), (unique, 0x10000680, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2272 | `0x6a8094` | **CBRANCH** | `` | `(ram, 0x6a80a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2273 | `0x6a8096` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1f5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2274 | `0x6a809b` | **CBRANCH** | `` | `(ram, 0x6a80a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2275 | `0x6a809d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x234, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2276 | `0x6a80a2` | **CBRANCH** | `` | `(ram, 0x6a80b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2277 | `0x6a80a8` | **FLOAT_MULT** | `(unique, 0x100006ac, 4)` | `(stack, 0x4, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 2278 | `0x6a80b2` | **LOAD** | `(unique, 0x10000ea5, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2279 | `0x6a80b2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x100006ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2280 | `0x6a80b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2281 | `0x6a80b2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000ea5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2282 | `0x6a80b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2283 | `0x6a80ba` | **CBRANCH** | `` | `(ram, 0x6a80d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2284 | `0x6a80bc` | **INT_ADD** | `(unique, 0x10000ead, 4)` | `(unique, 0x10000ea9, 4), (const, 0x22, 4)` | Integer addition |
| 2285 | `0x6a80bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2286 | `0x6a80bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 2287 | `0x6a80bc` | **CAST** | `(unique, 0x10000ea9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2288 | `0x6a80bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ead, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2289 | `0x6a80c2` | **CBRANCH** | `` | `(ram, 0x6a80d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2290 | `0x6a80c8` | **FLOAT_MULT** | `(unique, 0x100006ba, 4)` | `(stack, 0x4, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| | | | | | |
| 2291 | `0x6a80d2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0x100006ba, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2292 | `0x6a80de` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 2293 | `0x6a80e1` | **CBRANCH** | `` | `(ram, 0x6a83ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2294 | `0x6a80e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2295 | `0x6a80e9` | **CBRANCH** | `` | `(ram, 0x6a81cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2296 | `0x6a80ef` | **INT_ADD** | `(unique, 0x10000eb5, 4)` | `(unique, 0x10000eb1, 4), (const, 0x36, 4)` | Integer addition |
| 2297 | `0x6a80ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2298 | `0x6a80ef` | **CAST** | `(unique, 0x10000eb1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2299 | `0x6a80ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2300 | `0x6a80f2` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2301 | `0x6a80f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2302 | `0x6a80f6` | **CBRANCH** | `` | `(ram, 0x6a81cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2303 | `0x6a80fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2304 | `0x6a80fc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2305 | `0x6a8102` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2306 | `0x6a8104` | **CBRANCH** | `` | `(ram, 0x6a81cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2307 | `0x6a810a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2308 | `0x6a810a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2309 | `0x6a8110` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2310 | `0x6a8112` | **CBRANCH** | `` | `(ram, 0x6a81cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2311 | `0x6a8124` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40a00000, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 2312 | `0x6a8127` | **CBRANCH** | `` | `(ram, 0x6a82aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2313 | `0x6a812d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2314 | `0x6a8133` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2315 | `0x6a813d` | **CALL** | `` | `(ram, 0x40fe00, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 2316 | `0x6a813d` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x6a813d` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x6a813d` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x6a813d` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x6a813d` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x6a813d` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x6a813d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x6a813d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x6a813d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x6a813d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x6a813d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x6a813d` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x6a813d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x6a813d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x6a813d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x6a813d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x6a813d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x6a813d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x6a813d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x6a813d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2336 | `0x6a8146` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2337 | `0x6a8146` | **FLOAT_MULT** | `(unique, 0x100006eb, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000eb9, 4)` | Floating-point multiplication |
| 2338 | `0x6a8146` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2339 | `0x6a8146` | **CAST** | `(unique, 0x10000eb9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2340 | `0x6a8150` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2341 | `0x6a8150` | **FLOAT_MULT** | `(unique, 0x10000717, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x10000ebd, 4)` | Floating-point multiplication |
| 2342 | `0x6a8150` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2343 | `0x6a8150` | **CAST** | `(unique, 0x10000ebd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2344 | `0x6a8156` | **FLOAT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x10000717, 4), (unique, 0x100006eb, 4)` | Floating-point addition |
| | | | | | |
| 2345 | `0x6a815c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2346 | `0x6a815c` | **FLOAT_MULT** | `(unique, 0x1000070b, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10000ec1, 4)` | Floating-point multiplication |
| 2347 | `0x6a815c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2348 | `0x6a815c` | **CAST** | `(unique, 0x10000ec1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2349 | `0x6a8162` | **FLOAT_ADD** | `(unique, 0x100006ff, 4)` | `(unique, 0x1000070b, 4), (unique, 0x100006f3, 4)` | Floating-point addition |
| | | | | | |
| 2350 | `0x6a8164` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100006ff, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 2351 | `0x6a816f` | **CBRANCH** | `` | `(ram, 0x6a8175, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 2352 | `0x6a816f` | **COPY** | `(unique, 0x10000ccd, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 2353 | `0x6a816f` | **COPY** | `(unique, 0x10000cd5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2354 | `0x6a8173` | **COPY** | `(unique, 0x10000cd1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 2355 | `0x6a8173` | **COPY** | `(unique, 0x10000cd9, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2356 | `0x6a8175` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000ccd, 4), (unique, 0x10000cd1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2357 | `0x6a8175` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000cd5, 4), (unique, 0x10000cd9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2358 | `0x6a817d` | **CALL** | `` | `(ram, 0x6a0620, 8), (register, 0x1c, 4), (register, 0xc, ...` | Direct function call |
| 2359 | `0x6a817d` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x6a817d` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x6a817d` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x6a817d` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x6a817d` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x6a817d` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x6a817d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x6a817d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x6a817d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x6a817d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x6a817d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x6a817d` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x6a817d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x6a817d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x6a817d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x6a817d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x6a817d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2376 | `0x6a8190` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2377 | `0x6a8198` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2378 | `0x6a81a0` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 2379 | `0x6a81a0` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x6a81a0` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x6a81a0` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x6a81a0` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x6a81a0` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x6a81a0` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x6a81a0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x6a81a0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x6a81a0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x6a81a0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x6a81a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x6a81a0` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x6a81a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x6a81a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x6a81a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x6a81a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x6a81a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2396 | `0x6a81a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2397 | `0x6a81a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2398 | `0x6a81ae` | **CALL** | `` | `(ram, 0x6d5490, 8), (unique, 0x17200, 4)` | Direct function call |
| 2399 | `0x6a81ae` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x6a81ae` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x6a81ae` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x6a81ae` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x6a81ae` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x6a81ae` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x6a81ae` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x6a81ae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x6a81ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x6a81ae` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x6a81ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x6a81ae` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x6a81ae` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x6a81ae` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x6a81ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x6a81ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x6a81ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2416 | `0x6a81b7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2417 | `0x6a81bf` | **PTRSUB** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4), (const, 0x8710d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2418 | `0x6a81c7` | **CALL** | `` | `(ram, 0x4b1990, 8)` | Direct function call |
| 2419 | `0x6a81c7` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x6a81c7` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x6a81c7` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x6a81c7` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x6a81c7` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x6a81c7` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x6a81c7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x6a81c7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x6a81c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x6a81c7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x6a81c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x6a81c7` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x6a81c7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x6a81c7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x6a81c7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x6a81c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x6a81c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x6a81c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2437 | `0x6a81cc` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4...` | SSA phi-node: merge values from multiple contro... |
| 2438 | `0x6a81cc` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4...` | SSA phi-node: merge values from multiple contro... |
| 2439 | `0x6a81cc` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4...` | SSA phi-node: merge values from multiple contro... |
| 2440 | `0x6a81cc` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2441 | `0x6a81cc` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2442 | `0x6a81cc` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1...` | SSA phi-node: merge values from multiple contro... |
| 2443 | `0x6a81cc` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 2444 | `0x6a81cc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2445 | `0x6a81cc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2446 | `0x6a81cc` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2447 | `0x6a81cc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2448 | `0x6a81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2449 | `0x6a81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2450 | `0x6a81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2451 | `0x6a81cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2452 | `0x6a81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2453 | `0x6a81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_4.md)