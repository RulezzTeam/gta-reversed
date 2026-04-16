_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| | | | | | |
| 1564 | `0x5e1160` | **INT_ADD** | `(unique, 0x10000f0a, 4)` | `(register, 0x1c, 4), (const, 0x50, 4)` | Integer addition |
| 1565 | `0x5e1160` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1566 | `0x5e1163` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1567 | `0x5e1163` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1568 | `0x5e1165` | **INT_ADD** | `(unique, 0x10000f0e, 4)` | `(register, 0x1c, 4), (const, 0x54, 4)` | Integer addition |
| 1569 | `0x5e1165` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1570 | `0x5e1165` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x5e1165` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1572 | `0x5e1168` | **INT_ADD** | `(unique, 0x10000f12, 4)` | `(register, 0x1c, 4), (const, 0x4c, 4)` | Integer addition |
| 1573 | `0x5e1168` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 1574 | `0x5e1168` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x5e1168` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1576 | `0x5e116b` | **INT_ADD** | `(unique, 0x10000f16, 4)` | `(register, 0x1c, 4), (const, 0x58, 4)` | Integer addition |
| 1577 | `0x5e116b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1578 | `0x5e116b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x5e116b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1580 | `0x5e116e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1581 | `0x5e116e` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1582 | `0x5e1177` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1583 | `0x5e1177` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1584 | `0x5e1181` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1585 | `0x5e1183` | **CBRANCH** | `` | `(ram, 0x5e13aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1586 | `0x5e11b0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1587 | `0x5e11c0` | **CALL** | `` | `(ram, 0x44f460, 8), (unique, 0x7f00, 4), (stack, 0xffffff...` | Direct function call |
| 1588 | `0x5e11c0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x5e11c0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x5e11c0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x5e11c0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x5e11c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x5e11c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x5e11c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1610 | `0x5e11ec` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1611 | `0x5e11fc` | **CALL** | `` | `(ram, 0x44f460, 8), (unique, 0x7f00, 4), (stack, 0xffffff...` | Direct function call |
| 1612 | `0x5e11fc` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x5e11fc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x5e11fc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x5e11fc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x5e11fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x5e11fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x5e11fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1634 | `0x5e1207` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1635 | `0x5e1207` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1636 | `0x5e120b` | **CBRANCH** | `` | `(ram, 0x5e1242, 1), (unique, 0x10000b42, 1)` | Conditional branch based on boolean condition |
| 1637 | `0x5e120b` | **BOOL_NEGATE** | `(unique, 0x10000b42, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1638 | `0x5e120d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1639 | `0x5e1229` | **CALL** | `(unique, 0x10000f1a, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 1640 | `0x5e1229` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x5e1229` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x5e1229` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x5e1229` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x5e1229` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x5e1229` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x5e1229` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x5e1229` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000f1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1663 | `0x5e122e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1664 | `0x5e1234` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1665 | `0x5e1234` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1666 | `0x5e123b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1667 | `0x5e123b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1668 | `0x5e1242` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x5e1242` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1690 | `0x5e1246` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1691 | `0x5e1246` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1692 | `0x5e124a` | **CBRANCH** | `` | `(ram, 0x5e12e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1693 | `0x5e1265` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1694 | `0x5e126a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1695 | `0x5e1271` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 1696 | `0x5e1271` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x5e1271` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x5e1271` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x5e1271` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x7600, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x5e1271` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x5e1271` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x5e1271` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1719 | `0x5e1277` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1720 | `0x5e127c` | **CALL** | `(unique, 0x10000f1e, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1721 | `0x5e127c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x5e127c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x5e127c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x5e127c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x5e127c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x5e127c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x5e127c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe96, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x5e127c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000f1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1744 | `0x5e1288` | **FLOAT_SUB** | `(unique, 0x100009e0, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 1745 | `0x5e1290` | **FLOAT_SUB** | `(unique, 0x10000abc, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 1746 | `0x5e1294` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1747 | `0x5e1294` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1748 | `0x5e1297` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1749 | `0x5e129b` | **FLOAT_MULT** | `(unique, 0x10000a60, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1750 | `0x5e129f` | **FLOAT_MULT** | `(unique, 0x10000a74, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1751 | `0x5e12a1` | **FLOAT_ADD** | `(unique, 0x10000a58, 4)` | `(unique, 0x10000a74, 4), (unique, 0x10000a60, 4)` | Floating-point addition |
| | | | | | |
| 1752 | `0x5e12a3` | **FLOAT_SQRT** | `(unique, 0x10000a50, 4)` | `(unique, 0x10000a58, 4)` | Floating-point square root |
| | | | | | |
| 1753 | `0x5e12ab` | **FLOAT_MULT** | `(unique, 0x10000a94, 4)` | `(unique, 0x10000abc, 4), (unique, 0x10000abc, 4)` | Floating-point multiplication |
| | | | | | |
| 1754 | `0x5e12af` | **FLOAT_MULT** | `(unique, 0x10000a10, 4)` | `(unique, 0x100009e0, 4), (unique, 0x100009e0, 4)` | Floating-point multiplication |
| | | | | | |
| 1755 | `0x5e12b1` | **FLOAT_ADD** | `(unique, 0x10000a14, 4)` | `(unique, 0x10000a10, 4), (unique, 0x10000a94, 4)` | Floating-point addition |
| | | | | | |
| 1756 | `0x5e12b3` | **FLOAT_SQRT** | `(unique, 0x10000a1c, 4)` | `(unique, 0x10000a14, 4)` | Floating-point square root |
| | | | | | |
| 1757 | `0x5e12c1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000a50, 4), (unique, 0x10000a1c, 4)` | Floating-point less-than |
| | | | | | |
| 1758 | `0x5e12c4` | **CBRANCH** | `` | `(ram, 0x5e12f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1759 | `0x5e12c6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1760 | `0x5e12cd` | **CALL** | `(unique, 0x10000f22, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 1761 | `0x5e12cd` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x5e12cd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x5e12cd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x5e12cd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x5e12cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x5e12cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x5e12cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x5e12cd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000f22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1784 | `0x5e12d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1785 | `0x5e12d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1786 | `0x5e12d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1787 | `0x5e12df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1788 | `0x5e12df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1789 | `0x5e12e6` | **BRANCH** | `` | `(ram, 0x5e12f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1790 | `0x5e12ea` | **CBRANCH** | `` | `(ram, 0x5e13aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1791 | `0x5e12f0` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1792 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1794 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1795 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1796 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1799 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1800 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1801 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1802 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1803 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1804 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1805 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1807 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1810 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1812 | `0x5e12f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1813 | `0x5e12f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1814 | `0x5e12f5` | **CALL** | `` | `(ram, 0x616920, 8), (unique, 0x7600, 4)` | Direct function call |
| 1815 | `0x5e12f5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x5e12f5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x5e12f5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x5e12f5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x5e12f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x5e12f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x5e12f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1837 | `0x5e12fd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1838 | `0x5e1304` | **CALL** | `` | `(ram, 0x4241c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 1839 | `0x5e1304` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x5e1304` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x5e1304` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x5e1304` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x5e1304` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x5e1304` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x5e1304` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1861 | `0x5e1309` | **INT_ADD** | `(unique, 0x10000f26, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 1862 | `0x5e1309` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1863 | `0x5e1309` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1864 | `0x5e130c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1865 | `0x5e130e` | **CBRANCH** | `` | `(ram, 0x5e1323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1866 | `0x5e1310` | **INT_ADD** | `(unique, 0x10000f2e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1867 | `0x5e1310` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1868 | `0x5e1310` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1869 | `0x5e1310` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1870 | `0x5e1313` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1871 | `0x5e1315` | **INT_ADD** | `(unique, 0x10000f32, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1872 | `0x5e1315` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1873 | `0x5e1315` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1874 | `0x5e1315` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1875 | `0x5e1318` | **CALLOTHER** | `(unique, 0x10000f36, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 1876 | `0x5e1318` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000f36, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1877 | `0x5e131a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 1878 | `0x5e1321` | **BRANCH** | `` | `(ram, 0x5e132d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1879 | `0x5e1323` | **INT_ADD** | `(unique, 0x10000f2a, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 1880 | `0x5e1323` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1881 | `0x5e1323` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1882 | `0x5e132d` | **INT_ADD** | `(unique, 0x10000f40, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1883 | `0x5e132d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1884 | `0x5e132d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1885 | `0x5e132d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1886 | `0x5e1330` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1887 | `0x5e1332` | **CBRANCH** | `` | `(ram, 0x5e1343, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1888 | `0x5e133c` | **CALL** | `` | `(ram, 0x59b020, 8), (stack, 0xc, 4)` | Direct function call |
| 1889 | `0x5e133c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x5e133c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x5e133c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x5e133c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x5e133c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x5e133c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x5e133c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1001, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1911 | `0x5e1341` | **BRANCH** | `` | `(ram, 0x5e134d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1912 | `0x5e134a` | **INT_ADD** | `(unique, 0x10000f44, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1913 | `0x5e134a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 1914 | `0x5e134a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1087, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x5e134a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1916 | `0x5e134d` | **INT_ADD** | `(unique, 0x10000f48, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 1917 | `0x5e134d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1918 | `0x5e134d` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x5e134d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0x5e134d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0x5e134d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1922 | `0x5e134d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1923 | `0x5e135b` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 1924 | `0x5e135e` | **INT_ADD** | `(unique, 0x10000f4c, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 1925 | `0x5e135e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1926 | `0x5e135e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x5e135e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1928 | `0x5e1368` | **INT_ADD** | `(unique, 0x10000f50, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1929 | `0x5e1368` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1930 | `0x5e1368` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x5e1368` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1932 | `0x5e136b` | **INT_ADD** | `(unique, 0x10000f54, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1933 | `0x5e136b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1934 | `0x5e136b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x5e136b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1936 | `0x5e136e` | **INT_ADD** | `(unique, 0x10000f58, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 1937 | `0x5e136e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1938 | `0x5e136e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x5e136e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1940 | `0x5e1371` | **INT_ADD** | `(unique, 0x10000f5c, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 1941 | `0x5e1371` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000f5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1942 | `0x5e1374` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1943 | `0x5e1374` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x102e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1944 | `0x5e1376` | **INT_ADD** | `(unique, 0x10000f60, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 1945 | `0x5e1376` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1946 | `0x5e1376` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x5e1376` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1948 | `0x5e1379` | **INT_ADD** | `(unique, 0x10000f64, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 1949 | `0x5e1379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1950 | `0x5e1379` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1034, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x5e1379` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1952 | `0x5e137c` | **INT_ADD** | `(unique, 0x10000f68, 4)` | `(register, 0x1c, 4), (const, 0x50, 4)` | Integer addition |
| 1953 | `0x5e137c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1954 | `0x5e137f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1955 | `0x5e137f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1956 | `0x5e1381` | **INT_ADD** | `(unique, 0x10000f6c, 4)` | `(register, 0x1c, 4), (const, 0x54, 4)` | Integer addition |
| 1957 | `0x5e1381` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1958 | `0x5e1381` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x103b, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x5e1381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1960 | `0x5e1384` | **INT_ADD** | `(unique, 0x10000f70, 4)` | `(register, 0x1c, 4), (const, 0x58, 4)` | Integer addition |
| 1961 | `0x5e1384` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1962 | `0x5e1384` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x103e, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x5e1384` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1964 | `0x5e1387` | **INT_ADD** | `(unique, 0x10000f74, 4)` | `(register, 0x1c, 4), (const, 0x44, 4)` | Integer addition |
| 1965 | `0x5e1387` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1966 | `0x5e138a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1967 | `0x5e138a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1042, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1968 | `0x5e138c` | **INT_ADD** | `(unique, 0x10000f78, 4)` | `(register, 0x1c, 4), (const, 0x48, 4)` | Integer addition |
| 1969 | `0x5e138c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1970 | `0x5e138c` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1045, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x5e138c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1972 | `0x5e138f` | **INT_ADD** | `(unique, 0x10000f7c, 4)` | `(register, 0x1c, 4), (const, 0x4c, 4)` | Integer addition |
| 1973 | `0x5e138f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1974 | `0x5e138f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1048, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x5e138f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1976 | `0x5e1392` | **INT_ADD** | `(unique, 0x10000f80, 4)` | `(register, 0x1c, 4), (const, 0x4c, 4)` | Integer addition |
| 1977 | `0x5e1392` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1978 | `0x5e1392` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1979 | `0x5e1395` | **FLOAT_ADD** | `(unique, 0x10000afc, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point addition |
| | | | | | |
| 1980 | `0x5e139b` | **INT_ADD** | `(unique, 0x10000f84, 4)` | `(register, 0x1c, 4), (const, 0x4c, 4)` | Integer addition |
| 1981 | `0x5e139b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1982 | `0x5e139b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x105c, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x5e139b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1984 | `0x5e139e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1985 | `0x5e139e` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 1986 | `0x5e139e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1987 | `0x5e13a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1988 | `0x5e13a7` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 1989 | `0x5e13a7` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 1990 | `0x5e13a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 1991 | `0x5e13aa` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1992 | `0x5e13ad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1993 | `0x5e13ad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1994 | `0x5e13ad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1995 | `0x5e13b3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1996 | `0x5e13b3` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 1997 | `0x5e13b3` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 1998 | `0x5e13b3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1999 | `0x5e13b3` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 2000 | `0x5e13b3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |