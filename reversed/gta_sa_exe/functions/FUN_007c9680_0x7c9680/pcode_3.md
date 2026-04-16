_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1590 | `0x7c9c74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1591 | `0x7c9c74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1592 | `0x7c9c77` | **INT_ADD** | `(unique, 0x100007d6, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 1593 | `0x7c9c77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1594 | `0x7c9c77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1595 | `0x7c9c7a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 1596 | `0x7c9c7d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 1597 | `0x7c9c84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f5500, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 1598 | `0x7c9c84` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x7c9c84` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x7c9c84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x7c9c84` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x7c9c84` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x7c9c84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x7c9c84` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x7c9c84` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x7c9c84` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x7c9c84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x7c9c84` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x7c9c84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x7c9c84` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x7c9c84` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x7c9c84` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x7c9c84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x699, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1614 | `0x7c9c8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1615 | `0x7c9c8e` | **CBRANCH** | `` | `(ram, 0x7c9d5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1616 | `0x7c9c94` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1617 | `0x7c9c97` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1618 | `0x7c9c97` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1619 | `0x7c9c97` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1620 | `0x7c9ca0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1621 | `0x7c9ca0` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |
| 1622 | `0x7c9ca0` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |
| 1623 | `0x7c9ca0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1624 | `0x7c9ca0` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |
| 1625 | `0x7c9ca0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 1626 | `0x7c9ca1` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1627 | `0x7c9ca3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1628 | `0x7c9ca5` | **CBRANCH** | `` | `(ram, 0x7c9d25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1629 | `0x7c9ca7` | **INT_ADD** | `(unique, 0x10000796, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 1630 | `0x7c9ca7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000796, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1631 | `0x7c9caa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1632 | `0x7c9caa` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x7c9caa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x7c9caa` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1639 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1640 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1641 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1642 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1643 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1644 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x7c9caa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1650 | `0x7c9cac` | **INT_ADD** | `(unique, 0x1000079a, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 1651 | `0x7c9cac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1652 | `0x7c9cac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1653 | `0x7c9caf` | **INT_ADD** | `(unique, 0x100007a2, 4)` | `(unique, 0x1000079e, 4), (const, 0x6, 4)` | Integer addition |
| 1654 | `0x7c9caf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1655 | `0x7c9caf` | **CAST** | `(unique, 0x1000079e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1656 | `0x7c9caf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1657 | `0x7c9cb2` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 1658 | `0x7c9cb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1659 | `0x7c9cb7` | **CBRANCH** | `` | `(ram, 0x7c9cde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1660 | `0x7c9cbd` | **INT_ADD** | `(unique, 0x100007a6, 4)` | `(register, 0x0, 4), (const, 0xd4, 4)` | Integer addition |
| 1661 | `0x7c9cbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1662 | `0x7c9cbd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1663 | `0x7c9cbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1664 | `0x7c9cbd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1665 | `0x7c9cc4` | **CBRANCH** | `` | `(ram, 0x7c9cde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1666 | `0x7c9cc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1667 | `0x7c9cca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1668 | `0x7c9cd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f5500, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 1669 | `0x7c9cd0` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x7c9cd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1685 | `0x7c9cd8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1686 | `0x7c9cda` | **CBRANCH** | `` | `(ram, 0x7c9c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1687 | `0x7c9ce2` | **INT_ADD** | `(unique, 0x100007aa, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20, 4)` | Integer addition |
| 1688 | `0x7c9ce2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1689 | `0x7c9ce2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1690 | `0x7c9ce5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1691 | `0x7c9ce7` | **CBRANCH** | `` | `(ram, 0x7c9d01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1692 | `0x7c9ced` | **INT_ADD** | `(unique, 0x100007ae, 4)` | `(register, 0x0, 4), (const, 0xd4, 4)` | Integer addition |
| 1693 | `0x7c9ced` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1694 | `0x7c9ced` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1695 | `0x7c9ced` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1696 | `0x7c9ced` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1697 | `0x7c9cf4` | **CBRANCH** | `` | `(ram, 0x7c9cfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1698 | `0x7c9cf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1699 | `0x7c9cf9` | **CBRANCH** | `` | `(ram, 0x7c9d01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1700 | `0x7c9cfb` | **INT_ADD** | `(unique, 0x100007b6, 4)` | `(unique, 0x100007b2, 4), (const, 0x7, 4)` | Integer addition |
| 1701 | `0x7c9cfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 1702 | `0x7c9cfb` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x7c9cfb` | **CAST** | `(unique, 0x100007b2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1704 | `0x7c9cfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1705 | `0x7c9cff` | **BRANCH** | `` | `(ram, 0x7c9d12, 1)` | Unconditional jump to target address |
| | | | | | |
| 1706 | `0x7c9d01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1707 | `0x7c9d06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f5a00, 8), (register, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 1708 | `0x7c9d06` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x7c9d06` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x7c9d06` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x7c9d06` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x7c9d06` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x7c9d06` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x7c9d06` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x7c9d06` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x7c9d06` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x7c9d06` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x7c9d06` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x7c9d06` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x7c9d06` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x7c9d06` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x7c9d06` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x7c9d06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1724 | `0x7c9d0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1725 | `0x7c9d10` | **CBRANCH** | `` | `(ram, 0x7c9c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1726 | `0x7c9d12` | **INT_ADD** | `(unique, 0x100007be, 4)` | `(unique, 0x100007ba, 4), (const, 0x6, 4)` | Integer addition |
| 1727 | `0x7c9d12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1728 | `0x7c9d12` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x7c9d12` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1730 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1731 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1732 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1733 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1734 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1735 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1736 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1737 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1738 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1739 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1740 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1741 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1742 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1743 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1744 | `0x7c9d12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1745 | `0x7c9d12` | **CAST** | `(unique, 0x100007ba, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1746 | `0x7c9d12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1747 | `0x7c9d16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1748 | `0x7c9d16` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x7c9d16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1750 | `0x7c9d1d` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 1751 | `0x7c9d1d` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1752 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1753 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1754 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1755 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1757 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1759 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1761 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1762 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1763 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1764 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x7c9d1d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1767 | `0x7c9d1e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1768 | `0x7c9d21` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1769 | `0x7c9d23` | **CBRANCH** | `` | `(ram, 0x7c9caa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1770 | `0x7c9d25` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1771 | `0x7c9d28` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 1772 | `0x7c9d28` | **CBRANCH** | `` | `(ram, 0x7c9d5f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1773 | `0x7c9d2e` | **INT_ADD** | `(unique, 0x100007c2, 4)` | `(register, 0x0, 4), (const, 0xd4, 4)` | Integer addition |
| 1774 | `0x7c9d2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1775 | `0x7c9d2e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1776 | `0x7c9d2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1777 | `0x7c9d2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1778 | `0x7c9d35` | **CBRANCH** | `` | `(ram, 0x7c9d3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1779 | `0x7c9d37` | **INT_ADD** | `(unique, 0x100007c6, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 1780 | `0x7c9d37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 1781 | `0x7c9d37` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x7c9d37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1783 | `0x7c9d3e` | **INT_ADD** | `(unique, 0x100007ca, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 1784 | `0x7c9d3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1785 | `0x7c9d3e` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1786 | `0x7c9d3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1787 | `0x7c9d41` | **INT_ADD** | `(unique, 0x100007ce, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Integer addition |
| 1788 | `0x7c9d41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1789 | `0x7c9d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1790 | `0x7c9d44` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1791 | `0x7c9d44` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1792 | `0x7c9d44` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x7c9d44` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1794 | `0x7c9d47` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1795 | `0x7c9d47` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1796 | `0x7c9d49` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1797 | `0x7c9d4c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1798 | `0x7c9d4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1799 | `0x7c9d4d` | **CBRANCH** | `` | `(ram, 0x7c9d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1800 | `0x7c9d52` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1801 | `0x7c9d5e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1802 | `0x7c9d5e` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1803 | `0x7c9d5f` | **INT_ADD** | `(unique, 0x100007da, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 1804 | `0x7c9d5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1805 | `0x7c9d5f` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x7c9d5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1807 | `0x7c9d62` | **INT_ADD** | `(unique, 0x100007de, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 1808 | `0x7c9d62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1809 | `0x7c9d62` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x7c9d62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1811 | `0x7c9d69` | **INT_ADD** | `(unique, 0x100007e2, 4)` | `(stack, 0x8, 4), (const, 0x54, 4)` | Integer addition |
| 1812 | `0x7c9d69` | **COPY** | `(unique, 0x100005d2, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 1813 | `0x7c9d69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1814 | `0x7c9d6c` | **INT_ADD** | `(unique, 0x100007e6, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 1815 | `0x7c9d6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1816 | `0x7c9d6c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100005d2, 4), (unique, 0x100005d6, 4)` | SSA phi-node: merge values from multiple contro... |
| 1817 | `0x7c9d6c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1818 | `0x7c9d6c` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1819 | `0x7c9d6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1820 | `0x7c9d71` | **INT_ADD** | `(unique, 0x100007ea, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 1821 | `0x7c9d71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1822 | `0x7c9d71` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer division |
| 1823 | `0x7c9d71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1824 | `0x7c9d74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1825 | `0x7c9d74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1826 | `0x7c9d77` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1827 | `0x7c9d7a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1828 | `0x7c9d7c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1829 | `0x7c9d7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1830 | `0x7c9d7d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 1831 | `0x7c9d7d` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1832 | `0x7c9d80` | **CBRANCH** | `` | `(ram, 0x7c9d6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1833 | `0x7c9d80` | **COPY** | `(unique, 0x100005d6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1834 | `0x7c9d85` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1835 | `0x7c9d91` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1836 | `0x7c9d91` | **COPY** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LEFT** | Left bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_DIV** | Unsigned integer division |