_Part 3 of 5_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1580 | `0x5e2c5e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000032e, 4), (unique, 0x1000031e, 4)` | Floating-point less-than |
| | | | | | |
| 1581 | `0x5e2c60` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1582 | `0x5e2c69` | **CBRANCH** | `` | `(ram, 0x5e2c71, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1583 | `0x5e2c69` | **COPY** | `(unique, 0x10000af0, 4)` | `(unique, 0x1000031e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1584 | `0x5e2c6d` | **COPY** | `(unique, 0x10000af4, 4)` | `(unique, 0x1000032e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1585 | `0x5e2c71` | **INT_ADD** | `(unique, 0x10000d64, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1586 | `0x5e2c71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1587 | `0x5e2c71` | **MULTIEQUAL** | `(unique, 0x10000322, 4)` | `(unique, 0x10000aec, 4), (unique, 0x10000af0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x5e2c71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1589 | `0x5e2c71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x5e2c71` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x5e2c71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1592 | `0x5e2c74` | **INT_ADD** | `(unique, 0x10000d68, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1593 | `0x5e2c74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1594 | `0x5e2c74` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x5e2c74` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x5e2c74` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x5e2c74` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x5e2c74` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x5e2c74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x5e2c74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x5e2c74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1602 | `0x5e2c77` | **BRANCH** | `` | `(ram, 0x5e2cc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 1603 | `0x5e2c79` | **FLOAT_ADD** | `(unique, 0x100002fe, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1604 | `0x5e2c7f` | **INT_ADD** | `(unique, 0x10000d4c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1605 | `0x5e2c7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1606 | `0x5e2c7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1607 | `0x5e2c82` | **INT_ADD** | `(unique, 0x10000d50, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 1608 | `0x5e2c82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 1609 | `0x5e2c82` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1889, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x5e2c82` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1889, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x5e2c82` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1889, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x5e2c82` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1889, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x5e2c82` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1889, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x5e2c82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1889, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x5e2c82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1889, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x5e2c82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1617 | `0x5e2c85` | **INT_ADD** | `(unique, 0x10000d54, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 1618 | `0x5e2c85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1619 | `0x5e2c85` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1620 | `0x5e2c8b` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 1621 | `0x5e2c8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1622 | `0x5e2c90` | **CBRANCH** | `` | `(ram, 0x5e2cc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1623 | `0x5e2c92` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffdfffff, 4)` | Bitwise AND |
| | | | | | |
| 1624 | `0x5e2c97` | **INT_ADD** | `(unique, 0x10000d58, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 1625 | `0x5e2c97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1626 | `0x5e2c97` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x18a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x5e2c97` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x18a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x5e2c97` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x18a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x5e2c97` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x18a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x5e2c97` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x5e2c97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x5e2c97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x5e2c97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1634 | `0x5e2c9d` | **BRANCH** | `` | `(ram, 0x5e2cc6, 1)` | Unconditional jump to target address |
| | | | | | |
| 1635 | `0x5e2c9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1636 | `0x5e2ca1` | **CBRANCH** | `` | `(ram, 0x5e2cc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1637 | `0x5e2ca3` | **INT_ADD** | `(unique, 0x10000d44, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1638 | `0x5e2ca3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1639 | `0x5e2ca3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1640 | `0x5e2ca6` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1641 | `0x5e2ca9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1642 | `0x5e2cac` | **CBRANCH** | `` | `(ram, 0x5e2cc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1643 | `0x5e2cba` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1644 | `0x5e2cbe` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1645 | `0x5e2cc2` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1646 | `0x5e2cc6` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x5e2cc6` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x5e2cc6` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x5e2cc6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x5e2cc6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x5e2cc6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x5e2cc6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x5e2cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x5e2cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x5e2cc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1656 | `0x5e2cd1` | **INT_ADD** | `(unique, 0x10000d6c, 4)` | `(register, 0x4, 4), (const, 0x578, 4)` | Integer addition |
| 1657 | `0x5e2cd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1658 | `0x5e2cd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1659 | `0x5e2cd7` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x5e2cd7` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x5e2cd7` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x5e2cd7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x5e2cd7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x5e2cd7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x5e2cd7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1666 | `0x5e2cdd` | **INT_ADD** | `(unique, 0x10000d70, 4)` | `(register, 0x4, 4), (const, 0x57c, 4)` | Integer addition |
| 1667 | `0x5e2cdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1668 | `0x5e2cdd` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x5e2cdd` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x5e2cdd` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x5e2cdd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x5e2cdd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x5e2cdd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x5e2cdd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x5e2cdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1676 | `0x5e2ce4` | **INT_ADD** | `(unique, 0x10000d74, 4)` | `(register, 0x4, 4), (const, 0x580, 4)` | Integer addition |
| 1677 | `0x5e2ce4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1678 | `0x5e2ce4` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x5e2ce4` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x5e2ce4` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x5e2ce4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x5e2ce4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x5e2ce4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x5e2ce4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x5e2ce4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1686 | `0x5e2cf0` | **INT_ADD** | `(unique, 0x10000d78, 4)` | `(register, 0x4, 4), (const, 0xba, 4)` | Integer addition |
| 1687 | `0x5e2cf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1688 | `0x5e2cf0` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xb11, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x5e2cf0` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xb11, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x5e2cf0` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xb11, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x5e2cf0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb11, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x5e2cf0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb11, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x5e2cf0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb11, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x5e2cf0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb11, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x5e2cf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1696 | `0x5e2cf6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e770, 8), (stack, 0xffffffffffffff7b, 1)` | Direct function call |
| 1697 | `0x5e2cf6` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x5e2cf6` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x5e2cf6` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x5e2cf6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x5e2cf6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x5e2cf6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x5e2cf6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x5e2cf6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1723 | `0x5e2cfb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1724 | `0x5e2cfd` | **CBRANCH** | `` | `(ram, 0x5e2d06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1725 | `0x5e2cff` | **INT_ADD** | `(unique, 0x10000d7c, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 1726 | `0x5e2cff` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1727 | `0x5e2cff` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise OR |
| 1728 | `0x5e2cff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1729 | `0x5e2cff` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x5e2cff` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x5e2cff` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x5e2cff` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x5e2cff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x5e2cff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x5e2cff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x5e2cff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1737 | `0x5e2d06` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1738 | `0x5e2d06` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1739 | `0x5e2d06` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1740 | `0x5e2d06` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1741 | `0x5e2d06` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1742 | `0x5e2d06` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1743 | `0x5e2d06` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1744 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1745 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1746 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1747 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1748 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1749 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 1750 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1751 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1752 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1753 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1754 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1755 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1757 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1759 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1761 | `0x5e2d06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1762 | `0x5e2d11` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x3ea8f5c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1763 | `0x5e2d15` | **INT_ADD** | `(unique, 0x10000d80, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 1764 | `0x5e2d15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1765 | `0x5e2d15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1766 | `0x5e2d20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1767 | `0x5e2d22` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0xbe800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1768 | `0x5e2d26` | **CBRANCH** | `` | `(ram, 0x5e2d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1769 | `0x5e2d30` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x3f28f5c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1770 | `0x5e2d40` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0xbec00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1771 | `0x5e2d44` | **INT_ADD** | `(unique, 0x10000d84, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1772 | `0x5e2d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1773 | `0x5e2d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x5e2d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x5e2d44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1776 | `0x5e2d4a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x78, 4)` | Direct function call |
| 1777 | `0x5e2d4a` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x5e2d4a` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x5e2d4a` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x5e2d4a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x5e2d4a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x5e2d4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x5e2d4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x5e2d4a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1803 | `0x5e2d51` | **INT_ADD** | `(unique, 0x10000d88, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1804 | `0x5e2d51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1805 | `0x5e2d54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1806 | `0x5e2d5a` | **INT_ADD** | `(unique, 0x10000d8c, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1807 | `0x5e2d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1808 | `0x5e2d5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1809 | `0x5e2d5d` | **INT_ADD** | `(unique, 0x10000d90, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1810 | `0x5e2d5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1811 | `0x5e2d5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1812 | `0x5e2d64` | **INT_ADD** | `(unique, 0x10000d94, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1813 | `0x5e2d64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1814 | `0x5e2d64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1815 | `0x5e2d67` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1816 | `0x5e2d72` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 1817 | `0x5e2d72` | **CBRANCH** | `` | `(ram, 0x5e2d99, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1818 | `0x5e2d74` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1819 | `0x5e2d76` | **CBRANCH** | `` | `(ram, 0x5e2d99, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1820 | `0x5e2d7c` | **INT_ADD** | `(unique, 0x10000d98, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1821 | `0x5e2d7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1822 | `0x5e2d7c` | **FLOAT_SUB** | `(unique, 0x10000378, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1823 | `0x5e2d7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1824 | `0x5e2d87` | **INT_ADD** | `(unique, 0x10000d9c, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1825 | `0x5e2d87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1826 | `0x5e2d87` | **FLOAT_SUB** | `(unique, 0x10000384, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1827 | `0x5e2d87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1828 | `0x5e2d92` | **INT_ADD** | `(unique, 0x10000da0, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1829 | `0x5e2d92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1830 | `0x5e2d92` | **FLOAT_SUB** | `(unique, 0x10000390, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1831 | `0x5e2d92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1832 | `0x5e2d99` | **INT_ADD** | `(unique, 0x10000da4, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1833 | `0x5e2d99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1834 | `0x5e2d99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 1835 | `0x5e2d99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 1836 | `0x5e2d99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 1837 | `0x5e2d99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1838 | `0x5e2d9f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1839 | `0x5e2da1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100008b4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1840 | `0x5e2da1` | **INT_AND** | `(unique, 0x100008b4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 1841 | `0x5e2da1` | **INT_AND** | `(unique, 0x100008d9, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1842 | `0x5e2da4` | **CBRANCH** | `` | `(ram, 0x5e2fb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1843 | `0x5e2dae` | **FLOAT_MULT** | `(unique, 0x1000039c, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | Floating-point multiplication |
| | | | | | |
| 1844 | `0x5e2db6` | **FLOAT_MULT** | `(unique, 0x100003b4, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | Floating-point multiplication |
| | | | | | |
| 1845 | `0x5e2dba` | **FLOAT_ADD** | `(unique, 0x100003a4, 4)` | `(unique, 0x100003b4, 4), (unique, 0x1000039c, 4)` | Floating-point addition |
| | | | | | |
| 1846 | `0x5e2dbc` | **FLOAT_SQRT** | `(unique, 0x100003ac, 4)` | `(unique, 0x100003a4, 4)` | Floating-point square root |
| | | | | | |
| 1847 | `0x5e2dc8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ac, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1848 | `0x5e2dcb` | **CBRANCH** | `` | `(ram, 0x5e2dd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1849 | `0x5e2dcd` | **INT_ADD** | `(unique, 0x10000da8, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 1850 | `0x5e2dcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1851 | `0x5e2dcd` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 1852 | `0x5e2dcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1853 | `0x5e2dcd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1854 | `0x5e2dd7` | **CBRANCH** | `` | `(ram, 0x5e2dec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1855 | `0x5e2ddd` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff2...` | Floating-point less-than-or-equal |
| | | | | | |
| 1856 | `0x5e2de6` | **CBRANCH** | `` | `(ram, 0x5e2fb9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1857 | `0x5e2dec` | **INT_ADD** | `(unique, 0x10000dac, 4)` | `(register, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 1858 | `0x5e2dec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1859 | `0x5e2dec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 1860 | `0x5e2dec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1861 | `0x5e2df2` | **CBRANCH** | `` | `(ram, 0x5e2fb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1862 | `0x5e2df8` | **INT_ADD** | `(unique, 0x10000db0, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1863 | `0x5e2df8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1864 | `0x5e2df8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 1865 | `0x5e2df8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000db0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1866 | `0x5e2dfe` | **CBRANCH** | `` | `(ram, 0x5e2fb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1867 | `0x5e2e12` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0xbe800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1868 | `0x5e2e24` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e690, 8), (stack, 0xffffffffffffff7b, 1)` | Direct function call |
| 1869 | `0x5e2e24` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x5e2e24` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x5e2e24` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x5e2e24` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x5e2e24` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x5e2e24` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x5e2e24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x5e2e24` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x5e2e24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x5e2e24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x5e2e24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1894 | `0x5e2e29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1895 | `0x5e2e2b` | **CBRANCH** | `` | `(ram, 0x5e2e43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1896 | `0x5e2e37` | **FLOAT_MULT** | `(unique, 0x10000460, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 1897 | `0x5e2e3d` | **COPY** | `(unique, 0x100003e8, 4)` | `(const, 0x3ec00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1898 | `0x5e2e41` | **BRANCH** | `` | `(ram, 0x5e2e47, 1)` | Unconditional jump to target address |
| | | | | | |
| 1899 | `0x5e2e43` | **COPY** | `(unique, 0xa900, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1900 | `0x5e2e47` | **MULTIEQUAL** | `(unique, 0x100003ec, 4)` | `(unique, 0x100003e8, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 1901 | `0x5e2e47` | **FLOAT_SUB** | `(unique, 0x100003f0, 4)` | `(unique, 0x100003ac, 4), (unique, 0x100003ec, 4)` | Floating-point subtraction |
| 1902 | `0x5e2e47` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000460, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1903 | `0x5e2e55` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100003f0, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1904 | `0x5e2e58` | **CBRANCH** | `` | `(ram, 0x5e2e62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1905 | `0x5e2e5c` | **COPY** | `(unique, 0x1000044c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1906 | `0x5e2e62` | **MULTIEQUAL** | `(unique, 0x100003fc, 4)` | `(unique, 0x100003f0, 4), (unique, 0x1000044c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1907 | `0x5e2e62` | **FLOAT_MULT** | `(unique, 0x10000400, 4)` | `(unique, 0x100003fc, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 1908 | `0x5e2e6c` | **FLOAT_SUB** | `(unique, 0x1000043c, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff2...` | Floating-point subtraction |
| | | | | | |
| 1909 | `0x5e2e7a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000043c, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1910 | `0x5e2e7d` | **CBRANCH** | `` | `(ram, 0x5e2e87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1911 | `0x5e2e81` | **COPY** | `(unique, 0x1000042c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1912 | `0x5e2e87` | **FLOAT_MULT** | `(unique, 0x10000420, 4)` | `(unique, 0x10000428, 4), (const, 0x43c80000, 4)` | Floating-point multiplication |
| 1913 | `0x5e2e87` | **MULTIEQUAL** | `(unique, 0x10000428, 4)` | `(unique, 0x1000043c, 4), (unique, 0x1000042c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1914 | `0x5e2e8d` | **FLOAT_ADD** | `(unique, 0x1000041c, 4)` | `(unique, 0x10000420, 4), (unique, 0x10000400, 4)` | Floating-point addition |
| | | | | | |
| 1915 | `0x5e2e99` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbf19999a, 4)` | Floating-point less-than |
| | | | | | |
| 1916 | `0x5e2ea4` | **CBRANCH** | `` | `(ram, 0x5e2eae, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1917 | `0x5e2ea6` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1918 | `0x5e2eae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000041c, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1919 | `0x5e2eb2` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x3e800002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1920 | `0x5e2ebf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (stack, 0xffffffffffffff1c, 4)` | Floating-point less-than |
| | | | | | |
| 1921 | `0x5e2ec2` | **CBRANCH** | `` | `(ram, 0x5e2ef7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1922 | `0x5e2ec8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 1923 | `0x5e2ed3` | **CBRANCH** | `` | `(ram, 0x5e2ef7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1924 | `0x5e2ee1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point less-than |
| | | | | | |
| 1925 | `0x5e2ee4` | **CBRANCH** | `` | `(ram, 0x5e2ef7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1926 | `0x5e2eea` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 1927 | `0x5e2ef5` | **CBRANCH** | `` | `(ram, 0x5e2f23, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1928 | `0x5e2efb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1929 | `0x5e2eff` | **FLOAT_MULT** | `(unique, 0x100004a4, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1930 | `0x5e2f0c` | **FLOAT_MULT** | `(unique, 0x100004bc, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1931 | `0x5e2f1a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5def60, 8), (unique, 0x7600, 4)` | Direct function call |
| 1932 | `0x5e2f1a` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x5e2f1a` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x5e2f1a` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x5e2f1a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x5e2f1a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x5e2f1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x5e2f1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x100004bc, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100004a4, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x5e2f1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1957 | `0x5e2f1f` | **PIECE** | `(unique, 0x10000db8, 4)` | `(const, 0x3e8000, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 1958 | `0x5e2f1f` | **CAST** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000db8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1959 | `0x5e2f23` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1960 | `0x5e2f23` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1961 | `0x5e2f23` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1962 | `0x5e2f23` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1963 | `0x5e2f23` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1964 | `0x5e2f23` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1965 | `0x5e2f23` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1966 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1967 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1968 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1969 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1970 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1971 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1972 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1973 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1974 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1975 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1976 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1977 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1978 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1979 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1980 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1984 | `0x5e2f23` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1985 | `0x5e2f3f` | **CALL** | `` | `(ram, 0x4ad830, 8), (stack, 0x4, 4), (ram, 0xb7cb84, 4), ...` | Direct function call |
| 1986 | `0x5e2f3f` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x5e2f3f` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x5e2f3f` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x5e2f3f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x5e2f3f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x5e2f3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x5e2f3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x5e2f3f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2011 | `0x5e2f4c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2012 | `0x5e2f57` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (register, 0x4, 4)` | Direct function call |
| 2013 | `0x5e2f57` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x5e2f57` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x5e2f57` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x5e2f57` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x5e2f57` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x5e2f57` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x5e2f57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x5e2f57` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x5e2f57` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x5e2f57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x5e2f57` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2038 | `0x5e2f5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2039 | `0x5e2f5e` | **CBRANCH** | `` | `(ram, 0x5e3082, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2040 | `0x5e2f74` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 2041 | `0x5e2f74` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x5e2f74` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x5e2f74` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x5e2f74` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x5e2f74` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x5e2f74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x5e2f74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x5e2f74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x5e2f74` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x5e2f74` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x5e2f74` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2066 | `0x5e2f7a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2067 | `0x5e2f87` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2068 | `0x5e2f87` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2069 | `0x5e2f8f` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (register, 0x4, 4), (unique, 0x7f00, ...` | Direct function call |
| 2070 | `0x5e2f8f` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x5e2f8f` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x5e2f8f` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x5e2f8f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x5e2f8f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x5e2f8f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x5e2f8f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x5e2f8f` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2096 | `0x5e2f9c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2097 | `0x5e2fa7` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 2098 | `0x5e2fa7` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x5e2fa7` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x5e2fa7` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x5e2fa7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x5e2fa7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x5e2fa7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x5e2fa7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x5e2fa7` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xfa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2124 | `0x5e2fac` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100009f7, 4), (const, 0x8, 4)` | Left bit shift |
| 2125 | `0x5e2fac` | **INT_ZEXT** | `(unique, 0x100009f7, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2126 | `0x5e2fb4` | **BRANCH** | `` | `(ram, 0x5e3079, 1)` | Unconditional jump to target address |
| | | | | | |
| 2127 | `0x5e2fb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100008d9, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2128 | `0x5e2fbb` | **CBRANCH** | `` | `(ram, 0x5e3099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2129 | `0x5e2fc1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2130 | `0x5e2fc3` | **CBRANCH** | `` | `(ram, 0x5e3099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2131 | `0x5e2fcf` | **FLOAT_MULT** | `(unique, 0x100009b6, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbc83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 2132 | `0x5e2fdb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x100009b6, 4)` | Floating-point less-than |
| | | | | | |
| 2133 | `0x5e2fde` | **CBRANCH** | `` | `(ram, 0x5e3099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2134 | `0x5e2fe4` | **INT_ADD** | `(unique, 0x10000db4, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 2135 | `0x5e2fe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2136 | `0x5e2fe4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 2137 | `0x5e2fe4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000db4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2138 | `0x5e2fea` | **CBRANCH** | `` | `(ram, 0x5e3099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2139 | `0x5e3008` | **CALL** | `` | `(ram, 0x4ad830, 8), (stack, 0x4, 4), (ram, 0xb7cb84, 4), ...` | Direct function call |
| 2140 | `0x5e3008` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x5e3008` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x5e3008` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x5e3008` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x5e3008` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x5e3008` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x5e3008` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x5e3008` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x5e3008` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x5e3008` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x5e3008` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1830, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2165 | `0x5e3015` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2166 | `0x5e3020` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (register, 0x4, 4)` | Direct function call |
| 2167 | `0x5e3020` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x5e3020` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x5e3020` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x5e3020` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x5e3020` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x5e3020` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x5e3020` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x5e3020` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x5e3020` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x5e3020` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x5e3020` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2192 | `0x5e3025` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2193 | `0x5e3027` | **CBRANCH** | `` | `(ram, 0x5e3082, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2194 | `0x5e3039` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (stack, 0x4, 4), (const, 0x41700000, ...` | Direct function call |
| 2195 | `0x5e3039` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x5e3039` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x5e3039` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x5e3039` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x5e3039` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x5e3039` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x5e3039` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x5e3039` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x5e3039` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x5e3039` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x5e3039` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1859, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2220 | `0x5e303f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2221 | `0x5e304c` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2222 | `0x5e304c` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2223 | `0x5e3054` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (register, 0x4, 4), (unique, 0x7f00, ...` | Direct function call |
| 2224 | `0x5e3054` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x5e3054` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x5e3054` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x5e3054` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x5e3054` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x5e3054` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x5e3054` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x5e3054` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x5e3054` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x5e3054` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x5e3054` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x5e3054` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x186c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2250 | `0x5e3061` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2251 | `0x5e306c` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 2252 | `0x5e306c` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x5e306c` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x5e306c` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x5e306c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x5e306c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x5e306c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x5e306c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x5e306c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x5e306c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x5e306c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x5e306c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x5e306c` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x187c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2278 | `0x5e3071` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 2279 | `0x5e3079` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2280 | `0x5e3079` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2281 | `0x5e3079` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2282 | `0x5e3079` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2283 | `0x5e3079` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2284 | `0x5e3079` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2285 | `0x5e3079` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2286 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2287 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2288 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2289 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2290 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2291 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2292 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2293 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2294 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2295 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2296 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2297 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2298 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2299 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2300 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2301 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2302 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2303 | `0x5e3079` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2304 | `0x5e307d` | **CALL** | `` | `(ram, 0x4ad420, 8)` | Direct function call |
| 2305 | `0x5e307d` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x5e307d` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x5e307d` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x5e307d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x5e307d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x5e307d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x5e307d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x5e307d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x5e307d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x5e307d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x5e307d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2330 | `0x5e3082` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2331 | `0x5e3082` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2332 | `0x5e3082` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2333 | `0x5e3082` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2334 | `0x5e3082` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2335 | `0x5e3082` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2336 | `0x5e3082` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2337 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2338 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2339 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2340 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2341 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2342 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2343 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2344 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2345 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2346 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2347 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2348 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2349 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2350 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2351 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2352 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2353 | `0x5e3082` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2354 | `0x5e3089` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2355 | `0x5e3094` | **CALL** | `` | `(ram, 0x4ad960, 8)` | Direct function call |
| 2356 | `0x5e3094` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x5e3094` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x5e3094` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x5e3094` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x5e3094` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x5e3094` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x5e3094` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x5e3094` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x5e3094` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x5e3094` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x5e3094` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2381 | `0x5e3099` | **INT_ADD** | `(unique, 0x10000dbc, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 2382 | `0x5e3099` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2383 | `0x5e3099` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x5e3099` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x5e3099` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x5e3099` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 2387 | `0x5e3099` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2388 | `0x5e3099` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2389 | `0x5e3099` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2390 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2391 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2392 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2393 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2394 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2395 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2396 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2397 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2398 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2399 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2400 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2401 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2402 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2403 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2404 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2405 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2406 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2407 | `0x5e3099` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2408 | `0x5e3099` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2409 | `0x5e30a3` | **FLOAT_ADD** | `(unique, 0x10000594, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 2410 | `0x5e30a9` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 2411 | `0x5e30ab` | **INT_ADD** | `(unique, 0x10000dc0, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 2412 | `0x5e30ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 2413 | `0x5e30ab` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x5e30ab` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x5e30ab` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x5e30ab` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x5e30ab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x5e30ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x5e30ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x5e30ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2421 | `0x5e30b1` | **INT_ADD** | `(unique, 0x10000dc4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2422 | `0x5e30b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_4.md)