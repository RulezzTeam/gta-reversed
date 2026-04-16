_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1583 | `0x4c07c2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1584 | `0x4c07c6` | **CALL** | `` | `(ram, 0x4b1c10, 8)` | Direct function call |
| 1585 | `0x4c07c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x4c07c6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x4c07c6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x4c07c6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x4c07c6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x4c07c6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x4c07c6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x4c07c6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x4c07c6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x4c07c6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x4c07c6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x4c07c6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x4c07c6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x4c07c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x4c07c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x4c07c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1601 | `0x4c07cb` | **BRANCH** | `` | `(ram, 0x4c0bb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1602 | `0x4c07d0` | **INT_ADD** | `(unique, 0x100007a3, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1603 | `0x4c07d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1604 | `0x4c07d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1605 | `0x4c07d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1606 | `0x4c07d6` | **INT_AND** | `(unique, 0x100003ae, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1607 | `0x4c07d9` | **CBRANCH** | `` | `(ram, 0x4c07ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1608 | `0x4c07db` | **INT_ADD** | `(unique, 0x100007a7, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1609 | `0x4c07db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1610 | `0x4c07db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1611 | `0x4c07e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1612 | `0x4c07e3` | **CBRANCH** | `` | `(ram, 0x4c07ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1613 | `0x4c07e5` | **INT_ADD** | `(unique, 0x100007ab, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 1614 | `0x4c07e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1615 | `0x4c07e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 1616 | `0x4c07e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1617 | `0x4c07ec` | **CBRANCH** | `` | `(ram, 0x4c02d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1618 | `0x4c07f2` | **INT_ADD** | `(unique, 0x100007af, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 1619 | `0x4c07f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1620 | `0x4c07f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1621 | `0x4c07f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1622 | `0x4c07f9` | **CBRANCH** | `` | `(ram, 0x4c02d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1623 | `0x4c07ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1624 | `0x4c07ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1625 | `0x4c0802` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1626 | `0x4c0807` | **CBRANCH** | `` | `(ram, 0x4c0814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1627 | `0x4c0809` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1628 | `0x4c080e` | **CBRANCH** | `` | `(ram, 0x4c0aa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1629 | `0x4c081a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1630 | `0x4c081c` | **CBRANCH** | `` | `(ram, 0x4c0a1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1631 | `0x4c0822` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1632 | `0x4c0826` | **INT_ADD** | `(unique, 0x100007b3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1633 | `0x4c0826` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1634 | `0x4c0826` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1635 | `0x4c0826` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x4c0826` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x4c0826` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x4c0826` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x4c0826` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x4c0826` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x4c0826` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x4c0826` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x4c0826` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x4c0826` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x4c0826` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x4c0826` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x4c0826` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x4c0826` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x4c0826` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x4c0826` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1651 | `0x4c0829` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1652 | `0x4c082e` | **CBRANCH** | `` | `(ram, 0x4c0987, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1653 | `0x4c0834` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1654 | `0x4c0834` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 1655 | `0x4c0834` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1656 | `0x4c0838` | **CBRANCH** | `` | `(ram, 0x4c08e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1657 | `0x4c083e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1658 | `0x4c083e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1659 | `0x4c0841` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1660 | `0x4c0841` | **FLOAT_ADD** | `(unique, 0x100003d6, 4)` | `(unique, 0x100007cf, 4), (unique, 0x100007d3, 4)` | Floating-point addition |
| 1661 | `0x4c0841` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1662 | `0x4c0841` | **CAST** | `(unique, 0x100007cf, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 1663 | `0x4c0841` | **CAST** | `(unique, 0x100007d3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1664 | `0x4c084c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41a00000, 4), (unique, 0x100003d6, 4)` | Floating-point less-than |
| | | | | | |
| 1665 | `0x4c084f` | **CBRANCH** | `` | `(ram, 0x4c08e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1666 | `0x4c0855` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1667 | `0x4c0859` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1668 | `0x4c085d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1669 | `0x4c0865` | **COPY** | `(register, 0x14, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1670 | `0x4c0870` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1671 | `0x4c0870` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x4c0870` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x4c0870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x4c0870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x4c0870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x4c0870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x4c0870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x4c0870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x4c0870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x4c0870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x4c0870` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x4c0870` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x4c0870` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1684 | `0x4c0872` | **INT_ADD** | `(unique, 0x100007d7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1685 | `0x4c0872` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1686 | `0x4c0872` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1687 | `0x4c0875` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1688 | `0x4c0877` | **CBRANCH** | `` | `(ram, 0x4c087e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1689 | `0x4c0879` | **INT_ADD** | `(unique, 0x100007df, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1690 | `0x4c0879` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1691 | `0x4c087c` | **BRANCH** | `` | `(ram, 0x4c0881, 1)` | Unconditional jump to target address |
| | | | | | |
| 1692 | `0x4c087e` | **INT_ADD** | `(unique, 0x100007db, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1693 | `0x4c087e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1694 | `0x4c0881` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1695 | `0x4c0881` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1696 | `0x4c0887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1697 | `0x4c0887` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1698 | `0x4c088e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1699 | `0x4c088e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1700 | `0x4c089f` | **CALL** | `(unique, 0x100007e3, 10)` | `(ram, 0x41bd90, 8), (const, 0xbf000000, 4), (const, 0x3f0...` | Direct function call |
| 1701 | `0x4c089f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x4c089f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x4c089f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x4c089f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x4c089f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x4c089f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x4c089f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x4c089f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x4c089f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x4c089f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x4c089f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x4c089f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x4c089f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x4c089f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x4c089f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x4c089f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007e3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1717 | `0x4c08a4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffc4, 4)` | P-code operation |
| 1718 | `0x4c08a4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1719 | `0x4c08b2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1720 | `0x4c08b6` | **CALL** | `(unique, 0x100007ed, 10)` | `(ram, 0x41bd90, 8), (const, 0xbf000000, 4), (const, 0x3f0...` | Direct function call |
| 1721 | `0x4c08b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x4c08b6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x4c08b6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x4c08b6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x4c08b6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x4c08b6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x4c08b6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0xa900, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x4c08b6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x4c08b6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x4c08b6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x4c08b6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x4c08b6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x4c08b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x4c08b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x4c08b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x4c08b6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007ed, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1737 | `0x4c08bb` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffc8, 4)` | P-code operation |
| 1738 | `0x4c08bb` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1739 | `0x4c08bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1740 | `0x4c08c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1741 | `0x4c08c8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1742 | `0x4c08cc` | **INT_ADD** | `(unique, 0x100007f7, 4)` | `(unique, 0x17200, 4), (const, 0x12c, 4)` | Integer addition |
| 1743 | `0x4c08cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1744 | `0x4c08cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1745 | `0x4c08d6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1746 | `0x4c08e0` | **CALL** | `` | `(ram, 0x49eb00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1747 | `0x4c08e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x4c08e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x4c08e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x4c08e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x4c08e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x4c08e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x4c08e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x4c08e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa900, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x4c08e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x4c08e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x4c08e0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x4c08e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x4c08e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x4c08e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x4c08e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1762 | `0x4c08e5` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1763 | `0x4c08e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1764 | `0x4c08e6` | **CBRANCH** | `` | `(ram, 0x4c0870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1765 | `0x4c08e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1766 | `0x4c08e8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x4c08e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x4c08e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x4c08e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x4c08e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x4c08e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x4c08e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x4c08e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x4c08e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x4c08e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x4c08e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x4c08e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x4c08e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x4c08e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x4c08e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x4c08e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1782 | `0x4c08eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1783 | `0x4c08ed` | **CBRANCH** | `` | `(ram, 0x4c0938, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1784 | `0x4c08ef` | **INT_ADD** | `(unique, 0x100007fb, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1785 | `0x4c08ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1786 | `0x4c08ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1787 | `0x4c08fa` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1788 | `0x4c08fd` | **CBRANCH** | `` | `(ram, 0x4c0938, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1789 | `0x4c08ff` | **INT_ADD** | `(unique, 0x100007ff, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1790 | `0x4c08ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1791 | `0x4c08ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1792 | `0x4c0902` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1793 | `0x4c090d` | **CBRANCH** | `` | `(ram, 0x4c0938, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1794 | `0x4c090f` | **INT_ADD** | `(unique, 0x10000803, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1795 | `0x4c090f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1796 | `0x4c090f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1797 | `0x4c0912` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1798 | `0x4c0912` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1799 | `0x4c0912` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1800 | `0x4c0915` | **INT_ADD** | `(unique, 0x1000080b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1801 | `0x4c0915` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1802 | `0x4c0915` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1803 | `0x4c091a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1804 | `0x4c0923` | **CBRANCH** | `` | `(ram, 0x4c0938, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1805 | `0x4c0925` | **INT_ADD** | `(unique, 0x10000813, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1806 | `0x4c0925` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1807 | `0x4c0925` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1808 | `0x4c0925` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000813, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1809 | `0x4c0929` | **INT_ADD** | `(unique, 0x10000817, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer addition |
| 1810 | `0x4c0929` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1811 | `0x4c0929` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1812 | `0x4c0929` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1813 | `0x4c092d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1814 | `0x4c092d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x4c092d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1816 | `0x4c0930` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1817 | `0x4c0930` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x4c0930` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1819 | `0x4c0933` | **BRANCH** | `` | `(ram, 0x4c0a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1820 | `0x4c0938` | **LOAD** | `(unique, 0x1000075f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1821 | `0x4c0938` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1822 | `0x4c0938` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000075f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1823 | `0x4c093b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1824 | `0x4c093d` | **CBRANCH** | `` | `(ram, 0x4c0a1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1825 | `0x4c0943` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1826 | `0x4c0945` | **INT_ADD** | `(unique, 0x1000080f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1827 | `0x4c0945` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1828 | `0x4c0945` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1829 | `0x4c094e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6a70, 8), (unique, 0x17200, 4), (const, 0x800, 4)` | Direct function call |
| 1830 | `0x4c094e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x4c094e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x4c094e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x4c094e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x4c094e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x4c094e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x4c094e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x4c094e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x4c094e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x4c094e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x4c094e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x4c094e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x4c094e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x4c094e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x4c094e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1845 | `0x4c0956` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1846 | `0x4c0958` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 1847 | `0x4c0958` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x4c0958` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1849 | `0x4c095f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4080000...` | Store value to memory address |
| 1850 | `0x4c095f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf6, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x4c095f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1852 | `0x4c0966` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1853 | `0x4c0966` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf9, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x4c0966` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1855 | `0x4c096d` | **CBRANCH** | `` | `(ram, 0x4c097b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1856 | `0x4c096f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x27, 4)` | Store value to memory address |
| 1857 | `0x4c096f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x4c096f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1859 | `0x4c0976` | **BRANCH** | `` | `(ram, 0x4c0a1c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1860 | `0x4c097b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x24, 4)` | Store value to memory address |
| 1861 | `0x4c097b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x4c097b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1863 | `0x4c097b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1864 | `0x4c097b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1865 | `0x4c097b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1866 | `0x4c097b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1867 | `0x4c097b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1868 | `0x4c097b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1869 | `0x4c097b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1870 | `0x4c097b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1871 | `0x4c097b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1872 | `0x4c097b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1873 | `0x4c097b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1874 | `0x4c097b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1875 | `0x4c097b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1876 | `0x4c097b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1877 | `0x4c097b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1878 | `0x4c0982` | **BRANCH** | `` | `(ram, 0x4c0a1c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1879 | `0x4c0987` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1880 | `0x4c098b` | **INT_ADD** | `(unique, 0x100007b7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1881 | `0x4c098b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1882 | `0x4c098b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1883 | `0x4c098b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x4c098b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x4c098b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x4c098b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x4c098b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x4c098b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x4c098b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x4c098b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x4c098b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x4c098b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x4c098b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x4c098b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x4c098b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x4c098b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x4c098b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x4c098b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1899 | `0x4c098e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1900 | `0x4c0993` | **CBRANCH** | `` | `(ram, 0x4c0a1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1901 | `0x4c0999` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1902 | `0x4c0999` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1903 | `0x4c099c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1904 | `0x4c099e` | **CBRANCH** | `` | `(ram, 0x4c09dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1905 | `0x4c09a0` | **INT_ADD** | `(unique, 0x100007bb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1906 | `0x4c09a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1907 | `0x4c09a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1908 | `0x4c09a3` | **INT_ADD** | `(unique, 0x100007bf, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1909 | `0x4c09a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1910 | `0x4c09a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1911 | `0x4c09a6` | **INT_ADD** | `(unique, 0x100007c3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1912 | `0x4c09a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1913 | `0x4c09a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1914 | `0x4c09ab` | **FLOAT_DIV** | `(unique, 0x1000046e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 1915 | `0x4c09ad` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (unique, 0x1000046e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1916 | `0x4c09ba` | **CBRANCH** | `` | `(ram, 0x4c09dd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1917 | `0x4c09bc` | **INT_ADD** | `(unique, 0x100007cb, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 1918 | `0x4c09bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1919 | `0x4c09bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x73, 2)` | Integer inequality comparison (!=) |
| 1920 | `0x4c09bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1921 | `0x4c09c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 1922 | `0x4c09c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x4c09c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1924 | `0x4c09c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4080000...` | Store value to memory address |
| 1925 | `0x4c09c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd92, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x4c09c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1927 | `0x4c09cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1928 | `0x4c09cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x4c09cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1930 | `0x4c09d2` | **CBRANCH** | `` | `(ram, 0x4c097b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1931 | `0x4c09d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x27, 4)` | Store value to memory address |
| 1932 | `0x4c09d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x4c09d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1934 | `0x4c09db` | **BRANCH** | `` | `(ram, 0x4c0a1c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1935 | `0x4c09dd` | **LOAD** | `(unique, 0x10000763, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1936 | `0x4c09dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1937 | `0x4c09dd` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000763, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1938 | `0x4c09e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1939 | `0x4c09e2` | **CBRANCH** | `` | `(ram, 0x4c0a1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1940 | `0x4c09e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1941 | `0x4c09e6` | **INT_ADD** | `(unique, 0x100007c7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1942 | `0x4c09e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1943 | `0x4c09e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1944 | `0x4c09ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6a70, 8), (unique, 0x17200, 4), (const, 0x800, 4)` | Direct function call |
| 1945 | `0x4c09ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x4c09ef` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x4c09ef` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x4c09ef` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x4c09ef` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x4c09ef` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x4c09ef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x4c09ef` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x4c09ef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x4c09ef` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x4c09ef` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x4c09ef` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x4c09ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x4c09ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x4c09ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1960 | `0x4c09f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1961 | `0x4c09f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1962 | `0x4c09f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdcc, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x4c09f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1964 | `0x4c09fc` | **CBRANCH** | `` | `(ram, 0x4c0a07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1965 | `0x4c09fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x27, 4)` | Store value to memory address |
| 1966 | `0x4c09fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdd0, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x4c09fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1968 | `0x4c0a05` | **BRANCH** | `` | `(ram, 0x4c0a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1969 | `0x4c0a07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x24, 4)` | Store value to memory address |
| 1970 | `0x4c0a07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdd4, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x4c0a07` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1972 | `0x4c0a0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4080000...` | Store value to memory address |
| 1973 | `0x4c0a0e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x4c0a0e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1975 | `0x4c0a0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1976 | `0x4c0a0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1977 | `0x4c0a0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1978 | `0x4c0a0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1979 | `0x4c0a0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1980 | `0x4c0a0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x4c0a0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x4c0a0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x4c0a0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1984 | `0x4c0a0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x4c0a0e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1986 | `0x4c0a0e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1987 | `0x4c0a0e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1988 | `0x4c0a0e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x4c0a0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1990 | `0x4c0a15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 1991 | `0x4c0a15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x4c0a15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1993 | `0x4c0a1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1994 | `0x4c0a1c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1995 | `0x4c0a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1996 | `0x4c0a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1997 | `0x4c0a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1998 | `0x4c0a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1999 | `0x4c0a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2000 | `0x4c0a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2001 | `0x4c0a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2002 | `0x4c0a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2003 | `0x4c0a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2004 | `0x4c0a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2005 | `0x4c0a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2006 | `0x4c0a1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2007 | `0x4c0a1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2008 | `0x4c0a1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2009 | `0x4c0a1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2010 | `0x4c0a1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2011 | `0x4c0a24` | **CBRANCH** | `` | `(ram, 0x4c0a2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2012 | `0x4c0a26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2013 | `0x4c0a2b` | **CBRANCH** | `` | `(ram, 0x4c0a39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2014 | `0x4c0a2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2015 | `0x4c0a34` | **CALL** | `` | `(ram, 0x4b3a60, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 2016 | `0x4c0a34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x4c0a34` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x4c0a34` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x4c0a34` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x4c0a34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x4c0a34` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x4c0a34` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x4c0a34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x4c0a34` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x4c0a34` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x4c0a34` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x4c0a34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x4c0a34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x4c0a34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x4c0a34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2031 | `0x4c0a39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2032 | `0x4c0a39` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2033 | `0x4c0a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2034 | `0x4c0a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2035 | `0x4c0a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2036 | `0x4c0a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2037 | `0x4c0a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2038 | `0x4c0a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2039 | `0x4c0a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2040 | `0x4c0a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2041 | `0x4c0a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2042 | `0x4c0a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2043 | `0x4c0a39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2044 | `0x4c0a39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2045 | `0x4c0a39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2046 | `0x4c0a39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2047 | `0x4c0a39` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2048 | `0x4c0a3f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 2049 | `0x4c0a3f` | **CBRANCH** | `` | `(ram, 0x4c0a46, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2050 | `0x4c0a44` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x21, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 2051 | `0x4c0a44` | **CBRANCH** | `` | `(ram, 0x4c0a4f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2052 | `0x4c0a46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x26, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2053 | `0x4c0a49` | **CBRANCH** | `` | `(ram, 0x4c0a4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2054 | `0x4c0a4b` | **COPY** | `(unique, 0x100005c9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2055 | `0x4c0a4d` | **BRANCH** | `` | `(ram, 0x4c0a51, 1)` | Unconditional jump to target address |
| | | | | | |
| 2056 | `0x4c0a4f` | **COPY** | `(unique, 0x100005c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2057 | `0x4c0a51` | **MULTIEQUAL** | `(unique, 0x100005c6, 1)` | `(unique, 0x100005c9, 1), (unique, 0x100005c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2058 | `0x4c0a53` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 2059 | `0x4c0a53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x4c0a53` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x4c0a53` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x4c0a53` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x4c0a53` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x4c0a53` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x4c0a53` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x4c0a53` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x4c0a53` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x4c0a53` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x4c0a53` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x4c0a53` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x4c0a53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x4c0a53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x4c0a53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2074 | `0x4c0a58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2075 | `0x4c0a5a` | **CBRANCH** | `` | `(ram, 0x4c0aa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2076 | `0x4c0a60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2077 | `0x4c0a62` | **CBRANCH** | `` | `(ram, 0x4c0aa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2078 | `0x4c0a66` | **CBRANCH** | `` | `(ram, 0x4c0aa2, 1), (unique, 0x100005c6, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2079 | `0x4c0a6a` | **INT_ADD** | `(unique, 0x1000081b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 2080 | `0x4c0a6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2081 | `0x4c0a6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2082 | `0x4c0a6d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2083 | `0x4c0a70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2084 | `0x4c0a73` | **CBRANCH** | `` | `(ram, 0x4c0aa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2085 | `0x4c0a77` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 2086 | `0x4c0a77` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x4c0a77` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x4c0a77` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x4c0a77` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x4c0a77` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x4c0a77` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x4c0a77` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x4c0a77` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x4c0a77` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x4c0a77` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x4c0a77` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x4c0a77` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x4c0a77` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x4c0a77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x4c0a77` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2101 | `0x4c0a7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2102 | `0x4c0a7e` | **CBRANCH** | `` | `(ram, 0x4c0a89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2103 | `0x4c0a80` | **INT_ADD** | `(unique, 0x1000081f, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 2104 | `0x4c0a80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2105 | `0x4c0a80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2106 | `0x4c0a80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000081f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2107 | `0x4c0a87` | **CBRANCH** | `` | `(ram, 0x4c0aa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2108 | `0x4c0a89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2109 | `0x4c0a8b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2110 | `0x4c0a90` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2111 | `0x4c0a96` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6796c0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 2112 | `0x4c0a96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x4c0a96` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x4c0a96` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x4c0a96` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x4c0a96` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x4c0a96` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x4c0a96` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x4c0a96` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x4c0a96` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x4c0a96` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x4c0a96` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x4c0a96` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x4c0a96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x4c0a96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x4c0a96` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2127 | `0x4c0a9e` | **SUBPIECE** | `(stack, 0xffffffffffffffb5, 3)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2128 | `0x4c0a9e` | **PIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb5, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 2129 | `0x4c0aa2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2130 | `0x4c0aa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2131 | `0x4c0aa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2132 | `0x4c0aa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2133 | `0x4c0aa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2134 | `0x4c0aa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2135 | `0x4c0aa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2136 | `0x4c0aa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2137 | `0x4c0aa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2138 | `0x4c0aa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2139 | `0x4c0aa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2140 | `0x4c0aa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2141 | `0x4c0aa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2142 | `0x4c0aa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2143 | `0x4c0aa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2144 | `0x4c0aa6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2145 | `0x4c0aa8` | **COPY** | `(unique, 0x100005e6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2146 | `0x4c0aad` | **CBRANCH** | `` | `(ram, 0x4c0aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2147 | `0x4c0aaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2148 | `0x4c0ab4` | **INT_ADD** | `(unique, 0x10000823, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 2149 | `0x4c0ab4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2150 | `0x4c0ab4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 2151 | `0x4c0ab4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x4c0ab4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x4c0ab4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x4c0ab4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x4c0ab4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x4c0ab4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x4c0ab4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x4c0ab4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x4c0ab4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x4c0ab4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x4c0ab4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x4c0ab4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x4c0ab4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x4c0ab4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x4c0ab4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x4c0ab4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000823, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2167 | `0x4c0ab7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x403, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2168 | `0x4c0abc` | **CBRANCH** | `` | `(ram, 0x4c0aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2169 | `0x4c0abe` | **LOAD** | `(unique, 0x10000767, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2170 | `0x4c0abe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2171 | `0x4c0abe` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000767, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2172 | `0x4c0ac1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2173 | `0x4c0aca` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2174 | `0x4c0aca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2175 | `0x4c0aca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2176 | `0x4c0aca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2177 | `0x4c0aca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2178 | `0x4c0aca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2179 | `0x4c0aca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2180 | `0x4c0aca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2181 | `0x4c0aca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2182 | `0x4c0aca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2183 | `0x4c0aca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2184 | `0x4c0aca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2185 | `0x4c0aca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2186 | `0x4c0aca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2187 | `0x4c0aca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2188 | `0x4c0aca` | **MULTIEQUAL** | `(unique, 0x100005e5, 1)` | `(unique, 0x100005e6, 1), (unique, 0x100005e6, 1), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2189 | `0x4c0acc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x28, 4)` | Direct function call |
| 2190 | `0x4c0acc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x4c0acc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x4c0acc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x4c0acc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x4c0acc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x4c0acc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x4c0acc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x4c0acc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x4c0acc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x4c0acc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x4c0acc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x4c0acc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x4c0acc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x4c0acc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x4c0acc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2205 | `0x4c0ad8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2206 | `0x4c0ade` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2207 | `0x4c0ae6` | **CBRANCH** | `` | `(ram, 0x4c0b2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2208 | `0x4c0ae8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2209 | `0x4c0ae8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2210 | `0x4c0aeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2211 | `0x4c0aeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2212 | `0x4c0aee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2213 | `0x4c0aee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2214 | `0x4c0b1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2215 | `0x4c0b1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2216 | `0x4c0b28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x630040, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 2217 | `0x4c0b28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x4c0b28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x4c0b28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x4c0b28` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x4c0b28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x4c0b28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x4c0b28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x4c0b28` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x4c0b28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x4c0b28` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x4c0b28` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x4c0b28` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x4c0b28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x4c0b28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x4c0b28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x4c0b28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2233 | `0x4c0b2d` | **BRANCH** | `` | `(ram, 0x4c0b31, 1)` | Unconditional jump to target address |
| | | | | | |
| 2234 | `0x4c0b2f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2235 | `0x4c0b31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2236 | `0x4c0b31` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2237 | `0x4c0b31` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2238 | `0x4c0b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2239 | `0x4c0b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2240 | `0x4c0b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2241 | `0x4c0b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2242 | `0x4c0b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2243 | `0x4c0b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2244 | `0x4c0b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2245 | `0x4c0b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2246 | `0x4c0b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2247 | `0x4c0b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2248 | `0x4c0b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2249 | `0x4c0b31` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2250 | `0x4c0b31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2251 | `0x4c0b31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2252 | `0x4c0b3b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2253 | `0x4c0b43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 2254 | `0x4c0b43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2c, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x4c0b43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2256 | `0x4c0b46` | **CALL** | `` | `(ram, 0x602590, 8), (const, 0x1c, 4), (unique, 0x17200, 4)` | Direct function call |
| 2257 | `0x4c0b46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x4c0b46` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x4c0b46` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x4c0b46` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x4c0b46` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x4c0b46` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x4c0b46` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x4c0b46` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x4c0b46` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x4c0b46` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x4c0b46` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x4c0b46` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x4c0b46` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x4c0b46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x4c0b46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x4c0b46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2273 | `0x4c0b4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2274 | `0x4c0b4d` | **INT_ADD** | `(unique, 0x10000827, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 2275 | `0x4c0b4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2276 | `0x4c0b4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000827, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2277 | `0x4c0b53` | **INT_ADD** | `(unique, 0x1000082b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2278 | `0x4c0b53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2279 | `0x4c0b53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2280 | `0x4c0b56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2281 | `0x4c0b58` | **CBRANCH** | `` | `(ram, 0x4c0b86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2282 | `0x4c0b5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2283 | `0x4c0b5c` | **INT_ADD** | `(unique, 0x1000082f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 2284 | `0x4c0b5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2285 | `0x4c0b5c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 2286 | `0x4c0b5c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x4c0b5c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc49, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x4c0b5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2303 | `0x4c0b5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x107, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2304 | `0x4c0b64` | **CBRANCH** | `` | `(ram, 0x4c0b75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2305 | `0x4c0b66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x29, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2306 | `0x4c0b69` | **CBRANCH** | `` | `(ram, 0x4c0b86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2307 | `0x4c0b6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2308 | `0x4c0b6e` | **CBRANCH** | `` | `(ram, 0x4c0b86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2309 | `0x4c0b70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2310 | `0x4c0b73` | **CBRANCH** | `` | `(ram, 0x4c0b86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2311 | `0x4c0b81` | **CALL** | `` | `(ram, 0x600dc0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 2312 | `0x4c0b81` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x4c0b81` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x4c0b81` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x4c0b81` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x4c0b81` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x4c0b81` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x4c0b81` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x4c0b81` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x4c0b81` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x4c0b81` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x4c0b81` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x4c0b81` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x4c0b81` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x4c0b81` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x4c0b81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x4c0b81` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2328 | `0x4c0b86` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2329 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2330 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2331 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2332 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2333 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2334 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2335 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2336 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2337 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2338 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2339 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2340 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2341 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2342 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2343 | `0x4c0b86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2344 | `0x4c0b86` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2345 | `0x4c0b8d` | **INT_AND** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 2346 | `0x4c0b92` | **CALL** | `` | `(ram, 0x4add60, 8), (unique, 0x7600, 4)` | Direct function call |
| 2347 | `0x4c0b92` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x4c0b92` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x4c0b92` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x4c0b92` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x4c0b92` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x4c0b92` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x4c0b92` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x4c0b92` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x4c0b92` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x4c0b92` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x4c0b92` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x4c0b92` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x4c0b92` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x4c0b92` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x4c0b92` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x4c0b92` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2363 | `0x4c0b9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2364 | `0x4c0b9d` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2365 | `0x4c0ba6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2366 | `0x4c0ba9` | **CALL** | `` | `(ram, 0x4b9340, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 2367 | `0x4c0ba9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x4c0ba9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x4c0ba9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x4c0ba9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x4c0ba9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x4c0ba9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x4c0ba9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)