_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1579 | `0x757ed6` | **BRANCH** | `` | `(ram, 0x757ec1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1580 | `0x757eda` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1581 | `0x757eda` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1582 | `0x757eda` | **PTRSUB** | `(unique, 0x10000590, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 1583 | `0x757eda` | **INT_MULT** | `(unique, 0x10000848, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1584 | `0x757eda` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000590, 4), (unique, 0x10000848, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1585 | `0x757ee1` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1586 | `0x757ee4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 1587 | `0x757ee4` | **INT_ADD** | `(unique, 0x10000a73, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 1588 | `0x757ee4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1589 | `0x757ee4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1590 | `0x757ee9` | **INT_ADD** | `(unique, 0x10000a77, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 1591 | `0x757ee9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1592 | `0x757ee9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1593 | `0x757efe` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1594 | `0x757efe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a7b, 4)` | Load value from memory address |
| 1595 | `0x757efe` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1596 | `0x757efe` | **INT_ADD** | `(unique, 0x1000059c, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 1597 | `0x757efe` | **PTRSUB** | `(unique, 0x100005a0, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1598 | `0x757efe` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005a0, 4), (unique, 0x1000059c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1599 | `0x757efe` | **CAST** | `(unique, 0x10000a7b, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1600 | `0x757f03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1601 | `0x757f03` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 1602 | `0x757f03` | **PTRSUB** | `(unique, 0x100005b0, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 1603 | `0x757f03` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005b0, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1604 | `0x757f09` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1605 | `0x757f09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1606 | `0x757f09` | **PTRSUB** | `(unique, 0x100005c0, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1607 | `0x757f09` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005c0, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1608 | `0x757f0f` | **CALL** | `` | `(ram, 0x753b60, 8), (unique, 0x17000, 1), (register, 0x8,...` | Direct function call |
| 1609 | `0x757f0f` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x757f0f` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x757f0f` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100001ae, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x757f0f` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1637 | `0x757f1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000330, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1638 | `0x757f1b` | **INT_AND** | `(unique, 0x10000330, 4)` | `(unique, 0x10000a7f, 4), (const, 0x10, 4)` | Bitwise AND |
| 1639 | `0x757f1b` | **CAST** | `(unique, 0x10000a7f, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1640 | `0x757f1d` | **CBRANCH** | `` | `(ram, 0x758024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1641 | `0x757f27` | **INT_ADD** | `(unique, 0x10000a83, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5c, 4)` | Integer addition |
| 1642 | `0x757f27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1643 | `0x757f27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1644 | `0x757f2a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1645 | `0x757f2a` | **INT_ADD** | `(unique, 0x10000a87, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 1646 | `0x757f2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1647 | `0x757f2a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1648 | `0x757f2e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 1649 | `0x757f2e` | **INT_ADD** | `(unique, 0x10000a8b, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1650 | `0x757f2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1651 | `0x757f2e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1652 | `0x757f32` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1653 | `0x757f34` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1654 | `0x757f34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1655 | `0x757f34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 1656 | `0x757f34` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x757f34` | **INT_ADD** | `(unique, 0x100005cc, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 1658 | `0x757f34` | **PTRSUB** | `(unique, 0x100005d0, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1659 | `0x757f34` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005d0, 4), (unique, 0x100005cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1660 | `0x757f39` | **CBRANCH** | `` | `(ram, 0x757f43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1661 | `0x757f3b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1662 | `0x757f3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1663 | `0x757f3b` | **INT_ADD** | `(unique, 0x100005dc, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 1664 | `0x757f3b` | **PTRSUB** | `(unique, 0x100005e0, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1665 | `0x757f3b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005e0, 4), (unique, 0x100005dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1666 | `0x757f3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1667 | `0x757f41` | **CBRANCH** | `` | `(ram, 0x757f46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1668 | `0x757f43` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1669 | `0x757f44` | **BRANCH** | `` | `(ram, 0x757f34, 1)` | Unconditional jump to target address |
| | | | | | |
| 1670 | `0x757f48` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1671 | `0x757f48` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1672 | `0x757f48` | **PTRSUB** | `(unique, 0x100005f0, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 1673 | `0x757f48` | **INT_MULT** | `(unique, 0x10000854, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1674 | `0x757f48` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005f0, 4), (unique, 0x10000854, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1675 | `0x757f4f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1676 | `0x757f52` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 1677 | `0x757f52` | **INT_ADD** | `(unique, 0x10000a8f, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 1678 | `0x757f52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1679 | `0x757f52` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1680 | `0x757f57` | **INT_ADD** | `(unique, 0x10000a93, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 1681 | `0x757f57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1682 | `0x757f57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1683 | `0x757f62` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1684 | `0x757f62` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000a97, 4)` | Load value from memory address |
| 1685 | `0x757f62` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1686 | `0x757f62` | **INT_ADD** | `(unique, 0x100005fc, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 1687 | `0x757f62` | **PTRSUB** | `(unique, 0x10000600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1688 | `0x757f62` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000600, 4), (unique, 0x100005fc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1689 | `0x757f62` | **CAST** | `(unique, 0x10000a97, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1690 | `0x757f68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1691 | `0x757f68` | **PTRSUB** | `(unique, 0x10000610, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 1692 | `0x757f68` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000610, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1693 | `0x757f6e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1694 | `0x757f6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1695 | `0x757f6e` | **PTRSUB** | `(unique, 0x10000620, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1696 | `0x757f6e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000620, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1697 | `0x757f72` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1698 | `0x757f77` | **CALL** | `` | `(ram, 0x753b60, 8), (unique, 0x17000, 1), (register, 0x8,...` | Direct function call |
| 1699 | `0x757f77` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x757f77` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x757f77` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x757f77` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1727 | `0x757f7f` | **BRANCH** | `` | `(ram, 0x758024, 1)` | Unconditional jump to target address |
| | | | | | |
| 1728 | `0x757f86` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1729 | `0x757f86` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1730 | `0x757f86` | **PTRSUB** | `(unique, 0x10000630, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 1731 | `0x757f86` | **INT_MULT** | `(unique, 0x10000860, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1732 | `0x757f86` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000630, 4), (unique, 0x10000860, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1733 | `0x757f8d` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1734 | `0x757f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1735 | `0x757f90` | **PTRSUB** | `(unique, 0x10000640, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 1736 | `0x757f90` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000640, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1737 | `0x757f96` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 1738 | `0x757f96` | **INT_ADD** | `(unique, 0x10000aa3, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 1739 | `0x757f96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1740 | `0x757f96` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000aa3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1741 | `0x757f9a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1742 | `0x757f9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1743 | `0x757f9a` | **PTRSUB** | `(unique, 0x10000650, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1744 | `0x757f9a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000650, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1745 | `0x757f9f` | **INT_ADD** | `(unique, 0x10000aa7, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 1746 | `0x757f9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1747 | `0x757f9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1748 | `0x757fa6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1749 | `0x757fa6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000aab, 4)` | Load value from memory address |
| 1750 | `0x757fa6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1751 | `0x757fa6` | **INT_ADD** | `(unique, 0x1000065c, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 1752 | `0x757fa6` | **PTRSUB** | `(unique, 0x10000660, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1753 | `0x757fa6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000660, 4), (unique, 0x1000065c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1754 | `0x757fa6` | **CAST** | `(unique, 0x10000aab, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1755 | `0x757fab` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1756 | `0x757faf` | **CALL** | `` | `(ram, 0x752ad0, 8), (unique, 0x17000, 1), (register, 0x8,...` | Direct function call |
| 1757 | `0x757faf` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x757faf` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x757faf` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x757faf` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0xecf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1785 | `0x757fb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000030b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1786 | `0x757fb7` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1787 | `0x757fb7` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1788 | `0x757fb7` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1789 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1790 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1791 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1792 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1794 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1795 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1796 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1799 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1800 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1801 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1802 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1803 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1804 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1805 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1807 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1810 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1812 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1813 | `0x757fb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1814 | `0x757fb7` | **INT_AND** | `(unique, 0x1000030b, 4)` | `(unique, 0x10000aaf, 4), (const, 0x10, 4)` | Bitwise AND |
| 1815 | `0x757fb7` | **CAST** | `(unique, 0x10000aaf, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1816 | `0x757fbc` | **CBRANCH** | `` | `(ram, 0x758024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1817 | `0x757fbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000310, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1818 | `0x757fbe` | **INT_AND** | `(unique, 0x10000310, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 1819 | `0x757fc3` | **CBRANCH** | `` | `(ram, 0x758024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1820 | `0x757fd6` | **INT_ADD** | `(unique, 0x10000ab3, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5c, 4)` | Integer addition |
| 1821 | `0x757fd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1822 | `0x757fd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1823 | `0x757fd9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1824 | `0x757fdb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1825 | `0x757fdb` | **INT_ADD** | `(unique, 0x10000ab7, 4)` | `(unique, 0x7100, 4), (unique, 0x100002d6, 4)` | Integer addition |
| 1826 | `0x757fdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1827 | `0x757fdb` | **INT_MULT** | `(unique, 0x100002d6, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c, 4)` | Integer multiplication |
| 1828 | `0x757fdb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000ab7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1829 | `0x757fdf` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1830 | `0x757fdf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1831 | `0x757fdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 1832 | `0x757fdf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1833 | `0x757fdf` | **INT_ADD** | `(unique, 0x1000066c, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 1834 | `0x757fdf` | **PTRSUB** | `(unique, 0x10000670, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1835 | `0x757fdf` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000670, 4), (unique, 0x1000066c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1836 | `0x757fe4` | **CBRANCH** | `` | `(ram, 0x757fee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1837 | `0x757fe6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1838 | `0x757fe6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1839 | `0x757fe6` | **INT_ADD** | `(unique, 0x1000067c, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 1840 | `0x757fe6` | **PTRSUB** | `(unique, 0x10000680, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1841 | `0x757fe6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000680, 4), (unique, 0x1000067c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1842 | `0x757fea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1843 | `0x757fec` | **CBRANCH** | `` | `(ram, 0x757ff1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1844 | `0x757fee` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1845 | `0x757fef` | **BRANCH** | `` | `(ram, 0x757fdf, 1)` | Unconditional jump to target address |
| | | | | | |
| 1846 | `0x757ff3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1847 | `0x757ff3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1848 | `0x757ff3` | **PTRSUB** | `(unique, 0x10000690, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 1849 | `0x757ff3` | **INT_MULT** | `(unique, 0x1000086c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1850 | `0x757ff3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000690, 4), (unique, 0x1000086c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1851 | `0x757ffa` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1852 | `0x757ffd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1853 | `0x757ffd` | **PTRSUB** | `(unique, 0x100006a0, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 1854 | `0x757ffd` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006a0, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1855 | `0x758003` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 1856 | `0x758003` | **INT_ADD** | `(unique, 0x10000abb, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 1857 | `0x758003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1858 | `0x758003` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000abb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1859 | `0x758007` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1860 | `0x758007` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1861 | `0x758007` | **PTRSUB** | `(unique, 0x100006b0, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1862 | `0x758007` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006b0, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1863 | `0x75800c` | **INT_ADD** | `(unique, 0x10000abf, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 1864 | `0x75800c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1865 | `0x75800c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000abf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1866 | `0x758013` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1867 | `0x758013` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000ac3, 4)` | Load value from memory address |
| 1868 | `0x758013` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1869 | `0x758013` | **INT_ADD** | `(unique, 0x100006bc, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 1870 | `0x758013` | **PTRSUB** | `(unique, 0x100006c0, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1871 | `0x758013` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006c0, 4), (unique, 0x100006bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1872 | `0x758013` | **CAST** | `(unique, 0x10000ac3, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1873 | `0x758018` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1874 | `0x75801c` | **CALL** | `` | `(ram, 0x752ad0, 8), (unique, 0x17000, 1), (register, 0x8,...` | Direct function call |
| 1875 | `0x75801c` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x75801c` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x75801c` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x75801c` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1903 | `0x758024` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000316, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1904 | `0x758024` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1905 | `0x758024` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1...` | SSA phi-node: merge values from multiple contro... |
| 1906 | `0x758024` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1...` | SSA phi-node: merge values from multiple contro... |
| 1907 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1908 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1909 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1910 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1911 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1912 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1913 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1914 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1915 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1916 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1917 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1918 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1922 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1923 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1924 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1926 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1928 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1930 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0x758024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1932 | `0x758024` | **INT_AND** | `(unique, 0x10000316, 4)` | `(unique, 0x10000ac7, 4), (const, 0x8, 4)` | Bitwise AND |
| 1933 | `0x758024` | **CAST** | `(unique, 0x10000ac7, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1934 | `0x758029` | **CBRANCH** | `` | `(ram, 0x7580c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1935 | `0x75802f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000031a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1936 | `0x75802f` | **INT_AND** | `(unique, 0x1000031a, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 1937 | `0x758034` | **CBRANCH** | `` | `(ram, 0x7580e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1938 | `0x75803a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1939 | `0x75803c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1940 | `0x75803c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1941 | `0x75803c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 1942 | `0x75803c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1943 | `0x75803c` | **INT_ADD** | `(unique, 0x100006cc, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 1944 | `0x75803c` | **PTRSUB** | `(unique, 0x100006d0, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1945 | `0x75803c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006d0, 4), (unique, 0x100006cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1946 | `0x758041` | **CBRANCH** | `` | `(ram, 0x75804b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1947 | `0x758043` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1948 | `0x758043` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1949 | `0x758043` | **INT_ADD** | `(unique, 0x100006dc, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 1950 | `0x758043` | **PTRSUB** | `(unique, 0x100006e0, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1951 | `0x758043` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006e0, 4), (unique, 0x100006dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1952 | `0x758047` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1953 | `0x758049` | **CBRANCH** | `` | `(ram, 0x75804e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1954 | `0x75804b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1955 | `0x75804c` | **BRANCH** | `` | `(ram, 0x75803c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1956 | `0x758052` | **INT_ADD** | `(unique, 0x10000ad3, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| 1957 | `0x758052` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1958 | `0x758055` | **INT_ADD** | `(unique, 0x10000ad7, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x30, 4)` | Integer addition |
| 1959 | `0x758055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1960 | `0x758055` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1961 | `0x75805a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1962 | `0x75805a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1963 | `0x75805a` | **PTRSUB** | `(unique, 0x100006f0, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 1964 | `0x75805a` | **INT_MULT** | `(unique, 0x10000878, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1965 | `0x75805a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100006f0, 4), (unique, 0x10000878, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1966 | `0x75805f` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1967 | `0x758063` | **PTRSUB** | `(unique, 0x10000700, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 1968 | `0x758063` | **INT_MULT** | `(unique, 0x10000880, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1969 | `0x758063` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000700, 4), (unique, 0x10000880, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1970 | `0x758067` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1971 | `0x75806a` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1972 | `0x75806e` | **INT_ADD** | `(unique, 0x10000adb, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 1973 | `0x75806e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1974 | `0x75806e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000adb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1975 | `0x758071` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 1976 | `0x758071` | **INT_ADD** | `(unique, 0x10000adf, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 1977 | `0x758071` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1978 | `0x758071` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000adf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1979 | `0x758075` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1980 | `0x758075` | **INT_ADD** | `(unique, 0x1000070c, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 1981 | `0x758075` | **PTRSUB** | `(unique, 0x10000710, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 1982 | `0x758075` | **PTRADD** | `(unique, 0x10000ae3, 4)` | `(unique, 0x10000710, 4), (unique, 0x1000070c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1983 | `0x758075` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000ae3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1984 | `0x758081` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1985 | `0x758081` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1986 | `0x758081` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1987 | `0x758081` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1988 | `0x758081` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1990 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1991 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1992 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1994 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1995 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x7400, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1996 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1997 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1998 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1999 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2000 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2001 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2002 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2003 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2004 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2005 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2006 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2007 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2008 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2009 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2010 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2011 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2012 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2013 | `0x758081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2014 | `0x758083` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2015 | `0x758083` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2016 | `0x75808c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2017 | `0x75808c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 2018 | `0x75808f` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 2019 | `0x758099` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff54, 4)` | Load value from memory address |
| 2020 | `0x758099` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2021 | `0x7580a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2022 | `0x7580a0` | **PTRSUB** | `(unique, 0x10000724, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 2023 | `0x7580a0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000724, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2024 | `0x7580a4` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 2025 | `0x7580a8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff3c, 4)` | Load value from memory address |
| 2026 | `0x7580a8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2027 | `0x7580ab` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 2028 | `0x7580ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x754ae0, 8), (register, 0x8, 4), (unique, 0x6c00, ...` | Direct function call |
| 2029 | `0x7580ae` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x7580ae` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x7580ae` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x7580ae` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2057 | `0x7580b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 2058 | `0x7580b3` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x7580b3` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x7580b3` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x7580b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2062 | `0x7580bd` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2063 | `0x7580c0` | **INT_ADD** | `(unique, 0x10000aeb, 4)` | `(unique, 0x10000ae7, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2064 | `0x7580c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2065 | `0x7580c0` | **CAST** | `(unique, 0x10000ae7, 4)` | `(stack, 0xffffffffffffff28, 4)` | Type cast without changing bit representation |
| 2066 | `0x7580c0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000aeb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2067 | `0x7580c5` | **CBRANCH** | `` | `(ram, 0x758081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2068 | `0x7580c7` | **BRANCH** | `` | `(ram, 0x7580e2, 1)` | Unconditional jump to target address |
| 2069 | `0x7580c7` | **COPY** | `(unique, 0x10000334, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2070 | `0x7580cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2071 | `0x7580ce` | **CBRANCH** | `` | `(ram, 0x7580e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2072 | `0x7580d0` | **INT_ADD** | `(unique, 0x10000acb, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 2073 | `0x7580d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2074 | `0x7580d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000acb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2075 | `0x7580d3` | **INT_ADD** | `(unique, 0x10000acf, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 2076 | `0x7580d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000acf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2077 | `0x7580d6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 2078 | `0x7580d6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2079 | `0x7580d6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2080 | `0x7580d6` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x7580d6` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2082 | `0x7580d6` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x7580d6` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 2084 | `0x7580d6` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0xdf0, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x7580d6` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2086 | `0x7580dc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2087 | `0x7580df` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2088 | `0x7580df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2089 | `0x7580e0` | **CBRANCH** | `` | `(ram, 0x7580d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2090 | `0x7580e2` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2091 | `0x7580e2` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1...` | SSA phi-node: merge values from multiple contro... |
| 2092 | `0x7580e2` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1...` | SSA phi-node: merge values from multiple contro... |
| 2093 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2094 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x10000334, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 2095 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2096 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2097 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2098 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2099 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2100 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2101 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2104 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2105 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2106 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2107 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2108 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2109 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2110 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2111 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2112 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2113 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2114 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2115 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2116 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2117 | `0x7580e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2118 | `0x7580e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2119 | `0x7580e8` | **CBRANCH** | `` | `(ram, 0x758181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2120 | `0x7580e8` | **COPY** | `(unique, 0x100008ba, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2121 | `0x7580ee` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xff0, 4)` | Bitwise AND |
| 2122 | `0x7580ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2123 | `0x7580f6` | **CBRANCH** | `` | `(ram, 0x758181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2124 | `0x7580fc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2125 | `0x7580fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2126 | `0x758100` | **CBRANCH** | `` | `(ram, 0x758181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2127 | `0x758106` | **INT_ADD** | `(unique, 0x10000aef, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x34, 4)` | Integer addition |
| 2128 | `0x758106` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000aef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2129 | `0x75810d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100008ba, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2130 | `0x75810d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2131 | `0x75810d` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2132 | `0x75810d` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 2133 | `0x75810d` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 2134 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2135 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2136 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2137 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2138 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2139 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2140 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2141 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2142 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2143 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2144 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2145 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2146 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2147 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2148 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2149 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2150 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2151 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2152 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2153 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2154 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2155 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2156 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2157 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2158 | `0x75810d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2159 | `0x758114` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 2160 | `0x758114` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x10, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 2161 | `0x758114` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2162 | `0x75811a` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xffffffffffffff34, 4), (register, 0x8, 4)` | Bitwise AND |
| 2163 | `0x75811a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2164 | `0x75811c` | **CBRANCH** | `` | `(ram, 0x758171, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2165 | `0x75811c` | **COPY** | `(unique, 0x100008b2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2166 | `0x758122` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2167 | `0x758124` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff28, 4)` | Load value from memory address |
| | | | | | |
| 2168 | `0x758126` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 2169 | `0x758126` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2170 | `0x758126` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 2171 | `0x758126` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2172 | `0x758126` | **INT_ADD** | `(unique, 0x1000073c, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 2173 | `0x758126` | **PTRSUB** | `(unique, 0x10000740, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 2174 | `0x758126` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000740, 4), (unique, 0x1000073c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2175 | `0x75812b` | **CBRANCH** | `` | `(ram, 0x758137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2176 | `0x75812f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 2177 | `0x75812f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2178 | `0x75812f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000af3, 1)` | Zero-extend integer to a larger bit-width |
| 2179 | `0x75812f` | **INT_ADD** | `(unique, 0x1000074c, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 2180 | `0x75812f` | **PTRSUB** | `(unique, 0x10000750, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 2181 | `0x75812f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000750, 4), (unique, 0x1000074c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2182 | `0x75812f` | **CAST** | `(unique, 0x10000af3, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 2183 | `0x758133` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2184 | `0x758135` | **CBRANCH** | `` | `(ram, 0x75813a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2185 | `0x758137` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2186 | `0x758138` | **BRANCH** | `` | `(ram, 0x758126, 1)` | Unconditional jump to target address |
| | | | | | |
| 2187 | `0x75813c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2188 | `0x75813c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 2189 | `0x75813c` | **PTRSUB** | `(unique, 0x10000760, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 2190 | `0x75813c` | **INT_MULT** | `(unique, 0x1000088c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2191 | `0x75813c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000760, 4), (unique, 0x1000088c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2192 | `0x758143` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 2193 | `0x758146` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 2194 | `0x758146` | **INT_ADD** | `(unique, 0x10000af4, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 2195 | `0x758146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2196 | `0x758146` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000af4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2197 | `0x75814b` | **INT_ADD** | `(unique, 0x10000af8, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 2198 | `0x75814b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2199 | `0x75814b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2200 | `0x75814f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2201 | `0x75814f` | **PTRSUB** | `(unique, 0x10000770, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 2202 | `0x75814f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000770, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2203 | `0x758156` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 2204 | `0x758156` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000afc, 4)` | Load value from memory address |
| 2205 | `0x758156` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 2206 | `0x758156` | **INT_ADD** | `(unique, 0x1000077c, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 2207 | `0x758156` | **PTRSUB** | `(unique, 0x10000780, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 2208 | `0x758156` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000780, 4), (unique, 0x1000077c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2209 | `0x758156` | **CAST** | `(unique, 0x10000afc, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2210 | `0x75815d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 2211 | `0x75815d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2212 | `0x75815d` | **PTRSUB** | `(unique, 0x10000790, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 2213 | `0x75815d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000790, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2214 | `0x758161` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 2215 | `0x758165` | **CALL** | `` | `(ram, 0x7544e0, 8), (unique, 0x17000, 1), (register, 0x8,...` | Direct function call |
| 2216 | `0x758165` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x758165` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x758165` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x758165` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2244 | `0x75816e` | **COPY** | `(unique, 0x100008b6, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2245 | `0x758171` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100008b2, 4), (unique, 0x100008b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 2246 | `0x758171` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2247 | `0x758171` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1)` | SSA phi-node: merge values from multiple contro... |
| 2248 | `0x758171` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1)` | SSA phi-node: merge values from multiple contro... |
| 2249 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2250 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2251 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2252 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2253 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2254 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2255 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2256 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2257 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2258 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2259 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2260 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2261 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2262 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2263 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2264 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2265 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2266 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2267 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2268 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2269 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2270 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2271 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2272 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2273 | `0x758171` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2274 | `0x758175` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2275 | `0x758176` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2276 | `0x758179` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2277 | `0x75817f` | **CBRANCH** | `` | `(ram, 0x75810d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2278 | `0x758181` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10000, 4)` | Bitwise AND |
| 2279 | `0x758181` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2280 | `0x758181` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100008ba, 4), (unique, 0x100008ba, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2281 | `0x758181` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2282 | `0x758181` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1...` | SSA phi-node: merge values from multiple contro... |
| 2283 | `0x758181` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1...` | SSA phi-node: merge values from multiple contro... |
| 2284 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2285 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2286 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2287 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2288 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2289 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2290 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2291 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2292 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2293 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2294 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2295 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2296 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2297 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2298 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2299 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2300 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2301 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2302 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2303 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2304 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2305 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2306 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2307 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2308 | `0x758181` | **MULTIEQUAL** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2309 | `0x758189` | **CBRANCH** | `` | `(ram, 0x7581fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2310 | `0x75818b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2311 | `0x75818d` | **CBRANCH** | `` | `(ram, 0x7581fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2312 | `0x75818f` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xff2, 4)` | Bitwise AND |
| 2313 | `0x75818f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2314 | `0x758197` | **CBRANCH** | `` | `(ram, 0x7581fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2315 | `0x758199` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2316 | `0x75819b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 2317 | `0x75819b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2318 | `0x75819b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 2319 | `0x75819b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2320 | `0x75819b` | **INT_ADD** | `(unique, 0x100007a0, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 2321 | `0x75819b` | **PTRSUB** | `(unique, 0x100007a4, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 2322 | `0x75819b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007a4, 4), (unique, 0x100007a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2323 | `0x7581a0` | **CBRANCH** | `` | `(ram, 0x7581aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2324 | `0x7581a2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 2325 | `0x7581a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2326 | `0x7581a2` | **INT_ADD** | `(unique, 0x100007b0, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 2327 | `0x7581a2` | **PTRSUB** | `(unique, 0x100007b4, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 2328 | `0x7581a2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007b4, 4), (unique, 0x100007b0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2329 | `0x7581a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2330 | `0x7581a8` | **CBRANCH** | `` | `(ram, 0x7581ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2331 | `0x7581aa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2332 | `0x7581ab` | **BRANCH** | `` | `(ram, 0x75819b, 1)` | Unconditional jump to target address |
| | | | | | |
| 2333 | `0x7581b3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2334 | `0x7581b3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 2335 | `0x7581b3` | **PTRSUB** | `(unique, 0x100007c4, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 2336 | `0x7581b3` | **INT_MULT** | `(unique, 0x10000898, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2337 | `0x7581b3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007c4, 4), (unique, 0x10000898, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2338 | `0x7581ba` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 2339 | `0x7581bd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 2340 | `0x7581bd` | **INT_ADD** | `(unique, 0x10000b00, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| 2341 | `0x7581bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2342 | `0x7581bd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000b00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2343 | `0x7581c7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x30, 4)` | Integer addition |
| 2344 | `0x7581c7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4, 4)` | Integer multiplication |
| 2345 | `0x7581c7` | **INT_ADD** | `(unique, 0x10000b04, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 2346 | `0x7581c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2347 | `0x7581c7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000b04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2348 | `0x7581d9` | **INT_ADD** | `(unique, 0x10000b08, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5c, 4)` | Integer addition |
| 2349 | `0x7581d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2350 | `0x7581d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2351 | `0x7581dc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2352 | `0x7581dc` | **INT_ADD** | `(unique, 0x10000b0c, 4)` | `(unique, 0x7100, 4), (unique, 0x100002da, 4)` | Integer addition |
| 2353 | `0x7581dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2354 | `0x7581dc` | **INT_MULT** | `(unique, 0x100002da, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c, 4)` | Integer multiplication |
| 2355 | `0x7581dc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000b0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2356 | `0x7581e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2357 | `0x7581e0` | **PTRSUB** | `(unique, 0x100007d4, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 2358 | `0x7581e0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007d4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2359 | `0x7581e7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 2360 | `0x7581e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000b10, 4)` | Load value from memory address |
| 2361 | `0x7581e7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 2362 | `0x7581e7` | **INT_ADD** | `(unique, 0x100007e0, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 2363 | `0x7581e7` | **PTRSUB** | `(unique, 0x100007e4, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 2364 | `0x7581e7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007e4, 4), (unique, 0x100007e0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2365 | `0x7581e7` | **CAST** | `(unique, 0x10000b10, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2366 | `0x7581ee` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 2367 | `0x7581ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2368 | `0x7581ee` | **PTRSUB** | `(unique, 0x100007f4, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| 2369 | `0x7581ee` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100007f4, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2370 | `0x7581f2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 2371 | `0x7581f6` | **CALL** | `` | `(ram, 0x754e20, 8), (unique, 0x17000, 1), (register, 0x8,...` | Direct function call |
| 2372 | `0x7581f6` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x7581f6` | **INDIRECT** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x7581f6` | **INDIRECT** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff5a, 2), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 1)` | `(stack, 0xffffffffffffff64, 1), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff65, 1)` | `(stack, 0xffffffffffffff65, 1), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff66, 1)` | `(stack, 0xffffffffffffff66, 1), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x7581f6` | **INDIRECT** | `(stack, 0xffffffffffffff67, 1)` | `(stack, 0xffffffffffffff67, 1), (const, 0xd3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2400 | `0x7581fe` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2401 | `0x7581fe` | **MULTIEQUAL** | `(ram, 0xc9bfd4, 1)` | `(ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1), (ram, 0xc9bfd4, 1...` | SSA phi-node: merge values from multiple contro... |
| 2402 | `0x7581fe` | **MULTIEQUAL** | `(ram, 0xc9bfec, 1)` | `(ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1), (ram, 0xc9bfec, 1...` | SSA phi-node: merge values from multiple contro... |
| 2403 | `0x7581fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2404 | `0x7581fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2405 | `0x7581fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2406 | `0x7581fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2407 | `0x7581fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_4.md)