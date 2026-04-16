_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1541 | `0x737193` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x737193` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4), (unique, 0x7d00...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1543 | `0x737195` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1544 | `0x737197` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1545 | `0x73719c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x872bb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1546 | `0x7371a1` | **BRANCH** | `` | `(ram, 0x737239, 1)` | Unconditional jump to target address |
| | | | | | |
| 1547 | `0x7371a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1548 | `0x7371ab` | **CBRANCH** | `` | `(ram, 0x7371b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1549 | `0x7371ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1550 | `0x7371ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x7371ad` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x7371ad` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x7371ad` | **PTRSUB** | `(unique, 0x10000718, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1554 | `0x7371ad` | **INT_MULT** | `(unique, 0x10000ae4, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1555 | `0x7371ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000718, 4), (unique, 0x10000ae4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1556 | `0x7371b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1557 | `0x7371b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x7371b0` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x7371b0` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x7371b0` | **PTRSUB** | `(unique, 0x10000810, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1561 | `0x7371b0` | **INT_MULT** | `(unique, 0x10000aec, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1562 | `0x7371b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000810, 4), (unique, 0x10000aec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1563 | `0x7371b3` | **BRANCH** | `` | `(ram, 0x7371c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1564 | `0x7371b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4040000...` | Store value to memory address |
| 1565 | `0x7371b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x7371b5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x7371b5` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x7371b5` | **PTRSUB** | `(unique, 0x1000071c, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 1569 | `0x7371b5` | **INT_MULT** | `(unique, 0x10000af4, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1570 | `0x7371b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000071c, 4), (unique, 0x10000af4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1571 | `0x7371bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x42b4000...` | Store value to memory address |
| 1572 | `0x7371bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x7371bc` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x7371bc` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x7371bc` | **PTRSUB** | `(unique, 0x10000814, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 1576 | `0x7371bc` | **INT_MULT** | `(unique, 0x10000afc, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1577 | `0x7371bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000814, 4), (unique, 0x10000afc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1578 | `0x7371c3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8e, 4), (const, 0x2ee, 4)` | Integer addition |
| 1579 | `0x7371c3` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x1c, 4)` | Integer addition |
| 1580 | `0x7371c3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x7371c3` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x7371c3` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1583 | `0x7371ca` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1584 | `0x7371d0` | **INT2FLOAT** | `(unique, 0x10000412, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 1585 | `0x7371d4` | **CBRANCH** | `` | `(ram, 0x7371dc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1586 | `0x7371d6` | **FLOAT_ADD** | `(unique, 0x1000040a, 4)` | `(unique, 0x10000412, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 1587 | `0x7371dc` | **MULTIEQUAL** | `(unique, 0x1000040e, 4)` | `(unique, 0x10000412, 4), (unique, 0x1000040a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1588 | `0x7371e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1589 | `0x7371e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x7371e0` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x7371e0` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x7371e0` | **PTRSUB** | `(unique, 0x10000788, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 1593 | `0x7371e0` | **INT_MULT** | `(unique, 0x10000b04, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1594 | `0x7371e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000788, 4), (unique, 0x10000b04, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1595 | `0x7371e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1596 | `0x7371e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 1597 | `0x7371e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x7371e5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x7371e5` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x7371e5` | **PTRSUB** | `(unique, 0x10000744, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 1601 | `0x7371e5` | **INT_MULT** | `(unique, 0x10000b0c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1602 | `0x7371e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000744, 4), (unique, 0x10000b0c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1603 | `0x7371ec` | **CBRANCH** | `` | `(ram, 0x73722b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1604 | `0x7371ee` | **INT_ADD** | `(unique, 0x10000bda, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1605 | `0x7371ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1606 | `0x7371ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1607 | `0x7371f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1608 | `0x7371f3` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1609 | `0x7371f5` | **INT_ADD** | `(unique, 0x10000bde, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1610 | `0x7371f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1611 | `0x7371f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bde, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1612 | `0x7371f8` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1613 | `0x7371fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1614 | `0x7371fd` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1615 | `0x7371ff` | **INT_ADD** | `(unique, 0x10000be2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1616 | `0x7371ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1617 | `0x7371ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1618 | `0x737202` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1619 | `0x737204` | **CBRANCH** | `` | `(ram, 0x73720b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1620 | `0x737206` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1621 | `0x737209` | **BRANCH** | `` | `(ram, 0x73720e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1622 | `0x73720b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1623 | `0x73720e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1624 | `0x73720f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1625 | `0x737214` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1626 | `0x737219` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1627 | `0x737219` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x737219` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x737219` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x737219` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x737219` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x737219` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x737219` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x737219` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x737219` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x737219` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x737219` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x737219` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x737219` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x737219` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7d00, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x737219` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x737219` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x737219` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1644 | `0x737224` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1645 | `0x737229` | **BRANCH** | `` | `(ram, 0x737234, 1)` | Unconditional jump to target address |
| | | | | | |
| 1646 | `0x73722d` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1647 | `0x73722f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1648 | `0x737234` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x872b70, 4)` | Direct copy/assignment of a value |
| 1649 | `0x737234` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x737234` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x737234` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x737234` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x737234` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x737234` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x737234` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x737234` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x737234` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x737234` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x737234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x737234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x737234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x737234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x737234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x737234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x737234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x737234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x737234` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1668 | `0x737239` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x737239` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x737239` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1...` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x737239` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x737239` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x737239` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x737239` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x737239` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1), (stack, 0x20, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x737239` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x737239` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1), (stack, 0x28, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x737239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x737239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x7600, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x737239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x1c, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x737239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x737239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x737239` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x737239` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x737239` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x737239` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x737239` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1688 | `0x73723e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (stack, 0xffffffffffffffc4, 4), (stac...` | Direct function call |
| 1689 | `0x73723e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x73723e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x73723e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x73723e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x73723e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x73723e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x73723e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x73723e` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x73723e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x73723e` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x73723e` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x73723e` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x73723e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x73723e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x73723e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x73723e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x73723e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1706 | `0x737245` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1707 | `0x737247` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1708 | `0x737249` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007ac, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1709 | `0x737249` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1710 | `0x737249` | **PTRSUB** | `(unique, 0x100007ac, 4)` | `(const, 0x0, 4), (const, 0xc8897a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1711 | `0x73724c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1712 | `0x73724e` | **CBRANCH** | `` | `(ram, 0x737265, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1713 | `0x737250` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1714 | `0x737252` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1715 | `0x737252` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1716 | `0x737252` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x737252` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x737252` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x737252` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x737252` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x737252` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1722 | `0x737252` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1723 | `0x737252` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 1724 | `0x737252` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1725 | `0x737252` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1726 | `0x737252` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1727 | `0x737252` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1728 | `0x737252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1729 | `0x737252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1730 | `0x737252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1731 | `0x737252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1732 | `0x737252` | **PTRSUB** | `(unique, 0x100006b0, 4)` | `(const, 0x0, 4), (const, 0xc88954, 4)` | Pointer subtraction or struct field offset access |
| 1733 | `0x737252` | **INT_MULT** | `(unique, 0x10000b24, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1734 | `0x737252` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006b0, 4), (unique, 0x10000b24, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1735 | `0x737260` | **CALL** | `` | `(ram, 0x4dcbe0, 8), (const, 0x81, 4), (unique, 0x6600, 4)...` | Direct function call |
| 1736 | `0x737260` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x737260` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x737260` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x737260` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x737260` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x737260` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x737260` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x737260` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x737260` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x737260` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x737260` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x737260` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x737260` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x737260` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x737260` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x737260` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x737260` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1753 | `0x737265` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1754 | `0x737265` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1755 | `0x737265` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x737265` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1757 | `0x737265` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x737265` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1759 | `0x737265` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x737265` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1761 | `0x737265` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1762 | `0x737265` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 1763 | `0x737265` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1764 | `0x737265` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x737265` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x737265` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x737265` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x737265` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x737265` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1770 | `0x737267` | **CALL** | `` | `(ram, 0x4aa3d0, 8)` | Direct function call |
| 1771 | `0x737267` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x737267` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x737267` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x737267` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x737267` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x737267` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x737267` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x737267` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x737267` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x737267` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x737267` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x737267` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x737267` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x737267` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x737267` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x737267` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x737267` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1788 | `0x73726c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1789 | `0x73726c` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1790 | `0x73726c` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1...` | SSA phi-node: merge values from multiple contro... |
| 1791 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1792 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1794 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1795 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1), (stack, 0x20, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1796 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x73726c` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1), (stack, 0x28, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x73726c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1799 | `0x73726c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1800 | `0x73726c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1801 | `0x73726c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x7d00, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| 1802 | `0x73726c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1803 | `0x73726c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1804 | `0x73726c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1805 | `0x737270` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1806 | `0x737272` | **CBRANCH** | `` | `(ram, 0x737283, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1807 | `0x73727e` | **CALL** | `` | `(ram, 0x602590, 8), (const, 0x1b, 4), (stack, 0x4, 4)` | Direct function call |
| 1808 | `0x73727e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x73727e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x73727e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x73727e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x73727e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x73727e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x73727e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x73727e` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x73727e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x73727e` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x73727e` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x73727e` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x73727e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x73727e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x73727e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x73727e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x73727e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1825 | `0x737283` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x737283` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x737283` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1828 | `0x737283` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1829 | `0x737283` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1830 | `0x737283` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1831 | `0x737283` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1832 | `0x737283` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1833 | `0x737283` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1834 | `0x737283` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 1835 | `0x737283` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1836 | `0x737283` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1837 | `0x737283` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1838 | `0x737283` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1839 | `0x737283` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1840 | `0x737283` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1841 | `0x737283` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1842 | `0x737287` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1843 | `0x737289` | **CBRANCH** | `` | `(ram, 0x7375c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1844 | `0x7372a4` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1845 | `0x7372ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1846 | `0x7372ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x7372ab` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x7372ab` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x7372ab` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x7372ab` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x7372ab` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x7372ab` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x7372ab` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x7372ab` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x7372ab` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x7372ab` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x7372ab` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x7372ab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x7372ab` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x7372ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x7372ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x7372ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1863 | `0x7372b0` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 1864 | `0x7372b3` | **BRANCH** | `` | `(ram, 0x7372bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 1865 | `0x7372b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1866 | `0x7372b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x7372b5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x7372b5` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x7372b5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x7372b5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x7372b5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x7372b5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x7372b5` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x7372b5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x7372b5` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x7372b5` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x7372b5` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x7372b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x7372b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x7372b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x7372b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x7372b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1883 | `0x7372ba` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1884 | `0x7372bb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| 1885 | `0x7372bb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1886 | `0x7372bb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1887 | `0x7372bb` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1888 | `0x7372bb` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1889 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1890 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1891 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1892 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1893 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1894 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1895 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 1896 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1897 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1898 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1899 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1900 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1901 | `0x7372bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1902 | `0x7372be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1903 | `0x7372c4` | **CBRANCH** | `` | `(ram, 0x73741d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1904 | `0x7372ca` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1905 | `0x7372cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1906 | `0x7372ce` | **CBRANCH** | `` | `(ram, 0x7373ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1907 | `0x7372d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1908 | `0x7372d4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1909 | `0x7372d4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1910 | `0x7372d4` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1911 | `0x7372d4` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1912 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1913 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1914 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1915 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1916 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1917 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1918 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1922 | `0x7372d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1923 | `0x7372d6` | **PTRSUB** | `(unique, 0x100006b4, 4)` | `(const, 0x0, 4), (const, 0xc88954, 4)` | Pointer subtraction or struct field offset access |
| 1924 | `0x7372d6` | **INT_MULT** | `(unique, 0x10000b2c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1925 | `0x7372d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006b4, 4), (unique, 0x10000b2c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1926 | `0x7372d9` | **LOAD** | `(unique, 0x10000c48, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1927 | `0x7372d9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1928 | `0x7372db` | **LOAD** | `(unique, 0x10000c4c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1929 | `0x7372db` | **PTRSUB** | `(unique, 0x100006bc, 4)` | `(const, 0x0, 4), (const, 0xc88958, 4)` | Pointer subtraction or struct field offset access |
| 1930 | `0x7372db` | **INT_MULT** | `(unique, 0x10000b34, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1931 | `0x7372db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006bc, 4), (unique, 0x10000b34, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1932 | `0x7372db` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1933 | `0x7372de` | **LOAD** | `(unique, 0x10000c50, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1934 | `0x7372de` | **PTRSUB** | `(unique, 0x100006c8, 4)` | `(const, 0x0, 4), (const, 0xc8895c, 4)` | Pointer subtraction or struct field offset access |
| 1935 | `0x7372de` | **INT_MULT** | `(unique, 0x10000b3c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 1936 | `0x7372de` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006c8, 4), (unique, 0x10000b3c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1937 | `0x7372de` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1938 | `0x7372ed` | **CBRANCH** | `` | `(ram, 0x737345, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1939 | `0x7372ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1940 | `0x7372ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x7372ef` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x7372ef` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x7372ef` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x7372ef` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x7372ef` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x7372ef` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x7372ef` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x7372ef` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x7372ef` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x7372ef` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x7372ef` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x7372ef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x7372ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x7372ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x7372ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000bae, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x7372ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x7372ef` | **COPY** | `(unique, 0x10000bae, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1958 | `0x7372f8` | **INT2FLOAT** | `(unique, 0x100004ae, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1959 | `0x7372fc` | **FLOAT_MULT** | `(unique, 0x10000492, 4)` | `(unique, 0x100004ae, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 1960 | `0x737302` | **FLOAT_MULT** | `(unique, 0x10000496, 4)` | `(unique, 0x10000492, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1961 | `0x737308` | **FLOAT_ADD** | `(unique, 0x1000049a, 4)` | `(unique, 0x10000496, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point addition |
| | | | | | |
| 1962 | `0x73730c` | **FLOAT_SUB** | `(unique, 0x1000049e, 4)` | `(unique, 0x1000049a, 4), (const, 0x40800000, 4)` | Floating-point subtraction |
| | | | | | |
| 1963 | `0x737316` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1964 | `0x737316` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x737316` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x737316` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x737316` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x737316` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x737316` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x737316` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x737316` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x737316` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x737316` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x737316` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x737316` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x737316` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x737316` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x737316` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000049e, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x737316` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x737316` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1981 | `0x737323` | **INT2FLOAT** | `(unique, 0x100004d6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1982 | `0x737327` | **FLOAT_MULT** | `(unique, 0x100004ba, 4)` | `(unique, 0x100004d6, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 1983 | `0x73732d` | **FLOAT_MULT** | `(unique, 0x100004be, 4)` | `(unique, 0x100004ba, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1984 | `0x737333` | **FLOAT_ADD** | `(unique, 0x100004c2, 4)` | `(unique, 0x100004be, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point addition |
| | | | | | |
| 1985 | `0x737337` | **FLOAT_SUB** | `(unique, 0x100004c6, 4)` | `(unique, 0x100004c2, 4), (const, 0x40800000, 4)` | Floating-point subtraction |
| | | | | | |
| 1986 | `0x737345` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x100004c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 1987 | `0x737345` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1988 | `0x737345` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x737345` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 1990 | `0x737345` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1991 | `0x737345` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1992 | `0x737345` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x737345` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1994 | `0x737345` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 1995 | `0x737345` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1996 | `0x737345` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 1997 | `0x737345` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1998 | `0x737345` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1999 | `0x737345` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2000 | `0x737345` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2001 | `0x737345` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2002 | `0x737345` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2003 | `0x737345` | **COPY** | `(unique, 0x10000b92, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2004 | `0x73734b` | **FLOAT_ADD** | `(unique, 0x100004de, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 2005 | `0x737351` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2006 | `0x73735c` | **CALL** | `(unique, 0x10000c54, 10)` | `(ram, 0x5696c0, 8), (stack, 0xfffffffffffffff4, 4), (regi...` | Direct function call |
| 2007 | `0x73735c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x73735c` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x73735c` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x73735c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x73735c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x73735c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x73735c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x73735c` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x73735c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x73735c` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x73735c` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x73735c` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x73735c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x73735c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x73735c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x73735c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000bb2, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x73735c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdcf, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x73735c` | **COPY** | `(unique, 0x10000bb2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 2025 | `0x73735c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c54, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2026 | `0x737361` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2027 | `0x73736c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2028 | `0x73736e` | **CBRANCH** | `` | `(ram, 0x7373df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2029 | `0x737374` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2030 | `0x737374` | **FLOAT_SUB** | `(unique, 0x10000502, 4)` | `(unique, 0xa900, 4), (unique, 0x10000c5e, 4)` | Floating-point subtraction |
| 2031 | `0x737374` | **PTRSUB** | `(unique, 0x100006c0, 4)` | `(const, 0x0, 4), (const, 0xc8895c, 4)` | Pointer subtraction or struct field offset access |
| 2032 | `0x737374` | **INT_MULT** | `(unique, 0x10000b48, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2033 | `0x737374` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006c0, 4), (unique, 0x10000b48, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2034 | `0x737374` | **CAST** | `(unique, 0x10000c5e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2035 | `0x737377` | **FLOAT_ABS** | `(unique, 0x10000506, 4)` | `(unique, 0x10000502, 4)` | Floating-point absolute value |
| | | | | | |
| 2036 | `0x737379` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000506, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 2037 | `0x737384` | **CBRANCH** | `` | `(ram, 0x7373df, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2038 | `0x737386` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2039 | `0x737386` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x737386` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x737386` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x737386` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x737386` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x737386` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x737386` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x737386` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x737386` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x737386` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x737386` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x737386` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x737386` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x737386` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x737386` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x737386` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x737386` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2056 | `0x737393` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2057 | `0x737395` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2058 | `0x7373af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x3, 4), (const, 0x1, 4)` | Direct function call |
| 2059 | `0x7373af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x7373af` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x7373af` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x7373af` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x7373af` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x7373af` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x7373af` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x7373af` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x7373af` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x7373af` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x7373af` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x7373af` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x7373af` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x7373af` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x7373af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x7373af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x7373af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x7373af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x7373af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2078 | `0x7373b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2079 | `0x7373b5` | **PTRSUB** | `(unique, 0x10000750, 4)` | `(const, 0x0, 4), (const, 0xc88968, 4)` | Pointer subtraction or struct field offset access |
| 2080 | `0x7373b5` | **INT_MULT** | `(unique, 0x10000b50, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2081 | `0x7373b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000750, 4), (unique, 0x10000b50, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2082 | `0x7373b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2083 | `0x7373da` | **CALL** | `` | `(ram, 0x539f00, 8), (unique, 0x10000b92, 4), (register, 0...` | Direct function call |
| 2084 | `0x7373da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x7373da` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x7373da` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x7373da` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x7373da` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x7373da` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x7373da` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x7373da` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x7373da` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x7373da` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x7373da` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x7373da` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x7373da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x7373da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x7373da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x7373da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x7373da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2101 | `0x7373df` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x7373df` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x7373df` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 2104 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2105 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2106 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2107 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2108 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 2109 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2110 | `0x7373df` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 2111 | `0x7373df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2112 | `0x7373df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2113 | `0x7373df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2114 | `0x7373df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2115 | `0x7373df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2116 | `0x7373df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2117 | `0x7373df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2118 | `0x7373e3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2119 | `0x7373e6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x10000c62, 4)` | Signed integer less-than (<) |
| 2120 | `0x7373e6` | **CBRANCH** | `` | `(ram, 0x7372d4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 2121 | `0x7373e6` | **CAST** | `(unique, 0x10000c62, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2122 | `0x7373ec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2123 | `0x7373ec` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2124 | `0x7373ec` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 2125 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2126 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2127 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2128 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2129 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 2130 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2131 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 2132 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2133 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2134 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2135 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2136 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2137 | `0x7373ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2138 | `0x7373f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2139 | `0x7373f2` | **CBRANCH** | `` | `(ram, 0x73741d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2140 | `0x7373f6` | **INT_ADD** | `(unique, 0x10000c66, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 2141 | `0x7373f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2142 | `0x7373f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2143 | `0x7373f9` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2144 | `0x7373fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2145 | `0x7373ff` | **CBRANCH** | `` | `(ram, 0x73741d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2146 | `0x737401` | **INT_ADD** | `(unique, 0x10000c6a, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Integer addition |
| 2147 | `0x737401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2148 | `0x737401` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2149 | `0x737407` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2150 | `0x737409` | **CBRANCH** | `` | `(ram, 0x73741d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2151 | `0x737415` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0xd8, 4), (const, 0x3f800000, 4)` | Direct function call |
| 2152 | `0x737415` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x737415` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x737415` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x737415` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x737415` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x737415` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x737415` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x737415` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x737415` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x737415` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x737415` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x737415` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x737415` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x737415` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x737415` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x737415` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2168 | `0x737422` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2169 | `0x737422` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2170 | `0x737422` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1...` | SSA phi-node: merge values from multiple contro... |
| 2171 | `0x737422` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2172 | `0x737422` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2173 | `0x737422` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2174 | `0x737422` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2175 | `0x737422` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1), (stack, 0x20, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 2176 | `0x737422` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2177 | `0x737422` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1), (stack, 0x28, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 2178 | `0x737422` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2179 | `0x737422` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 2180 | `0x737422` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2181 | `0x73742e` | **FLOAT_ADD** | `(unique, 0x1000054f, 4)` | `(stack, 0x18, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| | | | | | |
| 2182 | `0x737457` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2183 | `0x737460` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2184 | `0x737464` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000c6e, 4)` | Direct copy/assignment of a value |
| 2185 | `0x737464` | **CAST** | `(unique, 0x10000c6e, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2186 | `0x73747a` | **CALL** | `` | `(ram, 0x706f60, 8), (const, 0x1, 4), (ram, 0xc403e8, 4), ...` | Direct function call |
| 2187 | `0x73747a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x73747a` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x73747a` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x73747a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x73747a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x73747a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x73747a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x73747a` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x73747a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x73747a` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x73747a` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x73747a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x73747a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x73747a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x73747a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x73747a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000054f, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2203 | `0x73747f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2204 | `0x73747f` | **PTRSUB** | `(unique, 0x10000818, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 2205 | `0x73747f` | **INT_MULT** | `(unique, 0x10000b5c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2206 | `0x73747f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000818, 4), (unique, 0x10000b5c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2207 | `0x737482` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000c72, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 2208 | `0x737482` | **CAST** | `(unique, 0x10000c72, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2209 | `0x737490` | **CBRANCH** | `` | `(ram, 0x7374e4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2210 | `0x737492` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2211 | `0x737492` | **PTRSUB** | `(unique, 0x100007c0, 4)` | `(const, 0x0, 4), (const, 0xc88980, 4)` | Pointer subtraction or struct field offset access |
| 2212 | `0x737492` | **INT_MULT** | `(unique, 0x10000b64, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2213 | `0x737492` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007c0, 4), (unique, 0x10000b64, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2214 | `0x737495` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2215 | `0x737497` | **CBRANCH** | `` | `(ram, 0x7374e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2216 | `0x73749d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2217 | `0x7374a0` | **CBRANCH** | `` | `(ram, 0x7374ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2218 | `0x7374a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2219 | `0x7374a5` | **CBRANCH** | `` | `(ram, 0x7374ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2220 | `0x7374a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2221 | `0x7374aa` | **CBRANCH** | `` | `(ram, 0x7374ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2222 | `0x7374ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2223 | `0x7374af` | **CBRANCH** | `` | `(ram, 0x7374ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2224 | `0x7374b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2225 | `0x7374b4` | **CBRANCH** | `` | `(ram, 0x7374ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2226 | `0x7374b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2227 | `0x7374b8` | **BRANCH** | `` | `(ram, 0x7374be, 1)` | Unconditional jump to target address |
| | | | | | |
| 2228 | `0x7374bc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2229 | `0x7374be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2230 | `0x7374be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2231 | `0x7374be` | **PTRSUB** | `(unique, 0x10000794, 4)` | `(const, 0x0, 4), (const, 0xc88974, 4)` | Pointer subtraction or struct field offset access |
| 2232 | `0x7374be` | **INT_MULT** | `(unique, 0x10000b6c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2233 | `0x7374be` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000794, 4), (unique, 0x10000b6c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2234 | `0x7374c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2235 | `0x7374c6` | **PTRSUB** | `(unique, 0x1000081c, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 2236 | `0x7374c6` | **INT_MULT** | `(unique, 0x10000b74, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2237 | `0x7374c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000081c, 4), (unique, 0x10000b74, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2238 | `0x7374cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2239 | `0x7374cf` | **PTRSUB** | `(unique, 0x10000720, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 2240 | `0x7374cf` | **INT_MULT** | `(unique, 0x10000b7c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2241 | `0x7374cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000720, 4), (unique, 0x10000b7c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2242 | `0x7374d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2243 | `0x7374da` | **CALL** | `` | `(ram, 0x56b790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 2244 | `0x7374da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x7374da` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x7374da` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x7374da` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x7374da` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x7374da` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x7374da` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x7374da` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x7374da` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x7374da` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x7374da` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x7374da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x7374da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x7374da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x7374da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x7374da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2260 | `0x7374e2` | **BRANCH** | `` | `(ram, 0x7374e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 2261 | `0x7374e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2262 | `0x7374e8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2263 | `0x7374e8` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2264 | `0x7374e8` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 2265 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2266 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2267 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2268 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2269 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 2270 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2271 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 2272 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2273 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2274 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2275 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2276 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2277 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2278 | `0x7374f1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x24, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 2279 | `0x7374f7` | **CBRANCH** | `` | `(ram, 0x73752e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2280 | `0x7374fc` | **CBRANCH** | `` | `(ram, 0x737506, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2281 | `0x7374fe` | **COPY** | `(stack, 0x24, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2282 | `0x737506` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2283 | `0x73751f` | **CALL** | `` | `(ram, 0x50a9f0, 8), (stack, 0x24, 4), (stack, 0x10, 4), (...` | Direct function call |
| 2284 | `0x73751f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x73751f` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x73751f` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x73751f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x73751f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x73751f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x73751f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x73751f` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x73751f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x73751f` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x73751f` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x73751f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x73751f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x73751f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x73751f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x73751f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2300 | `0x737524` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2301 | `0x73752d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2302 | `0x73752d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2303 | `0x73752d` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 2304 | `0x73752d` | **COPY** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2305 | `0x737531` | **CBRANCH** | `` | `(ram, 0x73753b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2306 | `0x737533` | **COPY** | `(stack, 0x24, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2307 | `0x73753b` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2308 | `0x737554` | **CALL** | `` | `(ram, 0x50a9f0, 8), (stack, 0x24, 4), (stack, 0x10, 4), (...` | Direct function call |
| 2309 | `0x737554` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x737554` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x737554` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x737554` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x737554` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x737554` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x737554` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x737554` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x737554` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x737554` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x737554` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x737554` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x737554` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x737554` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x737554` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x737554` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2325 | `0x737568` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2326 | `0x73756d` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2327 | `0x737574` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4), (const, 0x12c, 4), (...` | Direct function call |
| 2328 | `0x737574` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x737574` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x737574` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x737574` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x737574` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x737574` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x737574` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x737574` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x737574` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x737574` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x737574` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x737574` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x737574` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000b96, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x737574` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000b9e, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x737574` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000ba6, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x737574` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x737574` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x737574` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x737574` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x737574` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x737574` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x737574` | **COPY** | `(unique, 0x10000b96, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 2350 | `0x737574` | **COPY** | `(unique, 0x10000b9e, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 2351 | `0x737574` | **COPY** | `(unique, 0x10000ba6, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2352 | `0x73757e` | **CALL** | `` | `(ram, 0x53f9a0, 8), (stack, 0xffffffffffffffc0, 4), (stac...` | Direct function call |
| 2353 | `0x73757e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x73757e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x73757e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x73757e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x73757e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x73757e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x73757e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x73757e` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x73757e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x73757e` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x73757e` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x73757e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x73757e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x73757e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x73757e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x73757e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)