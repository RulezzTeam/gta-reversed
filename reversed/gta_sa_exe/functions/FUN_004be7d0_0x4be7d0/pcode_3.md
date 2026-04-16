_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1566 | `0x4bf16c` | **CBRANCH** | `` | `(ram, 0x4bf234, 1), (unique, 0x100006a3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1567 | `0x4bf172` | **INT_ADD** | `(unique, 0x10000846, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10, 4)` | Integer addition |
| 1568 | `0x4bf172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1569 | `0x4bf172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000846, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1570 | `0x4bf175` | **INT_ADD** | `(unique, 0x1000084a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1571 | `0x4bf175` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1572 | `0x4bf175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1573 | `0x4bf178` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1574 | `0x4bf17a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1575 | `0x4bf17d` | **CBRANCH** | `` | `(ram, 0x4bf182, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1576 | `0x4bf17f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1577 | `0x4bf182` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1578 | `0x4bf182` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1579 | `0x4bf184` | **INT_ADD** | `(unique, 0x1000084e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1580 | `0x4bf184` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1581 | `0x4bf184` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1582 | `0x4bf187` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1583 | `0x4bf189` | **CBRANCH** | `` | `(ram, 0x4bf190, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1584 | `0x4bf18b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1585 | `0x4bf18e` | **BRANCH** | `` | `(ram, 0x4bf193, 1)` | Unconditional jump to target address |
| | | | | | |
| 1586 | `0x4bf190` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1587 | `0x4bf193` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1588 | `0x4bf195` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1589 | `0x4bf19a` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1590 | `0x4bf19a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x4bf19a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x4bf19a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x4bf19a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x4bf19a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x4bf19a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x4bf19a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x4bf19a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x4bf19a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x4bf19a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x4bf19a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x4bf19a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x4bf19a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x4bf19a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x4bf19a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1605 | `0x4bf1a6` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1606 | `0x4bf1ae` | **CALL** | `(unique, 0x10000852, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1607 | `0x4bf1ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x4bf1ae` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x4bf1ae` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x4bf1ae` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x4bf1ae` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x4bf1ae` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x4bf1ae` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x4bf1ae` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x4bf1ae` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x4bf1ae` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x4bf1ae` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x4bf1ae` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x4bf1ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x4bf1ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x4bf1ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x4bf1ae` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000852, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1623 | `0x4bf1b3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1624 | `0x4bf1b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1625 | `0x4bf1b9` | **CBRANCH** | `` | `(ram, 0x4bf1c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1626 | `0x4bf1bb` | **INT_ADD** | `(unique, 0x10000860, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Integer addition |
| 1627 | `0x4bf1bb` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1628 | `0x4bf1bb` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 1629 | `0x4bf1bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1630 | `0x4bf1bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x4bf1bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000860, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1632 | `0x4bf1bf` | **BRANCH** | `` | `(ram, 0x4bf1d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 1633 | `0x4bf1c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000736, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1634 | `0x4bf1c3` | **CBRANCH** | `` | `(ram, 0x4bf1d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1635 | `0x4bf1c9` | **FLOAT_ADD** | `(unique, 0x10000610, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 1636 | `0x4bf1cf` | **INT_ADD** | `(unique, 0x1000085c, 4)` | `(unique, 0x10000736, 4), (const, 0x18, 4)` | Integer addition |
| 1637 | `0x4bf1cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 1638 | `0x4bf1cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x4bf1cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1640 | `0x4bf1d2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1641 | `0x4bf1d7` | **FLOAT_ADD** | `(unique, 0x1000061c, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 1642 | `0x4bf1e4` | **CALL** | `` | `(ram, 0x4bc470, 8), (unique, 0x1000061c, 4)` | Direct function call |
| 1643 | `0x4bf1e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x4bf1e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x4bf1e4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x4bf1e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x4bf1e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x4bf1e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x4bf1e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x4bf1e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x4bf1e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x4bf1e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x4bf1e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x4bf1e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x4bf1e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x4bf1e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x4bf1e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1658 | `0x4bf1ed` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x41000000, 4)` | Floating-point less-than |
| | | | | | |
| 1659 | `0x4bf1f8` | **CBRANCH** | `` | `(ram, 0x4bf212, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1660 | `0x4bf1f8` | **COPY** | `(unique, 0x10000756, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1661 | `0x4bf206` | **INT_ADD** | `(unique, 0x10000864, 4)` | `(unique, 0x1000073e, 4), (const, 0x20, 4)` | Integer addition |
| 1662 | `0x4bf206` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000864, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1663 | `0x4bf209` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1664 | `0x4bf209` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1665 | `0x4bf20c` | **INT_ADD** | `(unique, 0x10000868, 4)` | `(unique, 0x1000073e, 4), (const, 0x24, 4)` | Integer addition |
| 1666 | `0x4bf20c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1667 | `0x4bf20c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x4bf20c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000868, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1669 | `0x4bf20f` | **INT_ADD** | `(unique, 0x1000086c, 4)` | `(unique, 0x1000073e, 4), (const, 0x28, 4)` | Integer addition |
| 1670 | `0x4bf20f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1671 | `0x4bf20f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x4bf20f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1673 | `0x4bf216` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1674 | `0x4bf216` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000742, 4), (unique, 0x10000746, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x4bf216` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x4bf216` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x4bf216` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x4bf216` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x4bf216` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x4bf216` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x4bf216` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x4bf216` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x4bf216` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x4bf216` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x4bf216` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x4bf216` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x4bf216` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x4bf216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x4bf216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1690 | `0x4bf216` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1691 | `0x4bf216` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1692 | `0x4bf21c` | **CALL** | `` | `(ram, 0x40399b, 8)` | Direct function call |
| 1693 | `0x4bf21c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1694 | `0x4bf21c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x4bf21c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1696 | `0x4bf21c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000766, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x4bf21c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x4bf21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1699 | `0x4bf21c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x4bf21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x4bf21c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x4bf21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1703 | `0x4bf21c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x4bf21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1705 | `0x4bf21c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x4bf21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1707 | `0x4bf21c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x4bf21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1709 | `0x4bf21c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x4bf21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1711 | `0x4bf21c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x4bf21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1713 | `0x4bf21c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x4bf21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1715 | `0x4bf21c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x4bf21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x4bf21c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x4bf21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x4bf21c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x4bf21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x4bf21c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x4bf21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1723 | `0x4bf21c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x4bf21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1725 | `0x4bf23a` | **CBRANCH** | `` | `(ram, 0x4bf244, 1), (unique, 0x100006b2, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1726 | `0x4bf240` | **BOOL_NEGATE** | `(unique, 0x100006a4, 1)` | `(unique, 0x1000069d, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1727 | `0x4bf242` | **CBRANCH** | `` | `(ram, 0x4bf212, 1), (unique, 0x100006a4, 1)` | Conditional branch based on boolean condition |
| 1728 | `0x4bf242` | **COPY** | `(unique, 0x1000075e, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1729 | `0x4bf248` | **INT_ADD** | `(unique, 0x10000870, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1730 | `0x4bf248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1731 | `0x4bf248` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000870, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1732 | `0x4bf24b` | **INT_ADD** | `(unique, 0x10000874, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1733 | `0x4bf24b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1734 | `0x4bf24b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000874, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1735 | `0x4bf252` | **INT_ADD** | `(unique, 0x10000878, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1736 | `0x4bf252` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1737 | `0x4bf252` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000878, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1738 | `0x4bf255` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1739 | `0x4bf25d` | **FLOAT_NEG** | `(unique, 0x10000644, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1740 | `0x4bf267` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1741 | `0x4bf267` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x4bf267` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x4bf267` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x4bf267` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x4bf267` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x4bf267` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x4bf267` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x4bf267` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x4bf267` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000644, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x4bf267` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0xa900, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x4bf267` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x4bf267` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x4bf267` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x4bf267` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x4bf267` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1756 | `0x4bf26e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 1757 | `0x4bf26e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x4bf26e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x4bf26e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x4bf26e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x4bf26e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x4bf26e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x4bf26e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x4bf26e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x4bf26e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x4bf26e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x4bf26e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x4bf26e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x4bf26e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x4bf26e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x4bf26e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1772 | `0x4bf27a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1773 | `0x4bf27c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1774 | `0x4bf287` | **CBRANCH** | `` | `(ram, 0x4bf29b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1775 | `0x4bf289` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1776 | `0x4bf291` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6532d0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 1777 | `0x4bf291` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x4bf291` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x4bf291` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x4bf291` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x4bf291` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x4bf291` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x4bf291` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x4bf291` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x4bf291` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x4bf291` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x4bf291` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x4bf291` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x4bf291` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x4bf291` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x4bf291` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1792 | `0x4bf296` | **BRANCH** | `` | `(ram, 0x4bf216, 1)` | Unconditional jump to target address |
| 1793 | `0x4bf296` | **COPY** | `(unique, 0x10000742, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1794 | `0x4bf29b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1795 | `0x4bf29b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1796 | `0x4bf29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x4bf29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x4bf29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1799 | `0x4bf29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1800 | `0x4bf29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1801 | `0x4bf29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1802 | `0x4bf29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1803 | `0x4bf29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1804 | `0x4bf29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1805 | `0x4bf29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x4bf29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1807 | `0x4bf29b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x4bf29b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x4bf29b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1810 | `0x4bf29d` | **BRANCH** | `` | `(ram, 0x4bf216, 1)` | Unconditional jump to target address |
| 1811 | `0x4bf29d` | **COPY** | `(unique, 0x10000746, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |