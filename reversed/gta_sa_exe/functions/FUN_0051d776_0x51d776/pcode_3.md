_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| | | | | | |
| 1585 | `0x51e274` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (unique, 0x10000b11, 1)` | Conditional branch based on boolean condition |
| 1586 | `0x51e274` | **FLOAT_LESSEQUAL** | `(unique, 0x10000b11, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 1587 | `0x51e27e` | **CALL** | `(unique, 0x10000c1f, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1588 | `0x51e27e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x51e27e` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x51e27e` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x51e27e` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x51e27e` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x51e27e` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x51e27e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x51e27e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x51e27e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x51e27e` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x51e27e` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x51e27e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c1f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1600 | `0x51e283` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 1601 | `0x51e283` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 1602 | `0x51e28e` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1603 | `0x51e295` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1604 | `0x51e29e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1605 | `0x51e29e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1606 | `0x51e29e` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1607 | `0x51e29e` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1608 | `0x51e29e` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1609 | `0x51e29e` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1610 | `0x51e29e` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1611 | `0x51e29e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1612 | `0x51e29e` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1613 | `0x51e2ad` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8ccdf0, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 1614 | `0x51e2b0` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1615 | `0x51e2c4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| | | | | | |
| 1616 | `0x51e2cb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x11c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1617 | `0x51e2d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1618 | `0x51e2d5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x51e2d5` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x51e2d5` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x51e2d5` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x51e2d5` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x51e2d5` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x51e2d5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x51e2d5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x51e2d5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x51e2d5` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x51e2d5` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1629 | `0x51e2de` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4)` | Direct function call |
| 1630 | `0x51e2de` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x51e2de` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x51e2de` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x51e2de` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x51e2de` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x51e2de` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x51e2de` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x51e2de` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x51e2de` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x51e2de` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x51e2de` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1641 | `0x51e2e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1642 | `0x51e2e8` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1643 | `0x51e2ef` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x134, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1644 | `0x51e2f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1645 | `0x51e2f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x51e2f9` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x51e2f9` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x51e2f9` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x51e2f9` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x51e2f9` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x51e2f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x51e2f9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x51e2f9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x51e2f9` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x51e2f9` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1656 | `0x51e302` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x14c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1657 | `0x51e30a` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 1658 | `0x51e30a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x51e30a` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x51e30a` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x51e30a` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x51e30a` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x51e30a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x51e30a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x51e30a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x51e30a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x51e30a` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x51e30a` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1669 | `0x51e332` | **CALL** | `(unique, 0x10000c0b, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1670 | `0x51e332` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x51e332` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x51e332` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x51e332` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x51e332` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x51e332` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x51e332` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x51e332` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x51e332` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x51e332` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x51e332` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x51e332` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c0b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1682 | `0x51e337` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42100000, 4)` | P-code operation |
| | | | | | |
| 1683 | `0x51e33f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1684 | `0x51e342` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1685 | `0x51e348` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x51e348` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x51e348` | **MULTIEQUAL** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x51e348` | **MULTIEQUAL** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x51e348` | **MULTIEQUAL** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1690 | `0x51e348` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 1691 | `0x51e348` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1692 | `0x51e348` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1693 | `0x51e348` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x51e348` | **MULTIEQUAL** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (stack, 0x15c, 4), (stack, 0x15c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x51e348` | **MULTIEQUAL** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (stack, 0x160, 4), (stack, 0x160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1696 | `0x51e34c` | **CALL** | `(unique, 0x10000c3b, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1697 | `0x51e34c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x51e34c` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x51e34c` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x51e34c` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x51e34c` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x51e34c` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x51e34c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x51e34c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x51e34c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x51e34c` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x51e34c` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x51e34c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c3b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1709 | `0x51e351` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 1710 | `0x51e351` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 1711 | `0x51e35c` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1712 | `0x51e363` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1713 | `0x51e36c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1714 | `0x51e36c` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1715 | `0x51e36c` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1716 | `0x51e36c` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1717 | `0x51e36c` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1718 | `0x51e36c` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1719 | `0x51e36c` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1720 | `0x51e36c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1721 | `0x51e36c` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1722 | `0x51e382` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51a740, 8), (const, 0x1, 4)` | Direct function call |
| 1723 | `0x51e382` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x51e382` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x51e382` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x51e382` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x51e382` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x51e382` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x51e382` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x51e382` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x51e382` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x51e382` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x51e382` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1734 | `0x51e387` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1735 | `0x51e389` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1736 | `0x51e390` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1737 | `0x51e399` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1738 | `0x51e399` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1739 | `0x51e399` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1740 | `0x51e399` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1741 | `0x51e399` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1742 | `0x51e399` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1743 | `0x51e399` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1744 | `0x51e399` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1745 | `0x51e399` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1746 | `0x51e3af` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51b120, 8), (const, 0x1, 4)` | Direct function call |
| 1747 | `0x51e3af` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x51e3af` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x51e3af` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x51e3af` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x51e3af` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x51e3af` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x51e3af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x51e3af` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x51e3af` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x51e3af` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x51e3af` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1758 | `0x51e3b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1759 | `0x51e3b6` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1760 | `0x51e3bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1761 | `0x51e3c6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1762 | `0x51e3c6` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1763 | `0x51e3c6` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1764 | `0x51e3c6` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1765 | `0x51e3c6` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1766 | `0x51e3c6` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1767 | `0x51e3c6` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1768 | `0x51e3c6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1769 | `0x51e3c6` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1770 | `0x51e3dc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51b850, 8), (const, 0x1, 4)` | Direct function call |
| 1771 | `0x51e3dc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x51e3dc` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x51e3dc` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x51e3dc` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x51e3dc` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x51e3dc` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x51e3dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x51e3dc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x51e3dc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x51e3dc` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x51e3dc` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1782 | `0x51e3e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1783 | `0x51e3e3` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1784 | `0x51e3ea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1785 | `0x51e3f3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1786 | `0x51e3f3` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1787 | `0x51e3f3` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1788 | `0x51e3f3` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1789 | `0x51e3f3` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1790 | `0x51e3f3` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1791 | `0x51e3f3` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1792 | `0x51e3f3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1793 | `0x51e3f3` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1794 | `0x51e409` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51c250, 8), (const, 0x1, 4)` | Direct function call |
| 1795 | `0x51e409` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x51e409` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x51e409` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x51e409` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x51e409` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x51e409` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x51e409` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x51e409` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x51e409` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x51e409` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x51e409` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1806 | `0x51e40e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1807 | `0x51e410` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1808 | `0x51e417` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1809 | `0x51e420` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1810 | `0x51e420` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1811 | `0x51e420` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1812 | `0x51e420` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1813 | `0x51e420` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1814 | `0x51e420` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1815 | `0x51e420` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1816 | `0x51e420` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1817 | `0x51e420` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1818 | `0x51e424` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1819 | `0x51e42b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1820 | `0x51e434` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1821 | `0x51e434` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1822 | `0x51e434` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1823 | `0x51e434` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1824 | `0x51e434` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1825 | `0x51e434` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1826 | `0x51e434` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1827 | `0x51e434` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1828 | `0x51e434` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1829 | `0x51e44a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51c760, 8), (const, 0x1, 4)` | Direct function call |
| 1830 | `0x51e44a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x51e44a` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x51e44a` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x51e44a` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x51e44a` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x51e44a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x51e44a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x51e44a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x51e44a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x51e44a` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x51e44a` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1841 | `0x51e44f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1842 | `0x51e451` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1843 | `0x51e458` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1844 | `0x51e461` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1845 | `0x51e461` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1846 | `0x51e461` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1847 | `0x51e461` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1848 | `0x51e461` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1849 | `0x51e461` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1850 | `0x51e461` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1851 | `0x51e461` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1852 | `0x51e461` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1853 | `0x51e477` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51cc30, 8), (const, 0x1, 4)` | Direct function call |
| 1854 | `0x51e477` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x51e477` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x51e477` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x51e477` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x51e477` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x51e477` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x51e477` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x51e477` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x51e477` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x51e477` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x51e477` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1865 | `0x51e47c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1866 | `0x51e47e` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1867 | `0x51e485` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1868 | `0x51e48e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1869 | `0x51e48e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1870 | `0x51e48e` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1871 | `0x51e48e` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1872 | `0x51e48e` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1873 | `0x51e48e` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1874 | `0x51e48e` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1875 | `0x51e48e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1876 | `0x51e48e` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1877 | `0x51e4a4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x51d100, 8), (const, 0x1, 4)` | Direct function call |
| 1878 | `0x51e4a4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x51e4a4` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x51e4a4` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x51e4a4` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x51e4a4` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x51e4a4` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x51e4a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x51e4a4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x51e4a4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x51e4a4` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x51e4a4` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1889 | `0x51e4a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1890 | `0x51e4ab` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1891 | `0x51e4b2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1892 | `0x51e4bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1893 | `0x51e4bb` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1894 | `0x51e4bb` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1895 | `0x51e4bb` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1896 | `0x51e4bb` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1897 | `0x51e4bb` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1898 | `0x51e4bb` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1899 | `0x51e4bb` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1900 | `0x51e4bb` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1901 | `0x51e4ca` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x160, 4), (const, 0x1388, 4)` | Integer addition |
| | | | | | |
| 1902 | `0x51e4d2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 1903 | `0x51e4d2` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1904 | `0x51e4d8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1905 | `0x51e4d8` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 1906 | `0x51e4d8` | **MULTIEQUAL** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1907 | `0x51e4d8` | **MULTIEQUAL** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1908 | `0x51e4d8` | **MULTIEQUAL** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1909 | `0x51e4d8` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 1910 | `0x51e4d8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1911 | `0x51e4d8` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1912 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1913 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1914 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1915 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1916 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1917 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1918 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1919 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1920 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1921 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1922 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1923 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1924 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1925 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1926 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1927 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1928 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1929 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1930 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1931 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1932 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1933 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1934 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1935 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1936 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1937 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1938 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1939 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1940 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1941 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1942 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1943 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1944 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1945 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1946 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1947 | `0x51e4d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1948 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1949 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1950 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1951 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1952 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1953 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1954 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1955 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1956 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1957 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1958 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1959 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1960 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1961 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1962 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1963 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1964 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1965 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1966 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1967 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1968 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1969 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1970 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1971 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1972 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1973 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1974 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1975 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1976 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1977 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1978 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1979 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1980 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1981 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1982 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1983 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1984 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1985 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1986 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1987 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1988 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1989 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1990 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1991 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 1992 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1993 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1994 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 1995 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 1996 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 1997 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 1998 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 1999 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2000 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2001 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2002 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2003 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2004 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2005 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2006 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2007 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2008 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2009 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2010 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2011 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2012 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2013 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2014 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2015 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2016 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2017 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2018 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2019 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2020 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2021 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2022 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2023 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2024 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2025 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2026 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2027 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2028 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2029 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2030 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2031 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2032 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2033 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2034 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2035 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2036 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2037 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2038 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2039 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2040 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2041 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2042 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2043 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2044 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2045 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2046 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2047 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2048 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2049 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2050 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2051 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2052 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2053 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2054 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2055 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2056 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2057 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2058 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2059 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2060 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2061 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2062 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2063 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2064 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2065 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2066 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2067 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2068 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2069 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2070 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2071 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2072 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2073 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2074 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2075 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2076 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2077 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2078 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2079 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2080 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2081 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2082 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2083 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2084 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2085 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2086 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2087 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2088 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2089 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2090 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2091 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2092 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2093 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2094 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2095 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2096 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2097 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2098 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2099 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2100 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2101 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2102 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2103 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2104 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2105 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2106 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2107 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2108 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2109 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2110 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2111 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2112 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2113 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2114 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2115 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2116 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2117 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2118 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2119 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2120 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2121 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2122 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2123 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2124 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2125 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2126 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2127 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2128 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2129 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2130 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2131 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2132 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2133 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2134 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2135 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2136 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2137 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2138 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2139 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2140 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2141 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2142 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2143 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2144 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2145 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2146 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2147 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2148 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2149 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2150 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2151 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2152 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2153 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2154 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2155 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2156 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2157 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2158 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2159 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2160 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2161 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2162 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2163 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2164 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2165 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2166 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2167 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2168 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2169 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2170 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2171 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2172 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2173 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2174 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2175 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2176 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2177 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2178 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2179 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2180 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2181 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2182 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2183 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2184 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2185 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2186 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2187 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2188 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2189 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2190 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2191 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2192 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2193 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2194 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2195 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2196 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2197 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2198 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2199 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2200 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2201 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2202 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2203 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2204 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2205 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2206 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2207 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2208 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2209 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2210 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2211 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2212 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2213 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2214 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2215 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2216 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2217 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2218 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2219 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2220 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2221 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2222 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2223 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2224 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2225 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2226 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2227 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2228 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2229 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2230 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2231 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2232 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2233 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2234 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2235 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2236 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2237 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2238 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2239 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2240 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2241 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2242 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2243 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2244 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2245 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2246 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2247 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2248 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2249 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2250 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2251 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2252 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2253 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2254 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2255 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2256 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2257 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2258 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2259 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2260 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2261 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2262 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2263 | `0x51e4e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2264 | `0x51e4e2` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 2265 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 2266 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 2267 | `0x51e4e2` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 2268 | `0x51e4e2` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 2269 | `0x51e4e2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2270 | `0x51e4e2` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 2271 | `0x51e4e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |