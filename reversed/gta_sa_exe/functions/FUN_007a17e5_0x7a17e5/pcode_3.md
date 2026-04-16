_Part 3 of 7_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1635 | `0x7a1d9e` | **CBRANCH** | `` | `(ram, 0x7a1cf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1636 | `0x7a1da4` | **INT_ADD** | `(unique, 0x10000f75, 4)` | `(unique, 0x10000f71, 4), (const, 0x1, 4)` | Integer addition |
| 1637 | `0x7a1da4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1639 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1640 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1641 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1642 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1643 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1644 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x7a1da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x7a1da4` | **CAST** | `(unique, 0x10000f71, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 1659 | `0x7a1da4` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000f75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1660 | `0x7a1daa` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffbc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1661 | `0x7a1dad` | **CBRANCH** | `` | `(ram, 0x7a1cd3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1662 | `0x7a1db3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1663 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x7a1db3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1683 | `0x7a1db7` | **CBRANCH** | `` | `(ram, 0x7a1dd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1684 | `0x7a1dbc` | **INT_ADD** | `(unique, 0x10000f7d, 4)` | `(unique, 0x10000f79, 4), (const, 0x1, 4)` | Integer addition |
| 1685 | `0x7a1dbc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1690 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1691 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1692 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1693 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1698 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1699 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1700 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1702 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1703 | `0x7a1dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1704 | `0x7a1dbc` | **CAST** | `(unique, 0x10000f79, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1705 | `0x7a1dbc` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000f7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1706 | `0x7a1dbd` | **INT_ADD** | `(unique, 0x10000f81, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 1707 | `0x7a1dbd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1708 | `0x7a1dbd` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1709 | `0x7a1dbd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1710 | `0x7a1dc6` | **CBRANCH** | `` | `(ram, 0x7a1c7b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1711 | `0x7a1dd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1712 | `0x7a1dd3` | **INT_AND** | `(unique, 0x10000f85, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 1713 | `0x7a1dd3` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000f85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1714 | `0x7a1dde` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 1715 | `0x7a1dde` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000e01, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x7a1dde` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x7a1dde` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x7a1dde` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x7a1dde` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b5c, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x7a1dde` | **COPY** | `(unique, 0x10000e01, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1737 | `0x7a1de3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1738 | `0x7a1de6` | **CBRANCH** | `` | `(ram, 0x7a1df1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1739 | `0x7a1dea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 1740 | `0x7a1dea` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x7a1dea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x7a1dea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x7a1dea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x7a1dea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1761 | `0x7a1def` | **BRANCH** | `` | `(ram, 0x7a1df3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1762 | `0x7a1df1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1763 | `0x7a1df3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1764 | `0x7a1df3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1782 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1783 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1784 | `0x7a1df3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1785 | `0x7a1df8` | **CBRANCH** | `` | `(ram, 0x7a2a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1786 | `0x7a1e08` | **INT_OR** | `(register, 0x1c, 4)` | `(unique, 0x10000f89, 4), (const, 0x10000000, 4)` | Bitwise OR |
| 1787 | `0x7a1e08` | **CAST** | `(unique, 0x10000f89, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1788 | `0x7a1e11` | **CALL** | `(unique, 0x10000f8d, 4)` | `(ram, 0x785202, 8), (register, 0x1c, 4), (register, 0x1c,...` | Direct function call |
| 1789 | `0x7a1e11` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x7a1e11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x7a1e11` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x7a1e11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x7a1e11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x7a1e11` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000f8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1811 | `0x7a1e16` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000f91, 4)` | Signed integer less-than (<) |
| 1812 | `0x7a1e16` | **CAST** | `(unique, 0x10000f91, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1813 | `0x7a1e18` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1814 | `0x7a1e1b` | **CBRANCH** | `` | `(ram, 0x7a2a30, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1815 | `0x7a1e27` | **INT_ADD** | `(unique, 0x10000f95, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10, 4)` | Integer addition |
| 1816 | `0x7a1e27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1817 | `0x7a1e27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1818 | `0x7a1e2a` | **COPY** | `(unique, 0x10000d45, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 1819 | `0x7a1e2a` | **COPY** | `(unique, 0x10000db5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1820 | `0x7a1e2d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1821 | `0x7a1e2d` | **CBRANCH** | `` | `(ram, 0x7a1e2f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1822 | `0x7a1e2d` | **INT_ADD** | `(unique, 0x10000f9d, 4)` | `(unique, 0x10000f99, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1823 | `0x7a1e2d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 1824 | `0x7a1e2d` | **BRANCH** | `` | `(ram, 0x7a1e2d, 1)` | Unconditional jump to target address |
| 1825 | `0x7a1e2d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000d45, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x7a1e2d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000db5, 4), (unique, 0x10000db9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x7a1e2d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1828 | `0x7a1e2d` | **COPY** | `(unique, 0x10000db9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 1829 | `0x7a1e2d` | **CAST** | `(unique, 0x10000f99, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1830 | `0x7a1e2d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000f9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1831 | `0x7a1e31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1832 | `0x7a1e31` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1833 | `0x7a1e34` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1834 | `0x7a1e37` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1835 | `0x7a1e37` | **CBRANCH** | `` | `(ram, 0x7a1ef8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 1836 | `0x7a1e37` | **COPY** | `(unique, 0x10000d41, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1837 | `0x7a1e40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1838 | `0x7a1e40` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000d3d, 4), (unique, 0x10000d41, 4)` | SSA phi-node: merge values from multiple contro... |
| 1839 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1840 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1841 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1842 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1843 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1844 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1845 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1846 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1847 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1848 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1849 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1850 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1851 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1852 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1853 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1854 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1855 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1856 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1857 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1858 | `0x7a1e40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1859 | `0x7a1e40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1860 | `0x7a1e43` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1861 | `0x7a1e46` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1862 | `0x7a1e46` | **CBRANCH** | `` | `(ram, 0x7a1ee9, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1863 | `0x7a1e4c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1864 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1865 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1866 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1867 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1868 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1869 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1870 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1871 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1872 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1873 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1874 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1875 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1876 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1877 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1878 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1879 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1880 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1881 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1882 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1883 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1884 | `0x7a1e4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1885 | `0x7a1e4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1886 | `0x7a1e4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1887 | `0x7a1e52` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000fa1, 4), (const, 0x4, 4)` | Integer multiplication |
| 1888 | `0x7a1e52` | **INT_ADD** | `(unique, 0x10000fa5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1889 | `0x7a1e52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1890 | `0x7a1e52` | **CAST** | `(unique, 0x10000fa1, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 1891 | `0x7a1e52` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000fa5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1892 | `0x7a1e55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1893 | `0x7a1e55` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1894 | `0x7a1e5b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000fa9, 4), (const, 0x4, 4)` | Integer multiplication |
| 1895 | `0x7a1e5b` | **INT_ADD** | `(unique, 0x10000fad, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1896 | `0x7a1e5b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1897 | `0x7a1e5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1898 | `0x7a1e5b` | **CAST** | `(unique, 0x10000fa9, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 1899 | `0x7a1e5b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000fad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1900 | `0x7a1e5e` | **CBRANCH** | `` | `(ram, 0x7a1ed8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1901 | `0x7a1e5e` | **COPY** | `(unique, 0x10000d35, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1902 | `0x7a1e60` | **INT_ADD** | `(unique, 0x10000fb1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1903 | `0x7a1e60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1904 | `0x7a1e60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fb1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1905 | `0x7a1e63` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1906 | `0x7a1e63` | **INT_ADD** | `(unique, 0x10000fb5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1907 | `0x7a1e63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1908 | `0x7a1e63` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000fb5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1909 | `0x7a1e6a` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x10000fb9, 4), (unique, 0x10000fbd, 4)` | Unsigned integer remainder / modulo |
| 1910 | `0x7a1e6a` | **CAST** | `(unique, 0x10000fb9, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 1911 | `0x7a1e6a` | **CAST** | `(unique, 0x10000fbd, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1912 | `0x7a1e70` | **INT_ADD** | `(unique, 0x10000fc1, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10, 4)` | Integer addition |
| 1913 | `0x7a1e70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1914 | `0x7a1e70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fc1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1915 | `0x7a1e75` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1916 | `0x7a1e78` | **INT_ADD** | `(unique, 0x10000fc5, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1917 | `0x7a1e78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1918 | `0x7a1e78` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000fc5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1919 | `0x7a1e7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1920 | `0x7a1e7e` | **CBRANCH** | `` | `(ram, 0x7a1e95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1921 | `0x7a1e87` | **INT_ADD** | `(unique, 0x10000fc9, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1922 | `0x7a1e87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1923 | `0x7a1e87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fc9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1924 | `0x7a1e8d` | **INT_ADD** | `(unique, 0x10000fcd, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1925 | `0x7a1e8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1926 | `0x7a1e8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fcd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1927 | `0x7a1e90` | **CALL** | `(unique, 0x10000fd1, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 1928 | `0x7a1e90` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x7a1e90` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x7a1e90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x7a1e90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x7a1e90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c99, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x7a1e90` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fd1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1950 | `0x7a1e95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1951 | `0x7a1e95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1952 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1954 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1955 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1956 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1957 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1958 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1959 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1960 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1961 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1962 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1963 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1964 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1965 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1966 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1967 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1968 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1969 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1970 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1971 | `0x7a1e95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1972 | `0x7a1e98` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1973 | `0x7a1e9b` | **CBRANCH** | `` | `(ram, 0x7a2a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1974 | `0x7a1ea1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1975 | `0x7a1ea1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1976 | `0x7a1ea7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000fd5, 4), (const, 0x4, 4)` | Integer multiplication |
| 1977 | `0x7a1ea7` | **INT_ADD** | `(unique, 0x10000fd9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1978 | `0x7a1ea7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1979 | `0x7a1ea7` | **CAST** | `(unique, 0x10000fd5, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 1980 | `0x7a1ea7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000fd9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1981 | `0x7a1ead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1982 | `0x7a1ead` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1983 | `0x7a1eb3` | **INT_ADD** | `(unique, 0x10000fdd, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8, 4)` | Integer addition |
| 1984 | `0x7a1eb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1985 | `0x7a1eb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fdd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1986 | `0x7a1eb9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000fe1, 4), (const, 0x4, 4)` | Integer multiplication |
| 1987 | `0x7a1eb9` | **INT_ADD** | `(unique, 0x10000fe5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1988 | `0x7a1eb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1989 | `0x7a1eb9` | **CAST** | `(unique, 0x10000fe1, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 1990 | `0x7a1eb9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000fe5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1991 | `0x7a1ebc` | **INT_ADD** | `(unique, 0x10000fe9, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1992 | `0x7a1ebc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1993 | `0x7a1ebc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000fe9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1994 | `0x7a1ec2` | **INT_ADD** | `(unique, 0x10000fed, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10, 4)` | Integer addition |
| 1995 | `0x7a1ec2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1996 | `0x7a1ec2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1997 | `0x7a1ec8` | **INT_ADD** | `(unique, 0x10000ff1, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1998 | `0x7a1ec8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1999 | `0x7a1ec8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ff1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2000 | `0x7a1ecb` | **INT_ADD** | `(unique, 0x10000ff5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2001 | `0x7a1ecb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2002 | `0x7a1ecb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ff5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2003 | `0x7a1ece` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000ff9, 4), (const, 0x4, 4)` | Integer multiplication |
| 2004 | `0x7a1ece` | **INT_ADD** | `(unique, 0x10000ffd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2005 | `0x7a1ece` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2006 | `0x7a1ece` | **CAST** | `(unique, 0x10000ff9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 2007 | `0x7a1ece` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ffd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2008 | `0x7a1ed1` | **INT_ADD** | `(unique, 0x10001001, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 2009 | `0x7a1ed1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2010 | `0x7a1ed1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2011 | `0x7a1ed5` | **COPY** | `(unique, 0x10000d39, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2012 | `0x7a1ed8` | **INT_ADD** | `(unique, 0x10001009, 4)` | `(unique, 0x10001005, 4), (const, 0x1, 4)` | Integer addition |
| 2013 | `0x7a1ed8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2014 | `0x7a1ed8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000d35, 4), (unique, 0x10000d39, 4)` | SSA phi-node: merge values from multiple contro... |
| 2015 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2016 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2017 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2018 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2019 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2020 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2021 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2022 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2023 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2024 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2025 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2026 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2027 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2028 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2031 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2032 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2033 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2034 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2035 | `0x7a1ed8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2036 | `0x7a1ed8` | **CAST** | `(unique, 0x10001005, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 2037 | `0x7a1ed8` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2038 | `0x7a1ede` | **LOAD** | `(unique, 0x1000100d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2039 | `0x7a1ede` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 2040 | `0x7a1ede` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2041 | `0x7a1ede` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000100d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2042 | `0x7a1ee1` | **CBRANCH** | `` | `(ram, 0x7a1e4c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2043 | `0x7a1ee9` | **INT_ADD** | `(unique, 0x10001015, 4)` | `(unique, 0x10001011, 4), (const, 0x1, 4)` | Integer addition |
| 2044 | `0x7a1ee9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2045 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2046 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2047 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2048 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2049 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2050 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2051 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2052 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2053 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2054 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2055 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2056 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2057 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2059 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2060 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2061 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2062 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2063 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x7a1ee9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x7a1ee9` | **CAST** | `(unique, 0x10001011, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 2067 | `0x7a1ee9` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2068 | `0x7a1eef` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2069 | `0x7a1eef` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 2070 | `0x7a1eef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2071 | `0x7a1ef2` | **CBRANCH** | `` | `(ram, 0x7a1e40, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 2072 | `0x7a1ef2` | **COPY** | `(unique, 0x10000d3d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2073 | `0x7a1ef8` | **INT_ADD** | `(unique, 0x10001019, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 2074 | `0x7a1ef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2075 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2076 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2077 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2078 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2079 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2080 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2081 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2082 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2083 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2084 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2085 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2086 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2087 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2088 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2089 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2090 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2091 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2092 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2093 | `0x7a1ef8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2094 | `0x7a1ef8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2095 | `0x7a1f01` | **INT_ADD** | `(unique, 0x1000101d, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 2096 | `0x7a1f01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2097 | `0x7a1f01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000101d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2098 | `0x7a1f07` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2099 | `0x7a1f07` | **INT_ADD** | `(unique, 0x10001021, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2100 | `0x7a1f07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 2101 | `0x7a1f07` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2102 | `0x7a1f0a` | **INT_ADD** | `(unique, 0x10001025, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 2103 | `0x7a1f0a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2104 | `0x7a1f0a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 2105 | `0x7a1f0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 2106 | `0x7a1f0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2107 | `0x7a1f10` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2108 | `0x7a1f16` | **INT_ADD** | `(unique, 0x10001029, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 2109 | `0x7a1f16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2110 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2111 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2112 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2113 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2114 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2115 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2116 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2117 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2118 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2119 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2120 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2121 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2122 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2123 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2124 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2125 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2126 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2127 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2128 | `0x7a1f16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2129 | `0x7a1f16` | **COPY** | `(unique, 0x10000d11, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 2130 | `0x7a1f16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2131 | `0x7a1f1c` | **INT_ADD** | `(unique, 0x10001031, 4)` | `(unique, 0x17200, 4), (unique, 0x1000102d, 4)` | Integer addition |
| 2132 | `0x7a1f1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2133 | `0x7a1f1c` | **CAST** | `(unique, 0x1000102d, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 2134 | `0x7a1f1c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2135 | `0x7a1f21` | **INT_ADD** | `(unique, 0x10001035, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 2136 | `0x7a1f21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2137 | `0x7a1f21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2138 | `0x7a1f24` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2139 | `0x7a1f27` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2140 | `0x7a1f2a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2141 | `0x7a1f2a` | **CBRANCH** | `` | `(ram, 0x7a1ff6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2142 | `0x7a1f33` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2143 | `0x7a1f36` | **INT_ADD** | `(unique, 0x10001039, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 2144 | `0x7a1f36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2145 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2146 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2147 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2148 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2149 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2150 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2151 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2152 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2153 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2154 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2155 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2156 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2157 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2158 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2159 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2160 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2161 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2162 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2163 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2164 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2165 | `0x7a1f36` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2166 | `0x7a1f36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2167 | `0x7a1f3c` | **INT_ADD** | `(unique, 0x10001041, 4)` | `(unique, 0x17200, 4), (unique, 0x1000103d, 4)` | Integer addition |
| 2168 | `0x7a1f3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2169 | `0x7a1f3c` | **CAST** | `(unique, 0x1000103d, 4)` | `(unique, 0x10000d11, 4)` | Type cast without changing bit representation |
| 2170 | `0x7a1f3c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2171 | `0x7a1f3f` | **INT_ADD** | `(unique, 0x10001045, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 2172 | `0x7a1f3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2173 | `0x7a1f3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2174 | `0x7a1f45` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001049, 4), (const, 0x4, 4)` | Integer multiplication |
| 2175 | `0x7a1f45` | **INT_ADD** | `(unique, 0x1000104d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2176 | `0x7a1f45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2177 | `0x7a1f45` | **CAST** | `(unique, 0x10001049, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 2178 | `0x7a1f45` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000104d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2179 | `0x7a1f48` | **INT_ADD** | `(unique, 0x10001051, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2180 | `0x7a1f48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2181 | `0x7a1f48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2182 | `0x7a1f4b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2183 | `0x7a1f4b` | **INT_ADD** | `(unique, 0x10001055, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2184 | `0x7a1f4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2185 | `0x7a1f4b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2186 | `0x7a1f51` | **INT_ADD** | `(unique, 0x10001059, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 2187 | `0x7a1f51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 2188 | `0x7a1f51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2189 | `0x7a1f54` | **INT_ADD** | `(unique, 0x1000105d, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 2190 | `0x7a1f54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2191 | `0x7a1f54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000105d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2192 | `0x7a1f5a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2193 | `0x7a1f5e` | **INT_ADD** | `(unique, 0x10001065, 4)` | `(unique, 0x10001061, 4), (unique, 0x17200, 4)` | Integer addition |
| 2194 | `0x7a1f5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2195 | `0x7a1f5e` | **CAST** | `(unique, 0x10001061, 4)` | `(unique, 0x10000d11, 4)` | Type cast without changing bit representation |
| 2196 | `0x7a1f5e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2197 | `0x7a1f61` | **INT_ADD** | `(unique, 0x10001069, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 2198 | `0x7a1f61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2199 | `0x7a1f61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2200 | `0x7a1f65` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000106d, 4), (const, 0x4, 4)` | Integer multiplication |
| 2201 | `0x7a1f65` | **INT_ADD** | `(unique, 0x10001071, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2202 | `0x7a1f65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2203 | `0x7a1f65` | **CAST** | `(unique, 0x1000106d, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 2204 | `0x7a1f65` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2205 | `0x7a1f6b` | **INT_ADD** | `(unique, 0x10001075, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 2206 | `0x7a1f6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2207 | `0x7a1f6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2208 | `0x7a1f71` | **INT_ADD** | `(unique, 0x1000107d, 4)` | `(unique, 0x10001079, 4), (const, 0x1, 4)` | Integer addition |
| 2209 | `0x7a1f71` | **CAST** | `(unique, 0x10001079, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 2210 | `0x7a1f71` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000107d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2211 | `0x7a1f76` | **CALL** | `(unique, 0x10001081, 4)` | `(ram, 0x7a0837, 8), (unique, 0x17200, 4), (register, 0x4,...` | Direct function call |
| 2212 | `0x7a1f76` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x7a1f76` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x7a1f76` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x7a1f76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x7a1f76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x7a1f76` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2234 | `0x7a1f81` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2235 | `0x7a1f85` | **INT_ADD** | `(unique, 0x10001085, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 2236 | `0x7a1f85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2237 | `0x7a1f85` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2238 | `0x7a1f8b` | **INT_ADD** | `(unique, 0x1000108d, 4)` | `(unique, 0x17200, 4), (unique, 0x10001089, 4)` | Integer addition |
| 2239 | `0x7a1f8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2240 | `0x7a1f8b` | **CAST** | `(unique, 0x10001089, 4)` | `(unique, 0x10000d11, 4)` | Type cast without changing bit representation |
| 2241 | `0x7a1f8b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000108d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2242 | `0x7a1f8e` | **INT_ADD** | `(unique, 0x10001091, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 2243 | `0x7a1f8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2244 | `0x7a1f8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2245 | `0x7a1f92` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001095, 4), (const, 0x4, 4)` | Integer multiplication |
| 2246 | `0x7a1f92` | **INT_ADD** | `(unique, 0x10001099, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2247 | `0x7a1f92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2248 | `0x7a1f92` | **CAST** | `(unique, 0x10001095, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 2249 | `0x7a1f92` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2250 | `0x7a1f97` | **INT_ADD** | `(unique, 0x1000109d, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 2251 | `0x7a1f97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2252 | `0x7a1f97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000109d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2253 | `0x7a1f9f` | **INT_ADD** | `(unique, 0x100010a1, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 2254 | `0x7a1f9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2255 | `0x7a1f9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2256 | `0x7a1fa5` | **CALL** | `(unique, 0x100010a5, 4)` | `(ram, 0x7a0837, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 2257 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x7a1fa5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x7a1fa5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100010a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2279 | `0x7a1fad` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 2280 | `0x7a1fad` | **CBRANCH** | `` | `(ram, 0x7a1fb2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2281 | `0x7a1faf` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2282 | `0x7a1fb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2283 | `0x7a1fb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2284 | `0x7a1fb6` | **CBRANCH** | `` | `(ram, 0x7a1fbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2285 | `0x7a1fb6` | **COPY** | `(unique, 0x10000d65, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2286 | `0x7a1fb8` | **COPY** | `(register, 0x8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2287 | `0x7a1fbb` | **BRANCH** | `` | `(ram, 0x7a1fc0, 1)` | Unconditional jump to target address |
| 2288 | `0x7a1fbb` | **COPY** | `(unique, 0x10000d61, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2289 | `0x7a1fc0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000d61, 4), (unique, 0x10000d65, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2290 | `0x7a1fc3` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 2291 | `0x7a1fc3` | **CBRANCH** | `` | `(ram, 0x7a1fc8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2292 | `0x7a1fc5` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2293 | `0x7a1fc8` | **INT_ADD** | `(unique, 0x100010a9, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 2294 | `0x7a1fc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2295 | `0x7a1fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2296 | `0x7a1fc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2297 | `0x7a1fcb` | **INT_ADD** | `(unique, 0x100010b1, 4)` | `(unique, 0x17200, 4), (unique, 0x100010ad, 4)` | Integer addition |
| 2298 | `0x7a1fcb` | **CAST** | `(unique, 0x100010ad, 4)` | `(unique, 0x10000d11, 4)` | Type cast without changing bit representation |
| 2299 | `0x7a1fcb` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100010b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2300 | `0x7a1fd0` | **INT_ADD** | `(unique, 0x100010b9, 4)` | `(unique, 0x100010b5, 4), (const, 0x1, 4)` | Integer addition |
| 2301 | `0x7a1fd0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2302 | `0x7a1fd0` | **CAST** | `(unique, 0x100010b5, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 2303 | `0x7a1fd0` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100010b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2304 | `0x7a1fd3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 4)` | Store value to memory address |
| 2305 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x7a1fd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1af1, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x7a1fd3` | **PTRSUB** | `(unique, 0x10000c14, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 2326 | `0x7a1fd3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000c14, 4), (unique, 0x100010bd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2327 | `0x7a1fd3` | **CAST** | `(unique, 0x100010bd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2328 | `0x7a1fda` | **INT_ADD** | `(unique, 0x100010c1, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 2329 | `0x7a1fda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2330 | `0x7a1fda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2331 | `0x7a1fe0` | **INT_ADD** | `(unique, 0x100010c9, 4)` | `(unique, 0x17200, 4), (unique, 0x100010c5, 4)` | Integer addition |
| 2332 | `0x7a1fe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2333 | `0x7a1fe0` | **CAST** | `(unique, 0x100010c5, 4)` | `(unique, 0x10000d11, 4)` | Type cast without changing bit representation |
| 2334 | `0x7a1fe0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100010c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2335 | `0x7a1fe3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100010...` | Store value to memory address |
| 2336 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x7a1fe3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1afd, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x7a1fe3` | **PTRSUB** | `(unique, 0x100009d0, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| 2358 | `0x7a1fe3` | **PTRADD** | `(unique, 0x10000c1c, 4)` | `(register, 0x4, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2359 | `0x7a1fe3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100009d0, 4), (unique, 0x100010cd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2360 | `0x7a1fe3` | **CAST** | `(unique, 0x100010cd, 4)` | `(unique, 0x10000c1c, 4)` | Type cast without changing bit representation |
| 2361 | `0x7a1fe3` | **CAST** | `(unique, 0x100010d1, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2362 | `0x7a1fed` | **INT_ADD** | `(unique, 0x100010d5, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 2363 | `0x7a1fed` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2364 | `0x7a1fed` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 2365 | `0x7a1fed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2366 | `0x7a1ff0` | **CBRANCH** | `` | `(ram, 0x7a1f36, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2367 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2368 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2369 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2370 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2371 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2372 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2373 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2374 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2375 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2376 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2377 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2378 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2379 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2380 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2381 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2382 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2383 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x7a1ff6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2387 | `0x7a1ff6` | **COPY** | `(unique, 0x10000cfd, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2388 | `0x7a1fff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100010...` | Store value to memory address |
| 2389 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x7a1fff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x7a1fff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x7a1fff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x7a1fff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b3d, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x7a1fff` | **PTRSUB** | `(unique, 0x100009e0, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| 2409 | `0x7a1fff` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100009e0, 4), (unique, 0x100010d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2410 | `0x7a1fff` | **CAST** | `(unique, 0x100010d9, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 2411 | `0x7a1fff` | **CAST** | `(unique, 0x100010dd, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2412 | `0x7a2006` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100010...` | Store value to memory address |
| 2413 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x7a2006` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x7a2006` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x7a2006` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x7a2006` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b45, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x7a2006` | **PTRSUB** | `(unique, 0x100009f0, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 2433 | `0x7a2006` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100009f0, 4), (unique, 0x100010e1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2434 | `0x7a2006` | **CAST** | `(unique, 0x100010e1, 4)` | `(unique, 0x10000cfd, 4)` | Type cast without changing bit representation |
| 2435 | `0x7a2006` | **CAST** | `(unique, 0x100010e5, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2436 | `0x7a200a` | **INT_ADD** | `(unique, 0x100011e1, 4)` | `(unique, 0x100011dd, 4), (const, 0x1, 4)` | Integer addition |
| 2437 | `0x7a200a` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2438 | `0x7a200a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d05, 4), (unique, 0x10000d05, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2439 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2440 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2441 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2442 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2443 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2444 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2445 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2446 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2447 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2448 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2449 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2450 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2451 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2452 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2453 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2454 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2455 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2456 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2457 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2458 | `0x7a200a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2459 | `0x7a200a` | **CAST** | `(unique, 0x100011dd, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 2460 | `0x7a200a` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100011e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2461 | `0x7a2010` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2462 | `0x7a2015` | **INT_ADD** | `(unique, 0x100011e5, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 2463 | `0x7a2015` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2464 | `0x7a2015` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 2465 | `0x7a2015` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2466 | `0x7a201b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2467 | `0x7a201e` | **CBRANCH** | `` | `(ram, 0x7a19dc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2468 | `0x7a2024` | **INT_ADD** | `(unique, 0x100011e9, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 2469 | `0x7a2024` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2470 | `0x7a2024` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2471 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2472 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2473 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2474 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2475 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2476 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2477 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2478 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2479 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2480 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2481 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2482 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2483 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2484 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2485 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2486 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2487 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2488 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2489 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2490 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2491 | `0x7a2024` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2492 | `0x7a2024` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2493 | `0x7a202a` | **CBRANCH** | `` | `(ram, 0x7a281c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2494 | `0x7a2030` | **INT_ADD** | `(unique, 0x100011ed, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 2495 | `0x7a2030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2496 | `0x7a2030` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2497 | `0x7a2036` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2498 | `0x7a2039` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |

---

[Next part →](pcode_4.md)