_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1530 | `0x644d63` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f333333, 4), (unique, 0x1000054d, 4)` | Floating-point less-than |
| | | | | | |
| 1531 | `0x644d66` | **CBRANCH** | `` | `(ram, 0x644d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1532 | `0x644d79` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x20, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1533 | `0x644d79` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x644d79` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x644d79` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x644d79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x644d79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x644d79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x644d79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x644d79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1541 | `0x644d7e` | **INT_ADD** | `(unique, 0x1000083d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1542 | `0x644d7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1543 | `0x644d7e` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x644d7e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1545 | `0x644d7e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x644d7e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x644d7e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x644d7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x644d7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x644d7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x644d7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1552 | `0x644d81` | **INT_ADD** | `(unique, 0x10000841, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1553 | `0x644d81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1554 | `0x644d81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000841, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1555 | `0x644d84` | **INT_ADD** | `(unique, 0x10000845, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1556 | `0x644d84` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000845, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1557 | `0x644d87` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 1558 | `0x644d8b` | **FLOAT_MULT** | `(unique, 0x100005d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1559 | `0x644d8f` | **FLOAT_MULT** | `(unique, 0x100005b1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1560 | `0x644d91` | **FLOAT_ADD** | `(unique, 0x100005b5, 4)` | `(unique, 0x100005b1, 4), (unique, 0x100005d5, 4)` | Floating-point addition |
| | | | | | |
| 1561 | `0x644d93` | **FLOAT_SQRT** | `(unique, 0x100005bd, 4)` | `(unique, 0x100005b5, 4)` | Floating-point square root |
| | | | | | |
| 1562 | `0x644d99` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005bd, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 1563 | `0x644da4` | **CBRANCH** | `` | `(ram, 0x644dbc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1564 | `0x644db7` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x27, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1565 | `0x644db7` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x644db7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x644db7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x644db7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x644db7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x644db7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x644db7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x644db7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1573 | `0x644dbc` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x644dbc` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x644dbc` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x644dbc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x644dbc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x644dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1579 | `0x644dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x644dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1581 | `0x644dcd` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x29, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1582 | `0x644dcd` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x644dcd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x644dcd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x644dcd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x644dcd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x644dcd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x644dcd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x644dcd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1590 | `0x644dd2` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1), (ram, 0x969179, 1...` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x644dd2` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1592 | `0x644dd2` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1593 | `0x644dd2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x644dd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1595 | `0x644dd6` | **INT_ADD** | `(unique, 0x100006f1, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1596 | `0x644dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1597 | `0x644dd6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1598 | `0x644ddc` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| | | | | | |
| 1599 | `0x644de8` | **INT_ADD** | `(unique, 0x100006f5, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1600 | `0x644de8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 1601 | `0x644de8` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x644de8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x644de8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x644de8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x644de8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x644de8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1607 | `0x644dee` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8), (stack, 0x4, 4)` | Direct function call |
| 1608 | `0x644dee` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x644dee` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x644dee` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x644dee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x644dee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x644dee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x644dee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x644dee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1616 | `0x644df3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1617 | `0x644df5` | **CBRANCH** | `` | `(ram, 0x644e07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1618 | `0x644e02` | **CALL** | `` | `(ram, 0x618280, 8), (stack, 0x4, 4), (const, 0xfa, 4)` | Direct function call |
| 1619 | `0x644e02` | **INDIRECT** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x644e02` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb50, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x644e02` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x644e02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x644e02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x644e02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x644e02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x644e02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1627 | `0x644e07` | **MULTIEQUAL** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1), (ram, 0x969179, 1)` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x644e07` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x644e07` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x644e07` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x644e07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1632 | `0x644e09` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1633 | `0x644e09` | **COPY** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1)` | Direct copy/assignment of a value |
| 1634 | `0x644e09` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1635 | `0x644e09` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1636 | `0x644e09` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1637 | `0x644e09` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1638 | `0x644e09` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1639 | `0x644e11` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1640 | `0x644e1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1641 | `0x644e1b` | **COPY** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1)` | Direct copy/assignment of a value |
| 1642 | `0x644e1b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1643 | `0x644e1b` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1644 | `0x644e1b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1645 | `0x644e1b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1646 | `0x644e1b` | **COPY** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1)` | Direct copy/assignment of a value |
| 1647 | `0x644e1b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1648 | `0x644e1b` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1649 | `0x644e1b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1650 | `0x644e1b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1651 | `0x644e1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1652 | `0x644e1b` | **COPY** | `(ram, 0x969179, 1)` | `(ram, 0x969179, 1)` | Direct copy/assignment of a value |
| 1653 | `0x644e1b` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1654 | `0x644e1b` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1655 | `0x644e1b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1656 | `0x644e1b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1657 | `0x644e1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |