_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1532 | `0x72d404` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x72d404` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x72d404` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x72d404` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x72d404` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x72d404` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x72d404` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1539 | `0x72d40c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1540 | `0x72d40c` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x106f, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x72d40c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x106f, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x72d40c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x106f, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x72d40c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x106f, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x72d40c` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x106f, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x72d40c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x106f, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x72d40c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x106f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1547 | `0x72d419` | **COPY** | `(unique, 0x10000de1, 4)` | `(unique, 0x10001139, 4)` | Direct copy/assignment of a value |
| 1548 | `0x72d419` | **CAST** | `(unique, 0x10001139, 4)` | `(stack, 0x30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1549 | `0x72d420` | **MULTIEQUAL** | `(unique, 0x10000de9, 4)` | `(unique, 0x10000de1, 4), (unique, 0x10000de5, 4)` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x72d420` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x72d420` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x72d420` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x72d420` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x72d420` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x72d420` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x72d420` | **COPY** | `(register, 0x18, 4)` | `(unique, 0x10000de9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1557 | `0x72d426` | **INT_ADD** | `(unique, 0x1000113d, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 1558 | `0x72d426` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000113d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1559 | `0x72d427` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0x10001141, 4)` | Integer equality comparison (==) |
| 1560 | `0x72d427` | **CAST** | `(unique, 0x10001141, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1561 | `0x72d42d` | **CBRANCH** | `` | `(ram, 0x72d437, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1562 | `0x72d42f` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1563 | `0x72d437` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1564 | `0x72d437` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1565 | `0x72d437` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(register, 0x18, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x72d437` | **PTRSUB** | `(unique, 0x10000d14, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 1567 | `0x72d437` | **INT_ADD** | `(unique, 0x10001149, 4)` | `(unique, 0x10001145, 4), (unique, 0x7200, 4)` | Integer addition |
| 1568 | `0x72d437` | **CAST** | `(unique, 0x10001145, 4)` | `(unique, 0x10000d14, 4)` | Type cast without changing bit representation |
| 1569 | `0x72d437` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1570 | `0x72d43f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1571 | `0x72d44d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1572 | `0x72d44d` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x72d44d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x72d44d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x72d44d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x72d44d` | **INDIRECT** | `(stack, 0x38, 8)` | `(unique, 0x10000ea5, 8), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x72d44d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x72d44d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x10c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x72d44d` | **COPY** | `(unique, 0x10000ea5, 8)` | `(unique, 0xaa00, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1580 | `0x72d455` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1581 | `0x72d455` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x10cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x72d455` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x10cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x72d455` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x10cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x72d455` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x10cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x72d455` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x10cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x72d455` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x10cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x72d455` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x10cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1588 | `0x72d45e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1589 | `0x72d45e` | **CBRANCH** | `` | `(ram, 0x72d473, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1590 | `0x72d462` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1591 | `0x72d462` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x72d462` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x72d462` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x72d462` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x72d462` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x72d462` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x72d462` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1598 | `0x72d46a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1599 | `0x72d46a` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x72d46a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x72d46a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x72d46a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x72d46a` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x72d46a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x72d46a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x10f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1606 | `0x72d473` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x72d473` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x72d473` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1609 | `0x72d473` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x72d473` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1611 | `0x72d473` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 1612 | `0x72d473` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1613 | `0x72d473` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x72d473` | **COPY** | `(unique, 0x10000da1, 4)` | `(unique, 0x1000114d, 4)` | Direct copy/assignment of a value |
| 1615 | `0x72d473` | **CAST** | `(unique, 0x1000114d, 4)` | `(stack, 0x30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1616 | `0x72d481` | **CALL** | `` | `(ram, 0x8219f0, 8)` | Direct function call |
| 1617 | `0x72d481` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x72d481` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x72d481` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x72d481` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x72d481` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x111b, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x72d481` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x72d481` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x111b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1624 | `0x72d489` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1625 | `0x72d489` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x72d489` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x72d489` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x72d489` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x72d489` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x1127, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x72d489` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x72d489` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1632 | `0x72d48e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1633 | `0x72d492` | **CBRANCH** | `` | `(ram, 0x72d420, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1634 | `0x72d492` | **COPY** | `(unique, 0x10000de5, 4)` | `(unique, 0x10000da1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1635 | `0x72d494` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x10000da1, 4), (const, 0x8, 4)` | Integer multiplication |
| 1636 | `0x72d494` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1637 | `0x72d494` | **PTRSUB** | `(unique, 0x10000d24, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 1638 | `0x72d494` | **INT_ADD** | `(unique, 0x10001155, 4)` | `(unique, 0x10001151, 4), (unique, 0x7200, 4)` | Integer addition |
| 1639 | `0x72d494` | **CAST** | `(unique, 0x10001151, 4)` | `(unique, 0x10000d24, 4)` | Type cast without changing bit representation |
| 1640 | `0x72d494` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1641 | `0x72d49b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1642 | `0x72d49b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1643 | `0x72d49b` | **FLOAT_SUB** | `(unique, 0x100006a7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1644 | `0x72d49b` | **PTRSUB** | `(unique, 0x10000d34, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 1645 | `0x72d49b` | **INT_ADD** | `(unique, 0x1000115d, 4)` | `(unique, 0x10001159, 4), (unique, 0x7200, 4)` | Integer addition |
| 1646 | `0x72d49b` | **CAST** | `(unique, 0x10001159, 4)` | `(unique, 0x10000d34, 4)` | Type cast without changing bit representation |
| 1647 | `0x72d49b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000115d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1648 | `0x72d49f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x10000da1, 4), (const, 0x8, 4)` | Integer multiplication |
| 1649 | `0x72d49f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1650 | `0x72d49f` | **PTRSUB** | `(unique, 0x10000d44, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 1651 | `0x72d49f` | **INT_ADD** | `(unique, 0x10001165, 4)` | `(unique, 0x10001161, 4), (unique, 0x7200, 4)` | Integer addition |
| 1652 | `0x72d49f` | **CAST** | `(unique, 0x10001161, 4)` | `(unique, 0x10000d44, 4)` | Type cast without changing bit representation |
| 1653 | `0x72d49f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1654 | `0x72d4a3` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1655 | `0x72d4a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1656 | `0x72d4a3` | **FLOAT_SUB** | `(unique, 0x100006b7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1657 | `0x72d4a3` | **PTRSUB** | `(unique, 0x10000d54, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 1658 | `0x72d4a3` | **INT_ADD** | `(unique, 0x1000116d, 4)` | `(unique, 0x10001169, 4), (unique, 0x7200, 4)` | Integer addition |
| 1659 | `0x72d4a3` | **CAST** | `(unique, 0x10001169, 4)` | `(unique, 0x10000d54, 4)` | Type cast without changing bit representation |
| 1660 | `0x72d4a3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000116d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1661 | `0x72d4a7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 1662 | `0x72d4a7` | **PTRSUB** | `(unique, 0x10000d64, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| 1663 | `0x72d4a7` | **INT_ADD** | `(unique, 0x10001175, 4)` | `(unique, 0x10001171, 4), (unique, 0x7200, 4)` | Integer addition |
| 1664 | `0x72d4a7` | **CAST** | `(unique, 0x10001171, 4)` | `(unique, 0x10000d64, 4)` | Type cast without changing bit representation |
| 1665 | `0x72d4a7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1666 | `0x72d4ab` | **FLOAT_DIV** | `(unique, 0x100006af, 4)` | `(unique, 0x100006a7, 4), (unique, 0x100006b7, 4)` | Floating-point division |
| | | | | | |
| 1667 | `0x72d4b6` | **CALL** | `(unique, 0x10001179, 10)` | `(ram, 0x823820, 8)` | Direct function call |
| 1668 | `0x72d4b6` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x119a, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x72d4b6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x119a, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x72d4b6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x119a, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x72d4b6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x119a, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x72d4b6` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x119a, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x72d4b6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x119a, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x72d4b6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x119a, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x72d4b6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001179, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1676 | `0x72d4bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1677 | `0x72d4bb` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1678 | `0x72d4bb` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1679 | `0x72d4c0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100006af, 4)` | P-code operation |
| 1680 | `0x72d4c0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1681 | `0x72d4c4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1682 | `0x72d4c4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1683 | `0x72d4c8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1684 | `0x72d4d0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100006af, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1685 | `0x72d4db` | **CBRANCH** | `` | `(ram, 0x72d585, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1686 | `0x72d4db` | **COPY** | `(unique, 0x10000e69, 4)` | `(unique, 0x10001183, 4)` | Direct copy/assignment of a value |
| 1687 | `0x72d4db` | **CAST** | `(unique, 0x10001183, 4)` | `(stack, 0x30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1688 | `0x72d4e5` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1689 | `0x72d4f3` | **CALL** | `` | `(ram, 0x8219f0, 8)` | Direct function call |
| 1690 | `0x72d4f3` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x72d4f3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x72d4f3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x72d4f3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x72d4f3` | **INDIRECT** | `(stack, 0x38, 8)` | `(unique, 0xaa00, 8), (const, 0x1218, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x72d4f3` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x72d4f3` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1697 | `0x72d4fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1698 | `0x72d4fb` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x72d4fb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x72d4fb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x72d4fb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x72d4fb` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x72d4fb` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x72d4fb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1224, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1705 | `0x72d504` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1706 | `0x72d504` | **CBRANCH** | `` | `(ram, 0x72d585, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1707 | `0x72d504` | **COPY** | `(unique, 0x10000e6d, 4)` | `(unique, 0x10001187, 4)` | Direct copy/assignment of a value |
| 1708 | `0x72d504` | **CAST** | `(unique, 0x10001187, 4)` | `(stack, 0x30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1709 | `0x72d50d` | **CBRANCH** | `` | `(ram, 0x72d566, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1710 | `0x72d510` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 1711 | `0x72d510` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1712 | `0x72d510` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000d9d, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1713 | `0x72d510` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1714 | `0x72d510` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1715 | `0x72d510` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1716 | `0x72d510` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x72d510` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x72d510` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x72d510` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x72d510` | **PTRSUB** | `(unique, 0x10000d74, 4)` | `(register, 0x10, 4), (const, 0x40, 4)` | Pointer subtraction or struct field offset access |
| 1721 | `0x72d510` | **INT_ADD** | `(unique, 0x1000112d, 4)` | `(unique, 0x10001129, 4), (unique, 0x7200, 4)` | Integer addition |
| 1722 | `0x72d510` | **CAST** | `(unique, 0x10001129, 4)` | `(unique, 0x10000d74, 4)` | Type cast without changing bit representation |
| 1723 | `0x72d510` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000112d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1724 | `0x72d517` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1725 | `0x72d51a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 1726 | `0x72d51a` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x72d51a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x72d51a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x72d51a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x72d51a` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x72d51a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x72d51a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x12fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1733 | `0x72d522` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1734 | `0x72d522` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x72d522` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x72d522` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x72d522` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x72d522` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x72d522` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x72d522` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1741 | `0x72d52d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1742 | `0x72d52e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (stack, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1743 | `0x72d534` | **CBRANCH** | `` | `(ram, 0x72d538, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1744 | `0x72d536` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1745 | `0x72d538` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1746 | `0x72d542` | **CALL** | `` | `(ram, 0x8219f0, 8)` | Direct function call |
| 1747 | `0x72d542` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x72d542` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x72d542` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x72d542` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x72d542` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x1352, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x72d542` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x72d542` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1754 | `0x72d54a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1755 | `0x72d54a` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x72d54a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x72d54a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x72d54a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x72d54a` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x135e, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x72d54a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x72d54a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1762 | `0x72d551` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1763 | `0x72d551` | **CBRANCH** | `` | `(ram, 0x72d510, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1764 | `0x72d551` | **COPY** | `(unique, 0x10000e75, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1765 | `0x72d574` | **CALL** | `` | `(ram, 0x8219f0, 8)` | Direct function call |
| 1766 | `0x72d574` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x123c, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x72d574` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x72d574` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (unique, 0x100006af, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x72d574` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x123c, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x72d574` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x72d574` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x100004d3, 4), (unique, 0xa900, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x72d574` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x123c, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x72d574` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x72d574` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x123c, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x72d574` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x72d574` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x123c, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x72d574` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x72d574` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x123c, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x72d574` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x72d574` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x123c, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x72d574` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1782 | `0x72d57c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1783 | `0x72d57c` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x72d57c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x72d57c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x72d57c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x72d57c` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x72d57c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x72d57c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1790 | `0x72d581` | **COPY** | `(unique, 0x10000e71, 4)` | `(unique, 0x1000118b, 4)` | Direct copy/assignment of a value |
| 1791 | `0x72d581` | **CAST** | `(unique, 0x1000118b, 4)` | `(stack, 0x30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1792 | `0x72d585` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4), (ram, 0xc815b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x72d585` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (register, 0x0, 4), (re...` | SSA phi-node: merge values from multiple contro... |
| 1794 | `0x72d585` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x100006af, 4), (unique, 0x100006af, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1795 | `0x72d585` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1796 | `0x72d585` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0x24, 4...` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x72d585` | **MULTIEQUAL** | `(unique, 0x10000e79, 4)` | `(unique, 0x10000e69, 4), (unique, 0x10000e6d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x72d585` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1799 | `0x72d585` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8), (stack, 0x38, 8), (st...` | SSA phi-node: merge values from multiple contro... |
| 1800 | `0x72d585` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1801 | `0x72d585` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1802 | `0x72d585` | **COPY** | `(stack, 0x30, 4)` | `(unique, 0x1000118f, 4)` | Direct copy/assignment of a value |
| 1803 | `0x72d585` | **CAST** | `(unique, 0x1000118f, 4)` | `(unique, 0x10000e79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1804 | `0x72d58d` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (unique, 0x10001193, 4)` | Signed integer less-than-or-equal (<=) |
| 1805 | `0x72d58d` | **CBRANCH** | `` | `(ram, 0x72d0f0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1806 | `0x72d58d` | **CAST** | `(unique, 0x10001193, 4)` | `(stack, 0x34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1807 | `0x72d593` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x72d593` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x72d593` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1810 | `0x72d593` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x72d593` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 1812 | `0x72d593` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1813 | `0x72d593` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1814 | `0x72d598` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1815 | `0x72d59c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc815b8, 4)` | Signed integer less-than (<) |
| 1816 | `0x72d59c` | **CBRANCH** | `` | `(ram, 0x72d5c0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1817 | `0x72d59e` | **INT_ADD** | `(unique, 0x10001197, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 1818 | `0x72d59e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1819 | `0x72d59e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1820 | `0x72d5a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1821 | `0x72d5a1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1822 | `0x72d5a1` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1823 | `0x72d5a1` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 1824 | `0x72d5a1` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1825 | `0x72d5a1` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x72d5a1` | **MULTIEQUAL** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (stack, 0x38, 8)` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x72d5a1` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1828 | `0x72d5a1` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1829 | `0x72d5a1` | **PTRSUB** | `(unique, 0x10000930, 4)` | `(const, 0x0, 4), (const, 0xc81598, 4)` | Pointer subtraction or struct field offset access |
| 1830 | `0x72d5a1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000930, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1831 | `0x72d5a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1832 | `0x72d5a8` | **PTRSUB** | `(unique, 0x10000940, 4)` | `(const, 0x0, 4), (const, 0xc815a8, 4)` | Pointer subtraction or struct field offset access |
| 1833 | `0x72d5a8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000940, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1834 | `0x72d5b1` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 1835 | `0x72d5b1` | **INDIRECT** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x72d5b1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x72d5b1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x72d5b1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x72d5b1` | **INDIRECT** | `(stack, 0x38, 8)` | `(stack, 0x38, 8), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x72d5b1` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x72d5b1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1288, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1842 | `0x72d5bb` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1843 | `0x72d5be` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc815b8, 4)` | Signed integer less-than (<) |
| 1844 | `0x72d5be` | **CBRANCH** | `` | `(ram, 0x72d5a1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1845 | `0x72d5c0` | **COPY** | `(ram, 0xc815b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1846 | `0x72d5ca` | **MULTIEQUAL** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4), (ram, 0xc815b8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1847 | `0x72d5d0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1848 | `0x72d5d0` | **COPY** | `(ram, 0xc815b8, 4)` | `(ram, 0xc815b8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |