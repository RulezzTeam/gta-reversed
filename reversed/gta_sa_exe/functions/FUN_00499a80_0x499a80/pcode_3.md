_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1529 | `0x49a561` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1530 | `0x49a567` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4998a0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1531 | `0x49a567` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x49a567` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x49a567` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x49a567` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x49a567` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1536 | `0x49a56e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1537 | `0x49a570` | **CBRANCH** | `` | `(ram, 0x49a5fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1538 | `0x49a576` | **INT_ADD** | `(unique, 0x10000cf5, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 1539 | `0x49a576` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1540 | `0x49a576` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1541 | `0x49a579` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1542 | `0x49a57b` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 1543 | `0x49a57d` | **INT_ADD** | `(unique, 0x10000cf9, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 1544 | `0x49a57d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 1545 | `0x49a57d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x49a57d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x928, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x49a57d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1548 | `0x49a580` | **INT_ADD** | `(unique, 0x10000cfd, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1549 | `0x49a580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1550 | `0x49a580` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cfd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1551 | `0x49a583` | **INT_ADD** | `(unique, 0x10000d01, 4)` | `(register, 0x0, 4), (const, 0x3d0, 4)` | Integer addition |
| 1552 | `0x49a583` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x10, 1)` | Store value to memory address |
| 1553 | `0x49a583` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x49a583` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x49a583` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1556 | `0x49a58a` | **INT_ADD** | `(unique, 0x10000d05, 4)` | `(register, 0x0, 4), (const, 0x3b9, 4)` | Integer addition |
| 1557 | `0x49a58a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 1558 | `0x49a58a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x49a58a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x931, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x49a58a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1561 | `0x49a591` | **INT_ADD** | `(unique, 0x10000d09, 4)` | `(register, 0x0, 4), (const, 0x3ba, 4)` | Integer addition |
| 1562 | `0x49a591` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1a, 1)` | Store value to memory address |
| 1563 | `0x49a591` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x49a591` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x49a591` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1566 | `0x49a598` | **INT_ADD** | `(unique, 0x10000d0d, 4)` | `(register, 0x0, 4), (const, 0x3bb, 4)` | Integer addition |
| 1567 | `0x49a598` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9, 1)` | Store value to memory address |
| 1568 | `0x49a598` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x49a598` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x937, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x49a598` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1571 | `0x49a5a4` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 1572 | `0x49a5a7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1573 | `0x49a5af` | **INT_ADD** | `(unique, 0x10000d11, 4)` | `(register, 0x0, 4), (const, 0x3bc, 4)` | Integer addition |
| 1574 | `0x49a5af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 1575 | `0x49a5af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x49a5af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x49a5af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1578 | `0x49a5bc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1579 | `0x49a5c3` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 1580 | `0x49a5ca` | **INT_ADD** | `(unique, 0x10000d15, 4)` | `(register, 0x0, 4), (const, 0x4d0, 4)` | Integer addition |
| 1581 | `0x49a5ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 1582 | `0x49a5ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x49a5ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x965, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x49a5ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1585 | `0x49a5d0` | **CALL** | `(unique, 0x10000d19, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 1586 | `0x49a5d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x49a5d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x49a5d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x49a5d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x49a5d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x49a5d0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1592 | `0x49a5d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1593 | `0x49a5d7` | **INT_ADD** | `(unique, 0x10000d1d, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 1594 | `0x49a5d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1595 | `0x49a5da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1596 | `0x49a5da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96e, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x49a5da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1598 | `0x49a5dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1599 | `0x49a5dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1600 | `0x49a5df` | **INT_ADD** | `(unique, 0x10000d21, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 1601 | `0x49a5df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1602 | `0x49a5df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x49a5df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x49a5df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1605 | `0x49a5e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1606 | `0x49a5e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1607 | `0x49a5e8` | **INT_ADD** | `(unique, 0x10000d25, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 1608 | `0x49a5e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1609 | `0x49a5e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x49a5e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x980, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x49a5e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1612 | `0x49a5eb` | **CALL** | `` | `(ram, 0x41c070, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1613 | `0x49a5eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x49a5eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x49a5eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x49a5eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x49a5eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1618 | `0x49a5f9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 1619 | `0x49a5f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x49a5f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1621 | `0x49a5fb` | **LOAD** | `(unique, 0x10000c29, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1622 | `0x49a5fb` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1623 | `0x49a5fb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x49a5fb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x49a5fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x49a5fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x49a5fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x49a5fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1629 | `0x49a5fb` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000c29, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1630 | `0x49a5ff` | **INT_ADD** | `(unique, 0x10000d2d, 4)` | `(unique, 0x10000d29, 4), (const, 0x12, 4)` | Integer addition |
| 1631 | `0x49a5ff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1632 | `0x49a5ff` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1633 | `0x49a5ff` | **CAST** | `(unique, 0x10000d29, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1634 | `0x49a5ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1635 | `0x49a607` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1636 | `0x49a610` | **INT2FLOAT** | `(unique, 0x100007f4, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1637 | `0x49a619` | **FLOAT_MULT** | `(unique, 0x100007f0, 4)` | `(unique, 0x100007f4, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1638 | `0x49a623` | **INT2FLOAT** | `(unique, 0x10000800, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1639 | `0x49a627` | **FLOAT_MULT** | `(unique, 0x100007fc, 4)` | `(unique, 0x10000800, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1640 | `0x49a631` | **CALL** | `(unique, 0x10000d31, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1641 | `0x49a631` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x49a631` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x49a631` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x49a631` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x49a631` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x49a631` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1647 | `0x49a63a` | **CALL** | `(unique, 0x10000d35, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1648 | `0x49a63a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x49a63a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x49a63a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x49a63a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x49a63a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x49a63a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1654 | `0x49a63f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1655 | `0x49a64b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1656 | `0x49a64b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x49a64b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x49a64b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x49a64b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x49a64b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1661 | `0x49a650` | **INT_ADD** | `(unique, 0x10000d39, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1662 | `0x49a650` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1663 | `0x49a650` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1664 | `0x49a653` | **FLOAT_SUB** | `(unique, 0x10000820, 4)` | `(unique, 0xa900, 4), (unique, 0x100007fc, 4)` | Floating-point subtraction |
| | | | | | |
| 1665 | `0x49a65d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1666 | `0x49a65d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x49a65d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x49a65d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x49a65d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x49a65d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1671 | `0x49a666` | **INT_ADD** | `(unique, 0x10000d3d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1672 | `0x49a666` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1673 | `0x49a666` | **FLOAT_MULT** | `(unique, 0x10000834, 4)` | `(unique, 0x10000820, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1674 | `0x49a666` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1675 | `0x49a66c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1676 | `0x49a66e` | **FLOAT_SUB** | `(unique, 0x10000850, 4)` | `(unique, 0xa900, 4), (unique, 0x100007f0, 4)` | Floating-point subtraction |
| | | | | | |
| 1677 | `0x49a672` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1678 | `0x49a672` | **FLOAT_MULT** | `(unique, 0x10000848, 4)` | `(unique, 0x10000850, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1679 | `0x49a675` | **FLOAT_ADD** | `(unique, 0x1000083c, 4)` | `(unique, 0x10000848, 4), (unique, 0x10000834, 4)` | Floating-point addition |
| | | | | | |
| 1680 | `0x49a677` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000083c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1681 | `0x49a682` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1682 | `0x49a688` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1683 | `0x49a692` | **CALL** | `(unique, 0x10000d41, 4)` | `(ram, 0x499860, 8), (unique, 0x7f00, 4)` | Direct function call |
| 1684 | `0x49a692` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x49a692` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x49a692` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x49a692` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x49a692` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x49a692` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1690 | `0x49a697` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1691 | `0x49a6a3` | **CALL** | `(unique, 0x10000d45, 4)` | `(ram, 0x4997e0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 1692 | `0x49a6a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x49a6a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x49a6a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x49a6a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x49a6a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x49a6a3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1698 | `0x49a6a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1699 | `0x49a6a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1700 | `0x49a6ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1701 | `0x49a6ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1702 | `0x49a6ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1703 | `0x49a6b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1704 | `0x49a6b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4998a0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1705 | `0x49a6b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x49a6b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x49a6b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x49a6b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x49a6b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1710 | `0x49a6bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1711 | `0x49a6c1` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1712 | `0x49a6c7` | **INT_ADD** | `(unique, 0x10000d49, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 1713 | `0x49a6c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1714 | `0x49a6c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1715 | `0x49a6ca` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1716 | `0x49a6cd` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 1717 | `0x49a6d0` | **INT_ADD** | `(unique, 0x10000d4d, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 1718 | `0x49a6d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 1719 | `0x49a6d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x49a6d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac2, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x49a6d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1722 | `0x49a6d3` | **INT_ADD** | `(unique, 0x10000d51, 4)` | `(register, 0x0, 4), (const, 0x3d0, 4)` | Integer addition |
| 1723 | `0x49a6d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x10, 1)` | Store value to memory address |
| 1724 | `0x49a6d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x49a6d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x49a6d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1727 | `0x49a6da` | **INT_ADD** | `(unique, 0x10000d55, 4)` | `(register, 0x0, 4), (const, 0x3b9, 4)` | Integer addition |
| 1728 | `0x49a6da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 1729 | `0x49a6da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x49a6da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x49a6da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1732 | `0x49a6e1` | **INT_ADD** | `(unique, 0x10000d59, 4)` | `(register, 0x0, 4), (const, 0x3ba, 4)` | Integer addition |
| 1733 | `0x49a6e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1a, 1)` | Store value to memory address |
| 1734 | `0x49a6e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x49a6e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x49a6e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1737 | `0x49a6e8` | **INT_ADD** | `(unique, 0x10000d5d, 4)` | `(register, 0x0, 4), (const, 0x3bb, 4)` | Integer addition |
| 1738 | `0x49a6e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9, 1)` | Store value to memory address |
| 1739 | `0x49a6e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x49a6e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x49a6e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1742 | `0x49a6ee` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1743 | `0x49a6f5` | **BRANCH** | `` | `(ram, 0x49a968, 1)` | Unconditional jump to target address |
| | | | | | |
| 1744 | `0x49a6fb` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1745 | `0x49a6fb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x49a6fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x49a6fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x49a6fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x49a6fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1750 | `0x49a705` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 1751 | `0x49a705` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x49a705` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x49a705` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x49a705` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x49a705` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1756 | `0x49a70d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1757 | `0x49a70d` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1758 | `0x49a715` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1759 | `0x49a715` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x49a715` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x49a715` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x49a715` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x49a715` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1764 | `0x49a71d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1765 | `0x49a71f` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1766 | `0x49a725` | **LOAD** | `(unique, 0x10000c2d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1767 | `0x49a725` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1768 | `0x49a725` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1769 | `0x49a725` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000c2d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1770 | `0x49a729` | **INT_ADD** | `(unique, 0x10000c59, 4)` | `(unique, 0x10000c55, 4), (const, 0xe, 4)` | Integer addition |
| 1771 | `0x49a729` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1772 | `0x49a729` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1773 | `0x49a729` | **CAST** | `(unique, 0x10000c55, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1774 | `0x49a729` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1775 | `0x49a731` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1776 | `0x49a739` | **INT2FLOAT** | `(unique, 0x100008b0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1777 | `0x49a742` | **FLOAT_MULT** | `(unique, 0x100008ac, 4)` | `(unique, 0x100008b0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1778 | `0x49a74c` | **INT2FLOAT** | `(unique, 0x100008bc, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1779 | `0x49a750` | **FLOAT_MULT** | `(unique, 0x100008b8, 4)` | `(unique, 0x100008bc, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1780 | `0x49a75a` | **CALL** | `(unique, 0x10000c5d, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1781 | `0x49a75a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x49a75a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x49a75a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x49a75a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x49a75a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x49a75a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1787 | `0x49a762` | **CALL** | `(unique, 0x10000c61, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1788 | `0x49a762` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x49a762` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x49a762` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x49a762` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x49a762` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x49a762` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1794 | `0x49a767` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1795 | `0x49a772` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1796 | `0x49a772` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x49a772` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x49a772` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x49a772` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x49a772` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1801 | `0x49a777` | **INT_ADD** | `(unique, 0x10000c65, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1802 | `0x49a777` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1803 | `0x49a777` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1804 | `0x49a77a` | **FLOAT_SUB** | `(unique, 0x100008dc, 4)` | `(unique, 0xa900, 4), (unique, 0x100008b8, 4)` | Floating-point subtraction |
| | | | | | |
| 1805 | `0x49a783` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1806 | `0x49a783` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x49a783` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x49a783` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x49a783` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x49a783` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1811 | `0x49a78c` | **INT_ADD** | `(unique, 0x10000c69, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1812 | `0x49a78c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1813 | `0x49a78c` | **FLOAT_MULT** | `(unique, 0x100008f0, 4)` | `(unique, 0x100008dc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1814 | `0x49a78c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1815 | `0x49a792` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1816 | `0x49a796` | **FLOAT_SUB** | `(unique, 0x1000090c, 4)` | `(unique, 0xa900, 4), (unique, 0x100008ac, 4)` | Floating-point subtraction |
| | | | | | |
| 1817 | `0x49a79a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1818 | `0x49a79a` | **FLOAT_MULT** | `(unique, 0x10000904, 4)` | `(unique, 0x1000090c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1819 | `0x49a79d` | **FLOAT_ADD** | `(unique, 0x100008f8, 4)` | `(unique, 0x10000904, 4), (unique, 0x100008f0, 4)` | Floating-point addition |
| | | | | | |
| 1820 | `0x49a79f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100008f8, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1821 | `0x49a7aa` | **CBRANCH** | `` | `(ram, 0x49a86e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1822 | `0x49a7b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1823 | `0x49a7b7` | **CALL** | `(unique, 0x10000c6d, 4)` | `(ram, 0x499820, 8), (unique, 0x7600, 4)` | Direct function call |
| 1824 | `0x49a7b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x49a7b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x49a7b7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x49a7b7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x49a7b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x49a7b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1830 | `0x49a7bc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1831 | `0x49a7c5` | **CALL** | `(unique, 0x10000c71, 4)` | `(ram, 0x4997a0, 8), (unique, 0x7600, 4)` | Direct function call |
| 1832 | `0x49a7c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x49a7c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x49a7c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x49a7c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x49a7c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x49a7c5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1838 | `0x49a7ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1839 | `0x49a7ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1840 | `0x49a7cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1841 | `0x49a7d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1842 | `0x49a7d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1843 | `0x49a7d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1844 | `0x49a7da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4998a0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1845 | `0x49a7da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x49a7da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x49a7da` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x49a7da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x49a7da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1850 | `0x49a7e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1851 | `0x49a7e3` | **CBRANCH** | `` | `(ram, 0x49a86e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1852 | `0x49a7e9` | **INT_ADD** | `(unique, 0x10000c75, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 1853 | `0x49a7e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1854 | `0x49a7e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1855 | `0x49a7ec` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1856 | `0x49a7ef` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 1857 | `0x49a7f2` | **INT_ADD** | `(unique, 0x10000c79, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 1858 | `0x49a7f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 1859 | `0x49a7f2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x49a7f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x49a7f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1862 | `0x49a7f5` | **INT_ADD** | `(unique, 0x10000c7d, 4)` | `(register, 0x0, 4), (const, 0x3d0, 4)` | Integer addition |
| 1863 | `0x49a7f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x10, 1)` | Store value to memory address |
| 1864 | `0x49a7f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x49a7f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x49a7f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1867 | `0x49a7fc` | **INT_ADD** | `(unique, 0x10000c81, 4)` | `(register, 0x0, 4), (const, 0x3b9, 4)` | Integer addition |
| 1868 | `0x49a7fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 1869 | `0x49a7fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x49a7fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x49a7fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1872 | `0x49a803` | **INT_ADD** | `(unique, 0x10000c85, 4)` | `(register, 0x0, 4), (const, 0x3ba, 4)` | Integer addition |
| 1873 | `0x49a803` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 1874 | `0x49a803` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x49a803` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x49a803` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1877 | `0x49a80a` | **INT_ADD** | `(unique, 0x10000c89, 4)` | `(register, 0x0, 4), (const, 0x3bb, 4)` | Integer addition |
| 1878 | `0x49a80a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9, 1)` | Store value to memory address |
| 1879 | `0x49a80a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x49a80a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x49a80a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1882 | `0x49a816` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 1883 | `0x49a819` | **INT_ADD** | `(unique, 0x10000c8d, 4)` | `(register, 0x0, 4), (const, 0x3bc, 4)` | Integer addition |
| 1884 | `0x49a819` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 1885 | `0x49a819` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x49a819` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x49a819` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1888 | `0x49a824` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 1889 | `0x49a829` | **INT_ADD** | `(unique, 0x10000c91, 4)` | `(register, 0x0, 4), (const, 0x4d0, 4)` | Integer addition |
| 1890 | `0x49a829` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1891 | `0x49a829` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x49a829` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x49a829` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1894 | `0x49a82f` | **INT_ADD** | `(unique, 0x10000c95, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 1895 | `0x49a82f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1896 | `0x49a82f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1897 | `0x49a837` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1898 | `0x49a83b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1899 | `0x49a843` | **CALL** | `(unique, 0x10000c99, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 1900 | `0x49a843` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x49a843` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x49a843` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x49a843` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x49a843` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x49a843` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1906 | `0x49a848` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1907 | `0x49a84a` | **INT_ADD** | `(unique, 0x10000c9d, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 1908 | `0x49a84a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1909 | `0x49a84d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1910 | `0x49a84d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x49a84d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1912 | `0x49a84f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1913 | `0x49a84f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1914 | `0x49a852` | **INT_ADD** | `(unique, 0x10000ca1, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 1915 | `0x49a852` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1916 | `0x49a852` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x49a852` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x49a852` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1919 | `0x49a855` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1920 | `0x49a855` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1921 | `0x49a85b` | **INT_ADD** | `(unique, 0x10000ca5, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 1922 | `0x49a85b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1923 | `0x49a85b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x49a85b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x49a85b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1926 | `0x49a85e` | **CALL** | `` | `(ram, 0x41c070, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1927 | `0x49a85e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x49a85e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x49a85e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x49a85e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x49a85e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1932 | `0x49a86c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 1933 | `0x49a86c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x49a86c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1935 | `0x49a86e` | **LOAD** | `(unique, 0x10000c31, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1936 | `0x49a86e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1937 | `0x49a86e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1938 | `0x49a86e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1939 | `0x49a86e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1940 | `0x49a86e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1941 | `0x49a86e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1942 | `0x49a86e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1943 | `0x49a86e` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000c31, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1944 | `0x49a872` | **INT_ADD** | `(unique, 0x10000cad, 4)` | `(unique, 0x10000ca9, 4), (const, 0x12, 4)` | Integer addition |
| 1945 | `0x49a872` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1946 | `0x49a872` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1947 | `0x49a872` | **CAST** | `(unique, 0x10000ca9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 1948 | `0x49a872` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1949 | `0x49a87a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1950 | `0x49a883` | **INT2FLOAT** | `(unique, 0x1000096c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1951 | `0x49a88c` | **FLOAT_MULT** | `(unique, 0x10000968, 4)` | `(unique, 0x1000096c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1952 | `0x49a896` | **INT2FLOAT** | `(unique, 0x10000978, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1953 | `0x49a89a` | **FLOAT_MULT** | `(unique, 0x10000974, 4)` | `(unique, 0x10000978, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1954 | `0x49a8a4` | **CALL** | `(unique, 0x10000cb1, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1955 | `0x49a8a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x49a8a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x49a8a4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x49a8a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x49a8a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x49a8a4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cb1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1961 | `0x49a8ad` | **CALL** | `(unique, 0x10000cb5, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1962 | `0x49a8ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x49a8ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x49a8ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x49a8ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x49a8ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x49a8ad` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cb5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1968 | `0x49a8b2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1969 | `0x49a8be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1970 | `0x49a8be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x49a8be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x49a8be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x49a8be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x49a8be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1975 | `0x49a8c3` | **INT_ADD** | `(unique, 0x10000cb9, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1976 | `0x49a8c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1977 | `0x49a8c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cb9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1978 | `0x49a8c6` | **FLOAT_SUB** | `(unique, 0x10000998, 4)` | `(unique, 0xa900, 4), (unique, 0x10000974, 4)` | Floating-point subtraction |
| | | | | | |
| 1979 | `0x49a8d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1980 | `0x49a8d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x49a8d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x49a8d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x49a8d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x49a8d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1985 | `0x49a8d9` | **INT_ADD** | `(unique, 0x10000cbd, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1986 | `0x49a8d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1987 | `0x49a8d9` | **FLOAT_MULT** | `(unique, 0x100009ac, 4)` | `(unique, 0x10000998, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1988 | `0x49a8d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cbd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1989 | `0x49a8df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1990 | `0x49a8e1` | **FLOAT_SUB** | `(unique, 0x100009c8, 4)` | `(unique, 0xa900, 4), (unique, 0x10000968, 4)` | Floating-point subtraction |
| | | | | | |
| 1991 | `0x49a8e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1992 | `0x49a8e5` | **FLOAT_MULT** | `(unique, 0x100009c0, 4)` | `(unique, 0x100009c8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1993 | `0x49a8e8` | **FLOAT_ADD** | `(unique, 0x100009b4, 4)` | `(unique, 0x100009c0, 4), (unique, 0x100009ac, 4)` | Floating-point addition |
| | | | | | |
| 1994 | `0x49a8ea` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100009b4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1995 | `0x49a8f5` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1996 | `0x49a8fb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1997 | `0x49a905` | **CALL** | `(unique, 0x10000cc1, 4)` | `(ram, 0x499860, 8), (unique, 0x7f00, 4)` | Direct function call |
| 1998 | `0x49a905` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x49a905` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x49a905` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x49a905` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x49a905` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x49a905` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cc1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2004 | `0x49a90a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2005 | `0x49a916` | **CALL** | `(unique, 0x10000cc5, 4)` | `(ram, 0x4997e0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 2006 | `0x49a916` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x49a916` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x49a916` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x49a916` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x49a916` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x49a916` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cc5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2012 | `0x49a91b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2013 | `0x49a91b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2014 | `0x49a91e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2015 | `0x49a921` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2016 | `0x49a921` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2017 | `0x49a924` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2018 | `0x49a92b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4998a0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 2019 | `0x49a92b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x49a92b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x49a92b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x49a92b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x49a92b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2024 | `0x49a932` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2025 | `0x49a934` | **CBRANCH** | `` | `(ram, 0x49a9bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2026 | `0x49a93a` | **INT_ADD** | `(unique, 0x10000cc9, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 2027 | `0x49a93a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2028 | `0x49a93a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cc9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2029 | `0x49a93d` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2030 | `0x49a940` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 2031 | `0x49a943` | **INT_ADD** | `(unique, 0x10000ccd, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 2032 | `0x49a943` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 2033 | `0x49a943` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x49a943` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x49a943` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ccd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2036 | `0x49a946` | **INT_ADD** | `(unique, 0x10000cd1, 4)` | `(register, 0x0, 4), (const, 0x3bb, 4)` | Integer addition |
| 2037 | `0x49a946` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9, 1)` | Store value to memory address |
| 2038 | `0x49a946` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x49a946` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x49a946` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cd1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2041 | `0x49a94c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2042 | `0x49a953` | **INT_ADD** | `(unique, 0x10000e07, 4)` | `(register, 0x1c, 4), (const, 0x3d0, 4)` | Integer addition |
| 2043 | `0x49a953` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x10, 1)` | Store value to memory address |
| 2044 | `0x49a953` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7f00, 4), (unique, 0x7f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 2045 | `0x49a953` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2046 | `0x49a953` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x49a953` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2048 | `0x49a953` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x49a953` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2050 | `0x49a953` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2051 | `0x49a953` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2052 | `0x49a953` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2053 | `0x49a953` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2054 | `0x49a95a` | **INT_ADD** | `(unique, 0x10000e0b, 4)` | `(register, 0x1c, 4), (const, 0x3ba, 4)` | Integer addition |
| 2055 | `0x49a95a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 2056 | `0x49a95a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x49a95a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x49a95a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2059 | `0x49a961` | **INT_ADD** | `(unique, 0x10000e0f, 4)` | `(register, 0x1c, 4), (const, 0x3b9, 4)` | Integer addition |
| 2060 | `0x49a961` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 2061 | `0x49a961` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x49a961` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x49a961` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2064 | `0x49a968` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x7f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x49a968` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x49a968` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x49a968` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2068 | `0x49a968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2069 | `0x49a968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2070 | `0x49a968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2071 | `0x49a96e` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Integer addition |
| | | | | | |
| 2072 | `0x49a971` | **INT_ADD** | `(unique, 0x10000e13, 4)` | `(register, 0x1c, 4), (const, 0x3bc, 4)` | Integer addition |
| 2073 | `0x49a971` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 2074 | `0x49a971` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x49a971` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x49a971` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2077 | `0x49a97c` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2710, 4)` | Integer addition |
| | | | | | |
| 2078 | `0x49a981` | **INT_ADD** | `(unique, 0x10000e17, 4)` | `(register, 0x1c, 4), (const, 0x4d0, 4)` | Integer addition |
| 2079 | `0x49a981` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 2080 | `0x49a981` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x49a981` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x49a981` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2083 | `0x49a987` | **INT_ADD** | `(unique, 0x10000e1b, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 2084 | `0x49a987` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2085 | `0x49a987` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2086 | `0x49a98a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2087 | `0x49a994` | **CALL** | `(unique, 0x10000e1f, 4)` | `(ram, 0x40fec0, 8), (register, 0x4, 4), (register, 0x0, 4...` | Direct function call |
| 2088 | `0x49a994` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x49a994` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x49a994` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x49a994` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x49a994` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x49a994` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2094 | `0x49a999` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2095 | `0x49a99b` | **INT_ADD** | `(unique, 0x10000e23, 4)` | `(register, 0x1c, 4), (const, 0x44, 4)` | Integer addition |
| 2096 | `0x49a99b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2097 | `0x49a99e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2098 | `0x49a99e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x49a99e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2100 | `0x49a9a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2101 | `0x49a9a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2102 | `0x49a9a3` | **INT_ADD** | `(unique, 0x10000e27, 4)` | `(register, 0x1c, 4), (const, 0x48, 4)` | Integer addition |
| 2103 | `0x49a9a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2104 | `0x49a9a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x49a9a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x49a9a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2107 | `0x49a9a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2108 | `0x49a9a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2109 | `0x49a9a9` | **INT_ADD** | `(unique, 0x10000e2b, 4)` | `(register, 0x1c, 4), (const, 0x4c, 4)` | Integer addition |
| 2110 | `0x49a9a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2111 | `0x49a9a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x49a9a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x49a9a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2114 | `0x49a9ac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2115 | `0x49a9ac` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2116 | `0x49a9ac` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2117 | `0x49a9ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2118 | `0x49a9ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2119 | `0x49a9ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2120 | `0x49a9af` | **CALL** | `` | `(ram, 0x41c070, 8), (register, 0x1c, 4), (const, 0x0, 4)` | Direct function call |
| 2121 | `0x49a9af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x49a9af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x49a9af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x49a9af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x49a9af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2126 | `0x49a9bd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 2127 | `0x49a9bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2128 | `0x49a9bf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2129 | `0x49a9bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2130 | `0x49a9c7` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2131 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2132 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2133 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2134 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2135 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2136 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2137 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2138 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2139 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2140 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2141 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2142 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2143 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2144 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2145 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2146 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2147 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2148 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2149 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2150 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2151 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2152 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2153 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2154 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2155 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2156 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2157 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2158 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2159 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2160 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2161 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2162 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2163 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2164 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2165 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2166 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2167 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2168 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2169 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2170 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2171 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2172 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2173 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2174 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2175 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2176 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2177 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2178 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2179 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2180 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2181 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2182 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2183 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2184 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2185 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2186 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2187 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2188 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2189 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2190 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2191 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2192 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2193 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2194 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2195 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2196 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2197 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2198 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2199 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2200 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2201 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2202 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2203 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2204 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2205 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2206 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2207 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2208 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2209 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2210 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2211 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2212 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2213 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2214 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2215 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2216 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2217 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2218 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2219 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 2220 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2221 | `0x49a9d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2222 | `0x49a9d4` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2223 | `0x49a9d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |