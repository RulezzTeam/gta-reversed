_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1567 | `0x73712e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4040000...` | Store value to memory address |
| 1568 | `0x73712e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x73712e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x73712e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x73712e` | **PTRSUB** | `(unique, 0x10000709, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1572 | `0x73712e` | **INT_MULT** | `(unique, 0x10000ab9, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1573 | `0x73712e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000709, 4), (unique, 0x10000ab9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1574 | `0x737135` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x42b4000...` | Store value to memory address |
| 1575 | `0x737135` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x737135` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x737135` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x737135` | **PTRSUB** | `(unique, 0x10000801, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1579 | `0x737135` | **INT_MULT** | `(unique, 0x10000ac1, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1580 | `0x737135` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000801, 4), (unique, 0x10000ac1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1581 | `0x73713c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8b, 4), (const, 0x2ee, 4)` | Integer addition |
| 1582 | `0x73713c` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x48, 4)` | Integer addition |
| 1583 | `0x73713c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x73713c` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x73713c` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1586 | `0x737143` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1587 | `0x737149` | **INT2FLOAT** | `(unique, 0x100003cb, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 1588 | `0x73714d` | **CBRANCH** | `` | `(ram, 0x737155, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1589 | `0x73714f` | **FLOAT_ADD** | `(unique, 0x100003c3, 4)` | `(unique, 0x100003cb, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1590 | `0x737155` | **MULTIEQUAL** | `(unique, 0x100003c7, 4)` | `(unique, 0x100003cb, 4), (unique, 0x100003c3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1591 | `0x737159` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1592 | `0x737159` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x737159` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x737159` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x737159` | **PTRSUB** | `(unique, 0x10000779, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 1596 | `0x737159` | **INT_MULT** | `(unique, 0x10000ac9, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1597 | `0x737159` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000779, 4), (unique, 0x10000ac9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1598 | `0x73715c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1599 | `0x73715e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 1600 | `0x73715e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x73715e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x73715e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x73715e` | **PTRSUB** | `(unique, 0x10000735, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 1604 | `0x73715e` | **INT_MULT** | `(unique, 0x10000ad1, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1605 | `0x73715e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000735, 4), (unique, 0x10000ad1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1606 | `0x737165` | **CBRANCH** | `` | `(ram, 0x737193, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1607 | `0x737167` | **INT_ADD** | `(unique, 0x10000bf7, 4)` | `(stack, 0x30, 4), (const, 0x18, 4)` | Integer addition |
| 1608 | `0x737167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1609 | `0x737167` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1610 | `0x73716a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1611 | `0x73716c` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1612 | `0x737172` | **INT_ADD** | `(unique, 0x10000bfb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1613 | `0x737172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1614 | `0x737172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bfb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1615 | `0x737175` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1616 | `0x737178` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1617 | `0x73717a` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1618 | `0x737180` | **INT_ADD** | `(unique, 0x10000bff, 4)` | `(stack, 0x30, 4), (const, 0x14, 4)` | Integer addition |
| 1619 | `0x737180` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1620 | `0x737180` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1621 | `0x737183` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1622 | `0x737185` | **CBRANCH** | `` | `(ram, 0x736cc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1623 | `0x73718b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1624 | `0x73718e` | **BRANCH** | `` | `(ram, 0x736cc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1625 | `0x737193` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x737193` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x737193` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x737193` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4), (unique, 0x7d00...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1629 | `0x737195` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1630 | `0x737197` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1631 | `0x73719c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x872bb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1632 | `0x7371a1` | **BRANCH** | `` | `(ram, 0x737239, 1)` | Unconditional jump to target address |
| | | | | | |
| 1633 | `0x7371a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1634 | `0x7371ab` | **CBRANCH** | `` | `(ram, 0x7371b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1635 | `0x7371ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1636 | `0x7371ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x7371ad` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x7371ad` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x7371ad` | **PTRSUB** | `(unique, 0x1000070d, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1640 | `0x7371ad` | **INT_MULT** | `(unique, 0x10000add, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1641 | `0x7371ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000070d, 4), (unique, 0x10000add, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1642 | `0x7371b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1643 | `0x7371b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x7371b0` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x7371b0` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x7371b0` | **PTRSUB** | `(unique, 0x10000805, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1647 | `0x7371b0` | **INT_MULT** | `(unique, 0x10000ae5, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1648 | `0x7371b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000805, 4), (unique, 0x10000ae5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1649 | `0x7371b3` | **BRANCH** | `` | `(ram, 0x7371c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1650 | `0x7371b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4040000...` | Store value to memory address |
| 1651 | `0x7371b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x7371b5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x7371b5` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x7371b5` | **PTRSUB** | `(unique, 0x10000711, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1655 | `0x7371b5` | **INT_MULT** | `(unique, 0x10000aed, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1656 | `0x7371b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000711, 4), (unique, 0x10000aed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1657 | `0x7371bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x42b4000...` | Store value to memory address |
| 1658 | `0x7371bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x7371bc` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x7371bc` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x7371bc` | **PTRSUB** | `(unique, 0x10000809, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1662 | `0x7371bc` | **INT_MULT** | `(unique, 0x10000af5, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1663 | `0x7371bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000809, 4), (unique, 0x10000af5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1664 | `0x7371c3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8b, 4), (const, 0x2ee, 4)` | Integer addition |
| 1665 | `0x7371c3` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x48, 4)` | Integer addition |
| 1666 | `0x7371c3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x7371c3` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x7371c3` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1669 | `0x7371ca` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1670 | `0x7371d0` | **INT2FLOAT** | `(unique, 0x100003fc, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 1671 | `0x7371d4` | **CBRANCH** | `` | `(ram, 0x7371dc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1672 | `0x7371d6` | **FLOAT_ADD** | `(unique, 0x100003f4, 4)` | `(unique, 0x100003fc, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1673 | `0x7371dc` | **MULTIEQUAL** | `(unique, 0x100003f8, 4)` | `(unique, 0x100003fc, 4), (unique, 0x100003f4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1674 | `0x7371e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 1675 | `0x7371e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x7371e0` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x7371e0` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x7371e0` | **PTRSUB** | `(unique, 0x1000077d, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 1679 | `0x7371e0` | **INT_MULT** | `(unique, 0x10000afd, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1680 | `0x7371e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000077d, 4), (unique, 0x10000afd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1681 | `0x7371e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1682 | `0x7371e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 1683 | `0x7371e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x7371e5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x7371e5` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x7371e5` | **PTRSUB** | `(unique, 0x10000739, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 1687 | `0x7371e5` | **INT_MULT** | `(unique, 0x10000b05, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1688 | `0x7371e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000739, 4), (unique, 0x10000b05, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1689 | `0x7371ec` | **CBRANCH** | `` | `(ram, 0x73722b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1690 | `0x7371ee` | **INT_ADD** | `(unique, 0x10000beb, 4)` | `(stack, 0x30, 4), (const, 0x18, 4)` | Integer addition |
| 1691 | `0x7371ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1692 | `0x7371ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000beb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1693 | `0x7371f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1694 | `0x7371f3` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1695 | `0x7371f5` | **INT_ADD** | `(unique, 0x10000bef, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1696 | `0x7371f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1697 | `0x7371f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1698 | `0x7371f8` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1699 | `0x7371fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1700 | `0x7371fd` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1701 | `0x7371ff` | **INT_ADD** | `(unique, 0x10000bf3, 4)` | `(stack, 0x30, 4), (const, 0x14, 4)` | Integer addition |
| 1702 | `0x7371ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1703 | `0x7371ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1704 | `0x737202` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1705 | `0x737204` | **CBRANCH** | `` | `(ram, 0x73720b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1706 | `0x737206` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1707 | `0x737209` | **BRANCH** | `` | `(ram, 0x73720e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1708 | `0x73720b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x30, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1709 | `0x73720e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1710 | `0x73720f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1711 | `0x737214` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1712 | `0x737219` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1713 | `0x737219` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x737219` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x737219` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x737219` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x737219` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x737219` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x737219` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x737219` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x7d00, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x737219` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x737219` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x737219` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x737219` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x737219` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x737219` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x737219` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x737219` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x737219` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x737219` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x737219` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x737219` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x737219` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1734 | `0x737224` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1735 | `0x737229` | **BRANCH** | `` | `(ram, 0x737234, 1)` | Unconditional jump to target address |
| | | | | | |
| 1736 | `0x73722d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1737 | `0x73722f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1738 | `0x737234` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x872b70, 4)` | Direct copy/assignment of a value |
| 1739 | `0x737234` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1740 | `0x737234` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1741 | `0x737234` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1742 | `0x737234` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 1743 | `0x737234` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 1744 | `0x737234` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1745 | `0x737234` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1746 | `0x737234` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 1747 | `0x737234` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1748 | `0x737234` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1749 | `0x737234` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1750 | `0x737234` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1751 | `0x737234` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1752 | `0x737234` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1753 | `0x737234` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1754 | `0x737234` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1755 | `0x737234` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x737234` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1757 | `0x737234` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x737234` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1759 | `0x737234` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x737234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1761 | `0x737234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1762 | `0x737239` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1763 | `0x737239` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1764 | `0x737239` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1...` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x737239` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1), (stack, 0x12, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x737239` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x737239` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x737239` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x737239` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x737239` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x737239` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x737239` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x737239` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x737239` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x737239` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x737239` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x737239` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x737239` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x737239` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x737239` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1), (stack, 0x4c, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x737239` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1782 | `0x737239` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1), (stack, 0x54, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1783 | `0x737239` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1784 | `0x737239` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x7600, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| 1785 | `0x737239` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x1c, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1786 | `0x73723e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 1787 | `0x73723e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x73723e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x73723e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x73723e` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x73723e` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x73723e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x73723e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x73723e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x73723e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x73723e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x73723e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x73723e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x73723e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x73723e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x73723e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x73723e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x73723e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x73723e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x73723e` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x73723e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x73723e` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1808 | `0x737245` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1809 | `0x737247` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1810 | `0x737249` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007a1, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1811 | `0x737249` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1812 | `0x737249` | **PTRSUB** | `(unique, 0x100007a1, 4)` | `(const, 0x0, 4), (const, 0xc8897a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1813 | `0x73724c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1814 | `0x73724e` | **CBRANCH** | `` | `(ram, 0x737265, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1815 | `0x737250` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1816 | `0x737252` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1817 | `0x737252` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1818 | `0x737252` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1819 | `0x737252` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 1820 | `0x737252` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 1821 | `0x737252` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1822 | `0x737252` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1823 | `0x737252` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1824 | `0x737252` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1825 | `0x737252` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x737252` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x737252` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1828 | `0x737252` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1829 | `0x737252` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1830 | `0x737252` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1831 | `0x737252` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1832 | `0x737252` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1833 | `0x737252` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1834 | `0x737252` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1835 | `0x737252` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1836 | `0x737252` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| 1837 | `0x737252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1838 | `0x737252` | **PTRSUB** | `(unique, 0x100006a5, 4)` | `(const, 0x0, 4), (const, 0xc88954, 4)` | Pointer subtraction or struct field offset access |
| 1839 | `0x737252` | **INT_MULT** | `(unique, 0x10000b1d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1840 | `0x737252` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006a5, 4), (unique, 0x10000b1d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1841 | `0x737260` | **CALL** | `` | `(ram, 0x4dcbe0, 8), (const, 0x81, 4), (unique, 0x6600, 4)...` | Direct function call |
| 1842 | `0x737260` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x737260` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x737260` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x737260` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x737260` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x737260` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x737260` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x737260` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x737260` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x737260` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x737260` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x737260` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x737260` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x737260` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x737260` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x737260` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x737260` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x737260` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x737260` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x737260` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x737260` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1863 | `0x737265` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1864 | `0x737265` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1865 | `0x737265` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1866 | `0x737265` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 1867 | `0x737265` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 1868 | `0x737265` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1869 | `0x737265` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1870 | `0x737265` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1871 | `0x737265` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1872 | `0x737265` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1873 | `0x737265` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1874 | `0x737265` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1875 | `0x737265` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1876 | `0x737265` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1877 | `0x737265` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1878 | `0x737265` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1879 | `0x737265` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1880 | `0x737265` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1881 | `0x737265` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1882 | `0x737265` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1883 | `0x737265` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1884 | `0x737267` | **CALL** | `` | `(ram, 0x4aa3d0, 8)` | Direct function call |
| 1885 | `0x737267` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x737267` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x737267` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x737267` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x737267` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x737267` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x737267` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x737267` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x737267` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x737267` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x737267` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x737267` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x737267` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x737267` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x737267` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x737267` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x737267` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x737267` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x737267` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x737267` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x737267` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1906 | `0x73726c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1907 | `0x73726c` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1908 | `0x73726c` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1...` | SSA phi-node: merge values from multiple contro... |
| 1909 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1), (stack, 0x12, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1910 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1911 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1912 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1913 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (unique, 0x7d00, 4), (unique, 0x7d00, 4...` | SSA phi-node: merge values from multiple contro... |
| 1914 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1915 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1916 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1917 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1918 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1922 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1923 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1924 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1), (stack, 0x4c, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1926 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1), (stack, 0x54, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1927 | `0x737270` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1928 | `0x737272` | **CBRANCH** | `` | `(ram, 0x737283, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1929 | `0x73727e` | **CALL** | `` | `(ram, 0x602590, 8), (const, 0x1b, 4), (stack, 0x30, 4)` | Direct function call |
| 1930 | `0x73727e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x73727e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x73727e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x73727e` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x73727e` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x73727e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x73727e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x73727e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x73727e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x73727e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x73727e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x73727e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x73727e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x73727e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x73727e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x73727e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x73727e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x73727e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x73727e` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x73727e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x73727e` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1951 | `0x737283` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1952 | `0x737283` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x737283` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1954 | `0x737283` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 1955 | `0x737283` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 1956 | `0x737283` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1957 | `0x737283` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1958 | `0x737283` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1959 | `0x737283` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1960 | `0x737283` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1961 | `0x737283` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1962 | `0x737283` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1963 | `0x737283` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1964 | `0x737283` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1965 | `0x737283` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1966 | `0x737283` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1967 | `0x737283` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1968 | `0x737283` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1969 | `0x737283` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1970 | `0x737283` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1971 | `0x737283` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1972 | `0x737287` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x13, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1973 | `0x737289` | **CBRANCH** | `` | `(ram, 0x7375c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1974 | `0x7372a4` | **BRANCHIND** | `` | `(stack, 0x38, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1975 | `0x7372ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1976 | `0x7372ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x7372ab` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x7372ab` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x7372ab` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x7372ab` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x7372ab` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x7372ab` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x7372ab` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x7372ab` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x7372ab` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x7372ab` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x7372ab` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x7372ab` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x7372ab` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x7372ab` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x7372ab` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x7372ab` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x7372ab` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x7372ab` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x7372ab` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x7372ab` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1997 | `0x7372b0` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 1998 | `0x7372b3` | **BRANCH** | `` | `(ram, 0x7372bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 1999 | `0x7372b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2000 | `0x7372b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x7372b5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x7372b5` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x7372b5` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x7372b5` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x7372b5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x7372b5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x7372b5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x7372b5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x7372b5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x7372b5` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x7372b5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x7372b5` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x7372b5` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x7372b5` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x7372b5` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x7372b5` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x7372b5` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x7372b5` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x7372b5` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x7372b5` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2021 | `0x7372ba` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2022 | `0x7372bb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| 2023 | `0x7372bb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2024 | `0x7372bb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2025 | `0x7372bb` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2026 | `0x7372bb` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 2027 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 2028 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2031 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2032 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2033 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2034 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2035 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2036 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2037 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2038 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2039 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 2040 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 2041 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2042 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2043 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2044 | `0x7372be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2045 | `0x7372c4` | **CBRANCH** | `` | `(ram, 0x73741d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2046 | `0x7372ca` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2047 | `0x7372cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2048 | `0x7372ce` | **CBRANCH** | `` | `(ram, 0x7373ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2049 | `0x7372d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2050 | `0x7372d4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2051 | `0x7372d4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2052 | `0x7372d4` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2053 | `0x7372d4` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 2054 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 2055 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 2056 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2057 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2059 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2060 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2061 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2062 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2063 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2068 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2069 | `0x7372d6` | **PTRSUB** | `(unique, 0x100006a9, 4)` | `(const, 0x0, 4), (const, 0xc88954, 4)` | Pointer subtraction or struct field offset access |
| 2070 | `0x7372d6` | **INT_MULT** | `(unique, 0x10000b25, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2071 | `0x7372d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006a9, 4), (unique, 0x10000b25, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2072 | `0x7372d9` | **LOAD** | `(unique, 0x10000c5d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2073 | `0x7372d9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2074 | `0x7372db` | **LOAD** | `(unique, 0x10000c61, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2075 | `0x7372db` | **PTRSUB** | `(unique, 0x100006b1, 4)` | `(const, 0x0, 4), (const, 0xc88958, 4)` | Pointer subtraction or struct field offset access |
| 2076 | `0x7372db` | **INT_MULT** | `(unique, 0x10000b2d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2077 | `0x7372db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006b1, 4), (unique, 0x10000b2d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2078 | `0x7372db` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2079 | `0x7372de` | **LOAD** | `(unique, 0x10000c65, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2080 | `0x7372de` | **PTRSUB** | `(unique, 0x100006bd, 4)` | `(const, 0x0, 4), (const, 0xc8895c, 4)` | Pointer subtraction or struct field offset access |
| 2081 | `0x7372de` | **INT_MULT** | `(unique, 0x10000b35, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2082 | `0x7372de` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006bd, 4), (unique, 0x10000b35, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2083 | `0x7372de` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2084 | `0x7372ed` | **CBRANCH** | `` | `(ram, 0x737345, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2085 | `0x7372ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2086 | `0x7372ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x7372ef` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x7372ef` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x7372ef` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x7372ef` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x7372ef` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x7372ef` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x7372ef` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x7372ef` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x17200, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x7372ef` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x10000b97, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x7372ef` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x7372ef` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x7372ef` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x7372ef` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x7372ef` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x7372ef` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x7372ef` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x7372ef` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x7372ef` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x7372ef` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x7372ef` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xd39, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x7372ef` | **COPY** | `(unique, 0x10000b97, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2108 | `0x7372f8` | **INT2FLOAT** | `(unique, 0x10000498, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 2109 | `0x7372fc` | **FLOAT_MULT** | `(unique, 0x1000047c, 4)` | `(unique, 0x10000498, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 2110 | `0x737302` | **FLOAT_MULT** | `(unique, 0x10000480, 4)` | `(unique, 0x1000047c, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2111 | `0x737308` | **FLOAT_ADD** | `(unique, 0x10000484, 4)` | `(unique, 0x10000480, 4), (stack, 0x20, 4)` | Floating-point addition |
| | | | | | |
| 2112 | `0x73730c` | **FLOAT_SUB** | `(unique, 0x10000488, 4)` | `(unique, 0x10000484, 4), (const, 0x40800000, 4)` | Floating-point subtraction |
| | | | | | |
| 2113 | `0x737316` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2114 | `0x737316` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x737316` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x737316` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x737316` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x737316` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x737316` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x737316` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x737316` | **INDIRECT** | `(stack, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x737316` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000488, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x737316` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x737316` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x737316` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x737316` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x737316` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x737316` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x737316` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x737316` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x737316` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x737316` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x737316` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x737316` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2135 | `0x737323` | **INT2FLOAT** | `(unique, 0x100004c0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 2136 | `0x737327` | **FLOAT_MULT** | `(unique, 0x100004a4, 4)` | `(unique, 0x100004c0, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 2137 | `0x73732d` | **FLOAT_MULT** | `(unique, 0x100004a8, 4)` | `(unique, 0x100004a4, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2138 | `0x737333` | **FLOAT_ADD** | `(unique, 0x100004ac, 4)` | `(unique, 0x100004a8, 4), (stack, 0x24, 4)` | Floating-point addition |
| | | | | | |
| 2139 | `0x737337` | **FLOAT_SUB** | `(unique, 0x100004b0, 4)` | `(unique, 0x100004ac, 4), (const, 0x40800000, 4)` | Floating-point subtraction |
| | | | | | |
| 2140 | `0x737345` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x100004b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2141 | `0x737345` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2142 | `0x737345` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2143 | `0x737345` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 2144 | `0x737345` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 2145 | `0x737345` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 2146 | `0x737345` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2147 | `0x737345` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2148 | `0x737345` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2149 | `0x737345` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(unique, 0x17200, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2150 | `0x737345` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2151 | `0x737345` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2152 | `0x737345` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2153 | `0x737345` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2154 | `0x737345` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2155 | `0x737345` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2156 | `0x737345` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 2157 | `0x737345` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 2158 | `0x737345` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2159 | `0x737345` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2160 | `0x737345` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| 2161 | `0x737345` | **COPY** | `(unique, 0x10000b8f, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2162 | `0x73734b` | **FLOAT_ADD** | `(unique, 0x100004c8, 4)` | `(stack, 0x28, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 2163 | `0x737351` | **PTRSUB** | `(unique, 0x10000b3d, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 2164 | `0x737351` | **INT_ADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000c69, 4), (const, 0x2, 4)` | Integer addition |
| 2165 | `0x737351` | **CAST** | `(unique, 0x10000c69, 4)` | `(unique, 0x10000b3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2166 | `0x73735c` | **CALL** | `(unique, 0x10000c6d, 10)` | `(ram, 0x5696c0, 8), (stack, 0x20, 4), (register, 0x1c, 4)...` | Direct function call |
| 2167 | `0x73735c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x73735c` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x73735c` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x73735c` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x73735c` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x73735c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x73735c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x73735c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x73735c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x73735c` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x10000b9b, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x73735c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x73735c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x73735c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x73735c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x73735c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x73735c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x73735c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x73735c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x73735c` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x73735c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x73735c` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xdc2, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x73735c` | **COPY** | `(unique, 0x10000b9b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 2189 | `0x73735c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c6d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2190 | `0x737361` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2191 | `0x73736c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x12, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2192 | `0x73736e` | **CBRANCH** | `` | `(ram, 0x7373df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2193 | `0x737374` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2194 | `0x737374` | **FLOAT_SUB** | `(unique, 0x100004ec, 4)` | `(unique, 0xa900, 4), (unique, 0x10000c77, 4)` | Floating-point subtraction |
| 2195 | `0x737374` | **PTRSUB** | `(unique, 0x100006b5, 4)` | `(const, 0x0, 4), (const, 0xc8895c, 4)` | Pointer subtraction or struct field offset access |
| 2196 | `0x737374` | **INT_MULT** | `(unique, 0x10000b45, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2197 | `0x737374` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006b5, 4), (unique, 0x10000b45, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2198 | `0x737374` | **CAST** | `(unique, 0x10000c77, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2199 | `0x737377` | **FLOAT_ABS** | `(unique, 0x100004f0, 4)` | `(unique, 0x100004ec, 4)` | Floating-point absolute value |
| | | | | | |
| 2200 | `0x737379` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004f0, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 2201 | `0x737384` | **CBRANCH** | `` | `(ram, 0x7373df, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2202 | `0x737386` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2203 | `0x737386` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x737386` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x737386` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x737386` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x737386` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x737386` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x737386` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x737386` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x737386` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x737386` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x737386` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0xa900, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x737386` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x737386` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x737386` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x737386` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x737386` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x737386` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x737386` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x737386` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x737386` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x737386` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xe21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2224 | `0x737393` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2225 | `0x737395` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2226 | `0x7373af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x3, 4), (const, 0x1, 4)` | Direct function call |
| 2227 | `0x7373af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x7373af` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x7373af` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x7373af` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x7373af` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x7373af` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x7373af` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x7373af` | **INDIRECT** | `(stack, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x7373af` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x7373af` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x7373af` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x7373af` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x7373af` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x7373af` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x7373af` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x7373af` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x7373af` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x7373af` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x7373af` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x7373af` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x7373af` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x7373af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x7373af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2250 | `0x7373b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2251 | `0x7373b5` | **PTRSUB** | `(unique, 0x10000745, 4)` | `(const, 0x0, 4), (const, 0xc88968, 4)` | Pointer subtraction or struct field offset access |
| 2252 | `0x7373b5` | **INT_MULT** | `(unique, 0x10000b4d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2253 | `0x7373b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000745, 4), (unique, 0x10000b4d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2254 | `0x7373b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2255 | `0x7373da` | **CALL** | `` | `(ram, 0x539f00, 8), (unique, 0x10000b8f, 4), (register, 0...` | Direct function call |
| 2256 | `0x7373da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x7373da` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x7373da` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x7373da` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x7373da` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x7373da` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x7373da` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x7373da` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x7373da` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x7373da` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x7373da` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x7373da` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x7373da` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x7373da` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x7373da` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x7373da` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x7373da` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x7373da` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x7373da` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x7373da` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x7373da` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2277 | `0x7373df` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2278 | `0x7373df` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2279 | `0x7373df` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 2280 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 2281 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 2282 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2283 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2284 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2285 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2286 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2287 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2288 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2289 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2290 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2291 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2292 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2293 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 2294 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 2295 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2296 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2297 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2298 | `0x7373e3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2299 | `0x7373e6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x10000c7b, 4)` | Signed integer less-than (<) |
| 2300 | `0x7373e6` | **CBRANCH** | `` | `(ram, 0x7372d4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 2301 | `0x7373e6` | **CAST** | `(unique, 0x10000c7b, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2302 | `0x7373ec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2303 | `0x7373ec` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2304 | `0x7373ec` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 2305 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 2306 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2307 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2308 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2309 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2310 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2311 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2312 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2313 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2314 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2315 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2316 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2317 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 2318 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 2319 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2320 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2321 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2322 | `0x7373f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x34, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2323 | `0x7373f2` | **CBRANCH** | `` | `(ram, 0x73741d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2324 | `0x7373f6` | **INT_ADD** | `(unique, 0x10000c7f, 4)` | `(stack, 0x34, 4), (const, 0x36, 4)` | Integer addition |
| 2325 | `0x7373f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2326 | `0x7373f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2327 | `0x7373f9` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2328 | `0x7373fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2329 | `0x7373ff` | **CBRANCH** | `` | `(ram, 0x73741d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2330 | `0x737401` | **INT_ADD** | `(unique, 0x10000c83, 4)` | `(stack, 0x34, 4), (const, 0x598, 4)` | Integer addition |
| 2331 | `0x737401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2332 | `0x737401` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2333 | `0x737407` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2334 | `0x737409` | **CBRANCH** | `` | `(ram, 0x73741d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2335 | `0x737415` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xd8, 4), (const, 0x3f800000, 4)` | Direct function call |
| 2336 | `0x737415` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x737415` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x737415` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x737415` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x737415` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x737415` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x737415` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x737415` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x737415` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x737415` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x737415` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x737415` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x737415` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x737415` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x737415` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x737415` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x737415` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x737415` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x737415` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x737415` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2356 | `0x737422` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2357 | `0x737422` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2358 | `0x737422` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1...` | SSA phi-node: merge values from multiple contro... |
| 2359 | `0x737422` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 2360 | `0x737422` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (register, 0x0, 4), (stack, 0x14, 4), (...` | SSA phi-node: merge values from multiple contro... |
| 2361 | `0x737422` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2362 | `0x737422` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2363 | `0x737422` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2364 | `0x737422` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2365 | `0x737422` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2366 | `0x737422` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2367 | `0x737422` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2368 | `0x737422` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2369 | `0x737422` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2370 | `0x737422` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1), (stack, 0x4c, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 2371 | `0x737422` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2372 | `0x737422` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1), (stack, 0x54, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2373 | `0x73742e` | **FLOAT_ADD** | `(unique, 0x10000539, 4)` | `(stack, 0x44, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| | | | | | |
| 2374 | `0x737457` | **COPY** | `(stack, 0x20, 4)` | `(unique, 0x10000c87, 4)` | Direct copy/assignment of a value |
| 2375 | `0x737457` | **CAST** | `(unique, 0x10000c87, 4)` | `(stack, 0x3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2376 | `0x737460` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2377 | `0x737464` | **COPY** | `(stack, 0x24, 4)` | `(unique, 0x10000c8b, 4)` | Direct copy/assignment of a value |
| 2378 | `0x737464` | **CAST** | `(unique, 0x10000c8b, 4)` | `(stack, 0x40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2379 | `0x73747a` | **CALL** | `` | `(ram, 0x706f60, 8), (const, 0x1, 4), (ram, 0xc403e8, 4), ...` | Direct function call |
| 2380 | `0x73747a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x73747a` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x73747a` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x73747a` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x73747a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x73747a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x73747a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x73747a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x73747a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x73747a` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x10000539, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x73747a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x73747a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x73747a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x73747a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x73747a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x73747a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x73747a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x73747a` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x73747a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x73747a` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x73747a` | **COPY** | `(unique, 0x10000b93, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2401 | `0x73747f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2402 | `0x73747f` | **PTRSUB** | `(unique, 0x1000080d, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 2403 | `0x73747f` | **INT_MULT** | `(unique, 0x10000b59, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2404 | `0x73747f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000080d, 4), (unique, 0x10000b59, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2405 | `0x737482` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000c8f, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 2406 | `0x737482` | **CAST** | `(unique, 0x10000c8f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2407 | `0x737490` | **CBRANCH** | `` | `(ram, 0x7374e4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2408 | `0x737492` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_4.md)