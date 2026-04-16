_Part 3 of 6_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1580 | `0x6dc5ff` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 1581 | `0x6dc5ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1582 | `0x6dc5ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x6dc5ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x6dc5ff` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x6dc5ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x6dc5ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1587 | `0x6dc606` | **INT_ADD** | `(unique, 0x100012e8, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 1588 | `0x6dc606` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1589 | `0x6dc606` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x6dc606` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x6dc606` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1592 | `0x6dc606` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1593 | `0x6dc606` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1594 | `0x6dc60e` | **FLOAT_ABS** | `(unique, 0x100005d6, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 1595 | `0x6dc618` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005d6, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1596 | `0x6dc61b` | **CBRANCH** | `` | `(ram, 0x6dc940, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1597 | `0x6dc621` | **INT_ADD** | `(unique, 0x100012ec, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1598 | `0x6dc621` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1599 | `0x6dc621` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer equality comparison (==) |
| 1600 | `0x6dc621` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1601 | `0x6dc627` | **CBRANCH** | `` | `(ram, 0x6dc940, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1602 | `0x6dc62d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005d6, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 1603 | `0x6dc63c` | **INT_ADD** | `(unique, 0x100012f0, 4)` | `(register, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 1604 | `0x6dc63c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1605 | `0x6dc63c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1606 | `0x6dc642` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1607 | `0x6dc648` | **INT_ADD** | `(unique, 0x100012f4, 4)` | `(register, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 1608 | `0x6dc648` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1609 | `0x6dc648` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1610 | `0x6dc653` | **CBRANCH** | `` | `(ram, 0x6dc657, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1611 | `0x6dc655` | **FLOAT_NEG** | `(unique, 0x100005fc, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1612 | `0x6dc657` | **MULTIEQUAL** | `(unique, 0x100005f8, 4)` | `(unique, 0xa900, 4), (unique, 0x100005fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1613 | `0x6dc65f` | **INT_ADD** | `(unique, 0x100012f8, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 1614 | `0x6dc65f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1615 | `0x6dc65f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1616 | `0x6dc665` | **FLOAT_NEG** | `(unique, 0x10000614, 4)` | `(stack, 0xffffffffffffff34, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1617 | `0x6dc667` | **INT_ADD** | `(unique, 0x100012fc, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1618 | `0x6dc667` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1619 | `0x6dc667` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1620 | `0x6dc66f` | **FLOAT_MULT** | `(unique, 0x10000608, 4)` | `(unique, 0x100005f8, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1621 | `0x6dc675` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1622 | `0x6dc679` | **INT_ADD** | `(unique, 0x10001300, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 1623 | `0x6dc679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1624 | `0x6dc679` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1625 | `0x6dc683` | **INT_ADD** | `(unique, 0x10001304, 4)` | `(unique, 0x17200, 4), (const, 0x7c, 4)` | Integer addition |
| 1626 | `0x6dc683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1627 | `0x6dc683` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1628 | `0x6dc686` | **INT_ADD** | `(unique, 0x10001308, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 1629 | `0x6dc686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1630 | `0x6dc686` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1631 | `0x6dc693` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1632 | `0x6dc699` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1633 | `0x6dc6a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 1634 | `0x6dc6a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x6dc6a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x6dc6a1` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x6dc6a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000614, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000608, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x6dc6a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1664 | `0x6dc6ac` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1665 | `0x6dc6b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7f00, 4), (stack, 0xffffff...` | Direct function call |
| 1666 | `0x6dc6b4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x6dc6b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x6dc6b4` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x6dc6b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x6dc6b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1696 | `0x6dc6bd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1697 | `0x6dc6c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 1698 | `0x6dc6c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x6dc6c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x6dc6c5` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x6dc6c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x6dc6c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1728 | `0x6dc6ce` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1729 | `0x6dc6d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 1730 | `0x6dc6d6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x6dc6d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x6dc6d6` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x6dc6d6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x6dc6d6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1760 | `0x6dc6df` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1761 | `0x6dc6e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 1762 | `0x6dc6e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x6dc6e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x6dc6e7` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x6dc6e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x6dc6e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1792 | `0x6dc6f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1793 | `0x6dc6f5` | **CALL** | `(unique, 0x1000130c, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 1794 | `0x6dc6f5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x6dc6f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x6dc6f5` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x6dc6f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x6dc6f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x6dc6f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000130c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1825 | `0x6dc6fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1826 | `0x6dc6fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1827 | `0x6dc6fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1828 | `0x6dc6ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1829 | `0x6dc6ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1830 | `0x6dc71d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 1831 | `0x6dc720` | **CBRANCH** | `` | `(ram, 0x6dc73c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1832 | `0x6dc728` | **FLOAT_SUB** | `(unique, 0x10000688, 4)` | `(const, 0x3f99999a, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 1833 | `0x6dc72e` | **FLOAT_MULT** | `(unique, 0x10000694, 4)` | `(unique, 0x10000688, 4), (unique, 0x10000688, 4)` | Floating-point multiplication |
| | | | | | |
| 1834 | `0x6dc730` | **FLOAT_ADD** | `(unique, 0x10000698, 4)` | `(unique, 0x10000694, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 1835 | `0x6dc73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x17200, 4), (unique, 0x10000698, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1836 | `0x6dc743` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1837 | `0x6dc745` | **CBRANCH** | `` | `(ram, 0x6dc86d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1838 | `0x6dc752` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1839 | `0x6dc757` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1840 | `0x6dc75c` | **CALL** | `(unique, 0x10001318, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1841 | `0x6dc75c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x6dc75c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x6dc75c` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x6dc75c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x6dc75c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x6dc75c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x6dc75c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x6dc75c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x17200, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x17200, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x6dc75c` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x6dc75c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x6dc75c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x6dc75c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf83, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x6dc75c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1872 | `0x6dc761` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1873 | `0x6dc767` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1874 | `0x6dc767` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1875 | `0x6dc76a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1876 | `0x6dc76a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1877 | `0x6dc775` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1878 | `0x6dc775` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x6dc775` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x6dc775` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x6dc775` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x6dc775` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x6dc775` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x6dc775` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x6dc775` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x6dc775` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x6dc775` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x6dc775` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x6dc775` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1908 | `0x6dc77a` | **INT_ADD** | `(unique, 0x1000131c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1909 | `0x6dc77a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1910 | `0x6dc77a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000131c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1911 | `0x6dc77d` | **INT_ADD** | `(unique, 0x10001320, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1912 | `0x6dc77d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1913 | `0x6dc77d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1914 | `0x6dc780` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 1915 | `0x6dc785` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1916 | `0x6dc78a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 1917 | `0x6dc78a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x6dc78a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x6dc78a` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x6dc78a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x6dc78a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x6dc78a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x6dc78a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x6dc78a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x6dc78a` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x6dc78a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x6dc78a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x6dc78a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1947 | `0x6dc790` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1948 | `0x6dc795` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1949 | `0x6dc79d` | **CALL** | `(unique, 0x10001324, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 1950 | `0x6dc79d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x6dc79d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x6dc79d` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x6dc79d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x6dc79d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x6dc79d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x6dc79d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x6dc79d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x6dc79d` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x6dc79d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x6dc79d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x6dc79d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x6dc79d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1981 | `0x6dc7aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1982 | `0x6dc7af` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1983 | `0x6dc7b7` | **CALL** | `(unique, 0x10001328, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 1984 | `0x6dc7b7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x6dc7b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x6dc7b7` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x6dc7b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x6dc7b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x6dc7b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2015 | `0x6dc7bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2016 | `0x6dc7c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2017 | `0x6dc7c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2018 | `0x6dc7cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2019 | `0x6dc7cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2020 | `0x6dc7d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2021 | `0x6dc7da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2022 | `0x6dc7da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2023 | `0x6dc7dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2024 | `0x6dc7dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2025 | `0x6dc7e8` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 2026 | `0x6dc7e8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x6dc7e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x6dc7e8` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x6dc7e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x6dc7e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x100f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2056 | `0x6dc7f1` | **INT_ADD** | `(unique, 0x1000132c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2057 | `0x6dc7f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2058 | `0x6dc7f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000132c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2059 | `0x6dc7f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2060 | `0x6dc7f4` | **FLOAT_MULT** | `(unique, 0x100006f8, 4)` | `(stack, 0xffffffffffffff1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2061 | `0x6dc7f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2062 | `0x6dc801` | **INT_ADD** | `(unique, 0x10001330, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 2063 | `0x6dc801` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2064 | `0x6dc801` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2065 | `0x6dc807` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2066 | `0x6dc807` | **FLOAT_MULT** | `(unique, 0x1000072c, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2067 | `0x6dc807` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2068 | `0x6dc80d` | **FLOAT_ADD** | `(unique, 0x10000700, 4)` | `(unique, 0x1000072c, 4), (unique, 0x100006f8, 4)` | Floating-point addition |
| | | | | | |
| 2069 | `0x6dc80f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2070 | `0x6dc817` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2071 | `0x6dc817` | **FLOAT_MULT** | `(unique, 0x10000720, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2072 | `0x6dc819` | **FLOAT_ADD** | `(unique, 0x1000070c, 4)` | `(unique, 0x10000720, 4), (unique, 0x10000700, 4)` | Floating-point addition |
| | | | | | |
| 2073 | `0x6dc81b` | **INT_ADD** | `(unique, 0x10001334, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 2074 | `0x6dc81b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2075 | `0x6dc81b` | **FLOAT_MULT** | `(unique, 0x10000714, 4)` | `(unique, 0x1000070c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2076 | `0x6dc81b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2077 | `0x6dc81e` | **FLOAT_NEG** | `(unique, 0x10000718, 4)` | `(unique, 0x10000714, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2078 | `0x6dc824` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 2079 | `0x6dc824` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x6dc824` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x6dc824` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x6dc824` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x6dc824` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x6dc824` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x6dc824` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x6dc824` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x6dc824` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x6dc824` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x6dc824` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x6dc824` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2109 | `0x6dc82d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2110 | `0x6dc835` | **CALL** | `(unique, 0x10001338, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 2111 | `0x6dc835` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x6dc835` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x6dc835` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x6dc835` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x6dc835` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x6dc835` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x6dc835` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x6dc835` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x6dc835` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x6dc835` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x6dc835` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x6dc835` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1093, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x6dc835` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2142 | `0x6dc83a` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2143 | `0x6dc83d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 2144 | `0x6dc843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2145 | `0x6dc843` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2146 | `0x6dc849` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2147 | `0x6dc849` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2148 | `0x6dc84f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2149 | `0x6dc858` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2150 | `0x6dc858` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2151 | `0x6dc85b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2152 | `0x6dc85b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2153 | `0x6dc866` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 2154 | `0x6dc866` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x6dc866` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x6dc866` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x6dc866` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x6dc866` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x6dc866` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x6dc866` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x6dc866` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x6dc866` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x6dc866` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x6dc866` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x6dc866` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2184 | `0x6dc86b` | **BRANCH** | `` | `(ram, 0x6dc8e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 2185 | `0x6dc86d` | **INT_ADD** | `(unique, 0x10001310, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 2186 | `0x6dc86d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2187 | `0x6dc86d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2188 | `0x6dc873` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 2189 | `0x6dc87e` | **CBRANCH** | `` | `(ram, 0x6dc89c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2190 | `0x6dc884` | **FLOAT_MULT** | `(unique, 0x10000770, 4)` | `(unique, 0x17200, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 2191 | `0x6dc892` | **FLOAT_MULT** | `(unique, 0x1000077c, 4)` | `(unique, 0x17200, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 2192 | `0x6dc89c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x17200, 4), (unique, 0x10000770, 4)` | SSA phi-node: merge values from multiple contro... |
| 2193 | `0x6dc89c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x17200, 4), (unique, 0x1000077c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2194 | `0x6dc8a0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff20, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 2195 | `0x6dc8ab` | **CBRANCH** | `` | `(ram, 0x6dc8b5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2196 | `0x6dc8ad` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2197 | `0x6dc8b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2198 | `0x6dc8bc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2199 | `0x6dc8c1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2200 | `0x6dc8c6` | **CALL** | `(unique, 0x10001314, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 2201 | `0x6dc8c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x6dc8c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x6dc8c6` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x6dc8c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x6dc8c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1def, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x6dc8c6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2232 | `0x6dc8cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2233 | `0x6dc8d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2234 | `0x6dc8d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2235 | `0x6dc8d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2236 | `0x6dc8d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2237 | `0x6dc8df` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 2238 | `0x6dc8df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x6dc8df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x6dc8df` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x6dc8df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x6dc8df` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x6dc8df` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x6dc8df` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x6dc8df` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x6dc8df` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x6dc8df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x6dc8df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x6dc8df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e04, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2268 | `0x6dc8e4` | **INT_ADD** | `(unique, 0x1000133c, 4)` | `(register, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 2269 | `0x6dc8e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2270 | `0x6dc8e4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2271 | `0x6dc8e4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2272 | `0x6dc8e4` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2273 | `0x6dc8e4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2274 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2275 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2276 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2277 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2278 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2279 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2280 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2281 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2282 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2283 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2284 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2285 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2286 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2287 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2288 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2289 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2290 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2291 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2292 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2293 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2294 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2295 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2296 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2297 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2298 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2299 | `0x6dc8e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2300 | `0x6dc8e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000133c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2301 | `0x6dc8f2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 2302 | `0x6dc8f5` | **CBRANCH** | `` | `(ram, 0x6dc944, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2303 | `0x6dc8f7` | **INT_ADD** | `(unique, 0x10001340, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 2304 | `0x6dc8f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2305 | `0x6dc8f7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 2306 | `0x6dc8f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2307 | `0x6dc8f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2308 | `0x6dc8fb` | **CBRANCH** | `` | `(ram, 0x6dc944, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2309 | `0x6dc8ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 2310 | `0x6dc8ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x6dc8ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x6dc8ff` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x6dc8ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x6dc8ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2340 | `0x6dc90a` | **INT_ADD** | `(unique, 0x10001344, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 2341 | `0x6dc90a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2342 | `0x6dc90a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2343 | `0x6dc914` | **INT_ADD** | `(unique, 0x10001348, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2344 | `0x6dc914` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2345 | `0x6dc914` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2346 | `0x6dc917` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2347 | `0x6dc921` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2348 | `0x6dc926` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2349 | `0x6dc92e` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2350 | `0x6dc936` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 2351 | `0x6dc936` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x6dc936` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x6dc936` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x6dc936` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x6dc936` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x6dc936` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x6dc936` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x6dc936` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x17200, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x6dc936` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x6dc936` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x6dc936` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x6dc936` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2381 | `0x6dc93e` | **BRANCH** | `` | `(ram, 0x6dc944, 1)` | Unconditional jump to target address |
| | | | | | |
| 2382 | `0x6dc942` | **COPY** | `(unique, 0x10000e23, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2383 | `0x6dc944` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2384 | `0x6dc944` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x6dc944` | **MULTIEQUAL** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4), (ram, 0xc1c94c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x6dc944` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2387 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2388 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2389 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2390 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2391 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2392 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2393 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2394 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2395 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2396 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2397 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2398 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2399 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2400 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2401 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2402 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2403 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2404 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2405 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2406 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2407 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2408 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2409 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2410 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2411 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2412 | `0x6dc944` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2413 | `0x6dc944` | **MULTIEQUAL** | `(unique, 0x10000e21, 1)` | `(unique, 0x52e00, 1), (unique, 0x52e00, 1), (unique, 0x52...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2414 | `0x6dc94b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2415 | `0x6dc94d` | **CBRANCH** | `` | `(ram, 0x6dcb9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2416 | `0x6dc955` | **CBRANCH** | `` | `(ram, 0x6dcb9a, 1), (unique, 0x10000e21, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2417 | `0x6dc95b` | **INT_ADD** | `(unique, 0x1000134c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2418 | `0x6dc95b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2419 | `0x6dc95b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000134c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2420 | `0x6dc95e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2421 | `0x6dc962` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 2422 | `0x6dc966` | **CALL** | `(unique, 0x10001350, 10)` | `(ram, 0x40fdb0, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 2423 | `0x6dc966` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x6dc966` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x6dc966` | **INDIRECT** | `(ram, 0xc1c94c, 4)` | `(ram, 0xc1c94c, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x6dc966` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x6dc966` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x6dc966` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x6dc966` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x6dc966` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x6dc966` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x116e, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)