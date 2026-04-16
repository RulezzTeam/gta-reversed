_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1554 | `0x57a7ba` | **PTRSUB** | `(unique, 0x10000fca, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 1555 | `0x57a7ba` | **INT_ADD** | `(unique, 0x100010d2, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1556 | `0x57a7db` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1557 | `0x57a81e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1558 | `0x57a828` | **CBRANCH** | `` | `(ram, 0x57a847, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1559 | `0x57a82a` | **COPY** | `(stack, 0x6c, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1560 | `0x57a832` | **COPY** | `(stack, 0xb0, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1561 | `0x57a83d` | **COPY** | `(stack, 0x74, 4)` | `(const, 0x42fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1562 | `0x57a845` | **BRANCH** | `` | `(ram, 0x57a872, 1)` | Unconditional jump to target address |
| | | | | | |
| 1563 | `0x57a847` | **INT2FLOAT** | `(unique, 0x10000ea7, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1564 | `0x57a853` | **FLOAT_MULT** | `(unique, 0x10000ea3, 4)` | `(unique, 0x10000ea7, 4), (const, 0x3d36db6e, 4)` | Floating-point multiplication |
| | | | | | |
| 1565 | `0x57a85f` | **FLOAT_MULT** | `(unique, 0x10000eab, 4)` | `(unique, 0x10000ea7, 4), (const, 0x3c124925, 4)` | Floating-point multiplication |
| | | | | | |
| 1566 | `0x57a868` | **FLOAT_MULT** | `(unique, 0x10000eaf, 4)` | `(unique, 0x10000ea7, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| | | | | | |
| 1567 | `0x57a872` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 1568 | `0x57a872` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (unique, 0x10000ea3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x57a872` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (unique, 0x10000eaf, 4)` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x57a872` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (unique, 0x10000eab, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1571 | `0x57a878` | **CBRANCH** | `` | `(ram, 0x57a887, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1572 | `0x57a87a` | **COPY** | `(stack, 0xc0, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1573 | `0x57a885` | **BRANCH** | `` | `(ram, 0x57a89a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1574 | `0x57a887` | **INT2FLOAT** | `(unique, 0x10000ec3, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1575 | `0x57a88d` | **FLOAT_MULT** | `(unique, 0x10000ebf, 4)` | `(unique, 0x10000ec3, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| | | | | | |
| 1576 | `0x57a89a` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1577 | `0x57a89a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1ace, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x57a89a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1ace, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x57a89a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ace, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x57a89a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ace, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x57a89a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1ace, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x57a89a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1ace, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x57a89a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ace, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x57a89a` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (unique, 0x10000ebf, 4)` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x57a89a` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1ace, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1586 | `0x57a8d1` | **CALL** | `` | `(ram, 0x576860, 8), (stack, 0xc0, 4), (stack, 0x74, 4), (...` | Direct function call |
| 1587 | `0x57a8d1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x57a8d1` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x57a8d1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x57a8d1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x57a8d1` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x57a8d1` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x57a8d1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x57a8d1` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1595 | `0x57a8d6` | **INT_ADD** | `(unique, 0x1000130d, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 1596 | `0x57a8d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1597 | `0x57a8d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000130d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1598 | `0x57a8e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1599 | `0x57a8e3` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1600 | `0x57a8ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x27, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1601 | `0x57a8ef` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1602 | `0x57a904` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 1603 | `0x57a904` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x57a904` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x57a904` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x57a904` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x57a904` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x57a904` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x57a904` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x57a904` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1b51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1611 | `0x57a909` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1612 | `0x57a909` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b54, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x57a909` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b54, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x57a909` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b54, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x57a909` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b54, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x57a909` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b54, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x57a909` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b54, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x57a909` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b54, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x57a909` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1b54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1620 | `0x57a916` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 1621 | `0x57a916` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x57a916` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x57a916` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x57a916` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x57a916` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x57a916` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x57a916` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x57a916` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1b5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1629 | `0x57a91b` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1630 | `0x57a91b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x57a91b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x57a91b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x57a91b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x57a91b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x57a91b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x57a91b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x57a91b` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1b61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1638 | `0x57a928` | **CALL** | `` | `(ram, 0x5733e0, 8)` | Direct function call |
| 1639 | `0x57a928` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x57a928` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x57a928` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x57a928` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x57a928` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x57a928` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x57a928` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x57a928` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1b6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1647 | `0x57a931` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1648 | `0x57a931` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b73, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x57a931` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b73, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x57a931` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b73, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x57a931` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b73, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x57a931` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b73, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x57a931` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b73, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x57a931` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b73, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x57a931` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1b73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1656 | `0x57a93b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (const, 0x0, 4)` | Direct function call |
| 1657 | `0x57a93b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x57a93b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x57a93b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x57a93b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x57a93b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x57a93b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x57a93b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x57a93b` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1b7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1665 | `0x57a940` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1666 | `0x57a942` | **CBRANCH** | `` | `(ram, 0x57a953, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1667 | `0x57a944` | **INT_ADD** | `(unique, 0x10001311, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 1668 | `0x57a944` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7, 4)` | Store value to memory address |
| 1669 | `0x57a944` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x57a944` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x57a944` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x57a944` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x57a944` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x57a944` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x57a944` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x57a944` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1677 | `0x57a94e` | **BRANCH** | `` | `(ram, 0x57b233, 1)` | Unconditional jump to target address |
| | | | | | |
| 1678 | `0x57a95a` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 1679 | `0x57a95a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b92, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x57a95a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b92, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x57a95a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b92, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x57a95a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b92, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x57a95a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b92, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x57a95a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b92, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x57a95a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b92, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x57a95a` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1b92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1687 | `0x57a95f` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1688 | `0x57a95f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b95, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x57a95f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b95, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x57a95f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b95, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x57a95f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b95, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x57a95f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b95, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x57a95f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b95, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x57a95f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b95, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x57a95f` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1b95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1696 | `0x57a96c` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 1697 | `0x57a96c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x57a96c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x57a96c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x57a96c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x57a96c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x57a96c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x57a96c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x57a96c` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1b9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1705 | `0x57a971` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1706 | `0x57a971` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1ba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x57a971` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1ba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x57a971` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1ba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x57a971` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1ba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x57a971` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1ba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x57a971` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1ba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x57a971` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ba2, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x57a971` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1ba2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1714 | `0x57a983` | **CALL** | `` | `(ram, 0x5733e0, 8)` | Direct function call |
| 1715 | `0x57a983` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1bc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x57a983` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1bc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x57a983` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1bc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x57a983` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1bc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x57a983` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1bc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x57a983` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1bc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x57a983` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x57a983` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1bc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1723 | `0x57a988` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1724 | `0x57a988` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x57a988` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x57a988` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x57a988` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x57a988` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x57a988` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x57a988` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x57a988` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1732 | `0x57a995` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x40400000, 4)` | Direct function call |
| 1733 | `0x57a995` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1bce, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x57a995` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1bce, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x57a995` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1bce, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x57a995` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1bce, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x57a995` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1bce, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x57a995` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1bce, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x57a995` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bce, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x57a995` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1bce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1741 | `0x57a99e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1742 | `0x57a99e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1bd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x57a99e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1bd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x57a99e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1bd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x57a99e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1bd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x57a99e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1bd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x57a99e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1bd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x57a99e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bd6, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x57a99e` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1bd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1750 | `0x57a9a6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (register, 0x0, 4)` | Direct function call |
| 1751 | `0x57a9a6` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1bdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x57a9a6` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1bdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x57a9a6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1bdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x57a9a6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1bdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x57a9a6` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1bdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x57a9a6` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1bdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x57a9a6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bdd, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x57a9a6` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1bdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1759 | `0x57a9ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1760 | `0x57a9ad` | **CBRANCH** | `` | `(ram, 0x57b229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1761 | `0x57a9b3` | **INT_ADD** | `(unique, 0x10001315, 4)` | `(register, 0x14, 4), (const, 0xbc, 4)` | Integer addition |
| 1762 | `0x57a9b3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1763 | `0x57a9b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1764 | `0x57a9c0` | **INT_ADD** | `(unique, 0x10001319, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 1765 | `0x57a9c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 4)` | Store value to memory address |
| 1766 | `0x57a9c0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1bfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x57a9c0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1bfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x57a9c0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1bfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x57a9c0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1bfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x57a9c0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1bfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x57a9c0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1bfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x57a9c0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x57a9c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1774 | `0x57a9ce` | **CALL** | `(unique, 0x1000131d, 10)` | `(ram, 0x5733e0, 8)` | Direct function call |
| 1775 | `0x57a9ce` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1c09, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x57a9ce` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1c09, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x57a9ce` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c09, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x57a9ce` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c09, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x57a9ce` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1c09, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x57a9ce` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1c09, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x57a9ce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c09, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x57a9ce` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1c09, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x57a9ce` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000131d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1784 | `0x57a9d3` | **INT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 1785 | `0x57a9d3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 1786 | `0x57a9d3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 1787 | `0x57a9d3` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 1788 | `0x57a9d3` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 1789 | `0x57a9d3` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 1790 | `0x57a9d3` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 1791 | `0x57a9d3` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53300, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 1792 | `0x57a9d7` | **BRANCH** | `` | `(ram, 0x57aff2, 1)` | Unconditional jump to target address |
| | | | | | |
| 1793 | `0x57aa12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1794 | `0x57aa1c` | **CBRANCH** | `` | `(ram, 0x57aa3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1795 | `0x57aa1e` | **COPY** | `(stack, 0xb8, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1796 | `0x57aa29` | **COPY** | `(stack, 0x84, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1797 | `0x57aa31` | **COPY** | `(stack, 0x44, 4)` | `(const, 0x42be0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1798 | `0x57aa39` | **BRANCH** | `` | `(ram, 0x57aa66, 1)` | Unconditional jump to target address |
| | | | | | |
| 1799 | `0x57aa3b` | **INT2FLOAT** | `(unique, 0x10000ed5, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1800 | `0x57aa47` | **FLOAT_MULT** | `(unique, 0x10000ed1, 4)` | `(unique, 0x10000ed5, 4), (const, 0x3d36db6e, 4)` | Floating-point multiplication |
| | | | | | |
| 1801 | `0x57aa56` | **FLOAT_MULT** | `(unique, 0x10000ed9, 4)` | `(unique, 0x10000ed5, 4), (const, 0x3c124925, 4)` | Floating-point multiplication |
| | | | | | |
| 1802 | `0x57aa5c` | **FLOAT_MULT** | `(unique, 0x10000edd, 4)` | `(unique, 0x10000ed5, 4), (const, 0x3e592492, 4)` | Floating-point multiplication |
| | | | | | |
| 1803 | `0x57aa66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 1804 | `0x57aa66` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (unique, 0x10000edd, 4)` | SSA phi-node: merge values from multiple contro... |
| 1805 | `0x57aa66` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (unique, 0x10000ed9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x57aa66` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (unique, 0x10000ed1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1807 | `0x57aa6c` | **CBRANCH** | `` | `(ram, 0x57aa7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1808 | `0x57aa6e` | **COPY** | `(stack, 0x8c, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1809 | `0x57aa79` | **BRANCH** | `` | `(ram, 0x57aa8e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1810 | `0x57aa7b` | **INT2FLOAT** | `(unique, 0x10000ef1, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1811 | `0x57aa81` | **FLOAT_MULT** | `(unique, 0x10000eed, 4)` | `(unique, 0x10000ef1, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| | | | | | |
| 1812 | `0x57aa8e` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1813 | `0x57aa8e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1847, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x57aa8e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1847, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x57aa8e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1847, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x57aa8e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1847, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x57aa8e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1847, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x57aa8e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1847, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x57aa8e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1847, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x57aa8e` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (unique, 0x10000eed, 4)` | SSA phi-node: merge values from multiple contro... |
| 1821 | `0x57aa8e` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1847, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1822 | `0x57aace` | **CALL** | `` | `(ram, 0x576860, 8), (stack, 0x8c, 4), (stack, 0x44, 4), (...` | Direct function call |
| 1823 | `0x57aace` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x57aace` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x57aace` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x57aace` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x57aace` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x57aace` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x57aace` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x57aace` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x188f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1831 | `0x57aadb` | **INT_ADD** | `(unique, 0x100012e5, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 1832 | `0x57aadb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1833 | `0x57aadb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1834 | `0x57aadb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1835 | `0x57aade` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1836 | `0x57aae8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x27, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1837 | `0x57aaea` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1838 | `0x57aaff` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 1839 | `0x57aaff` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x57aaff` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x18cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x57aaff` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x57aaff` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x57aaff` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x18cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x57aaff` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x18cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x57aaff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x57aaff` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x18cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1847 | `0x57ab04` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1848 | `0x57ab04` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x57ab04` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x18d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x57ab04` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x57ab04` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x57ab04` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x18d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x57ab04` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x18d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x57ab04` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18d2, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x57ab04` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x18d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1856 | `0x57ab11` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 1857 | `0x57ab11` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x57ab11` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x18dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x57ab11` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x57ab11` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x57ab11` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x18dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x57ab11` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x18dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x57ab11` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18dc, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x57ab11` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x18dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1865 | `0x57ab16` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1866 | `0x57ab16` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18df, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x57ab16` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x18df, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x57ab16` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18df, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x57ab16` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18df, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x57ab16` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x18df, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x57ab16` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x18df, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x57ab16` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18df, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x57ab16` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x18df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1874 | `0x57ab23` | **CALL** | `` | `(ram, 0x5733e0, 8)` | Direct function call |
| 1875 | `0x57ab23` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x57ab23` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x57ab23` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x57ab23` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x57ab23` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x57ab23` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x57ab23` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x57ab23` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x18e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1883 | `0x57ab2c` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1884 | `0x57ab2c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x57ab2c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x57ab2c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x57ab2c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x57ab2c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x57ab2c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x57ab2c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x57ab2c` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1892 | `0x57ab36` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (const, 0x0, 4)` | Direct function call |
| 1893 | `0x57ab36` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x57ab36` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x57ab36` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x57ab36` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x57ab36` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x57ab36` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x57ab36` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x57ab36` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1901 | `0x57ab3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1902 | `0x57ab3d` | **CBRANCH** | `` | `(ram, 0x57ab4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1903 | `0x57ab3f` | **INT_ADD** | `(unique, 0x100012e9, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 1904 | `0x57ab3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xb, 4)` | Store value to memory address |
| 1905 | `0x57ab3f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x57ab3f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x57ab3f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x57ab3f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x57ab3f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x57ab3f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x57ab3f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1908, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x57ab3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1913 | `0x57ab49` | **BRANCH** | `` | `(ram, 0x57b233, 1)` | Unconditional jump to target address |
| | | | | | |
| 1914 | `0x57ab55` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 1915 | `0x57ab55` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x57ab55` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x57ab55` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x57ab55` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x57ab55` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x57ab55` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x57ab55` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x57ab55` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1923 | `0x57ab5a` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1924 | `0x57ab5a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1913, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x57ab5a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1913, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x57ab5a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1913, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x57ab5a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1913, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x57ab5a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1913, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x57ab5a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1913, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x57ab5a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1913, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x57ab5a` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1913, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1932 | `0x57ab67` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 1933 | `0x57ab67` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x191d, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x57ab67` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x191d, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x57ab67` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x191d, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x57ab67` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x191d, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x57ab67` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x191d, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x57ab67` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x191d, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x57ab67` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x191d, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x57ab67` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x191d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1941 | `0x57ab6c` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1942 | `0x57ab6c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1920, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x57ab6c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1920, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x57ab6c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1920, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x57ab6c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1920, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x57ab6c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1920, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x57ab6c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1920, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x57ab6c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1920, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x57ab6c` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1920, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1950 | `0x57ab7e` | **CALL** | `` | `(ram, 0x5733e0, 8)` | Direct function call |
| 1951 | `0x57ab7e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x193f, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x57ab7e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x193f, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x57ab7e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x193f, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x57ab7e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x193f, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x57ab7e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x193f, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x57ab7e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x193f, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x57ab7e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x193f, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x57ab7e` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x193f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1959 | `0x57ab83` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1960 | `0x57ab83` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1942, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x57ab83` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1942, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x57ab83` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1942, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x57ab83` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1942, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x57ab83` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1942, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x57ab83` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1942, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x57ab83` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1942, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x57ab83` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1942, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1968 | `0x57ab90` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x40400000, 4)` | Direct function call |
| 1969 | `0x57ab90` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x194c, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x57ab90` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x194c, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x57ab90` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x194c, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x57ab90` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x194c, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x57ab90` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x194c, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x57ab90` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x194c, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x57ab90` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x194c, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x57ab90` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x194c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1977 | `0x57ab99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1978 | `0x57ab99` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1954, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x57ab99` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1954, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x57ab99` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1954, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x57ab99` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1954, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x57ab99` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1954, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x57ab99` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1954, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x57ab99` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1954, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x57ab99` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1954, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1986 | `0x57aba1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (register, 0x0, 4)` | Direct function call |
| 1987 | `0x57aba1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x195b, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x57aba1` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x195b, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x57aba1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x195b, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x57aba1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x195b, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x57aba1` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x195b, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x57aba1` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x195b, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x57aba1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x195b, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x57aba1` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x195b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1995 | `0x57aba6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1996 | `0x57aba8` | **CBRANCH** | `` | `(ram, 0x57b229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1997 | `0x57abae` | **INT_ADD** | `(unique, 0x100012ed, 4)` | `(register, 0x14, 4), (const, 0xbc, 4)` | Integer addition |
| 1998 | `0x57abae` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1999 | `0x57abae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2000 | `0x57abbb` | **INT_ADD** | `(unique, 0x100012f1, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 2001 | `0x57abbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xa, 4)` | Store value to memory address |
| 2002 | `0x57abbb` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x57abbb` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1979, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x57abbb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x57abbb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x57abbb` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1979, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x57abbb` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1979, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x57abbb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x57abbb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2010 | `0x57abc9` | **CALL** | `(unique, 0x100012f5, 10)` | `(ram, 0x5733e0, 8)` | Direct function call |
| 2011 | `0x57abc9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x57abc9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1987, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x57abc9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x57abc9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x57abc9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1987, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x57abc9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1987, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x57abc9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1987, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x57abc9` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1987, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x57abc9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100012f5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2020 | `0x57abce` | **INT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 2021 | `0x57abd4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 2022 | `0x57abd7` | **CBRANCH** | `` | `(ram, 0x57b229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2023 | `0x57abdd` | **INT_ADD** | `(unique, 0x100012ff, 4)` | `(register, 0x14, 4), (const, 0xc0, 4)` | Integer addition |
| 2024 | `0x57abdd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2025 | `0x57abdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2026 | `0x57abec` | **CALL** | `(unique, 0x10001303, 10)` | `(ram, 0x573410, 8)` | Direct function call |
| 2027 | `0x57abec` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x57abec` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x57abec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x57abec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x57abec` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x57abec` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x57abec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x57abec` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x19ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x57abec` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001303, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2036 | `0x57abf1` | **INT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 2037 | `0x57abf7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 2038 | `0x57abfa` | **CBRANCH** | `` | `(ram, 0x57b229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2039 | `0x57ac46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2040 | `0x57ac50` | **CBRANCH** | `` | `(ram, 0x57ac75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2041 | `0x57ac52` | **COPY** | `(stack, 0x94, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2042 | `0x57ac5d` | **COPY** | `(stack, 0xb4, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2043 | `0x57ac68` | **COPY** | `(stack, 0x9c, 4)` | `(const, 0x42fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2044 | `0x57ac73` | **BRANCH** | `` | `(ram, 0x57aca6, 1)` | Unconditional jump to target address |
| | | | | | |
| 2045 | `0x57ac75` | **INT2FLOAT** | `(unique, 0x10000f05, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 2046 | `0x57ac81` | **FLOAT_MULT** | `(unique, 0x10000f01, 4)` | `(unique, 0x10000f05, 4), (const, 0x3d36db6e, 4)` | Floating-point multiplication |
| | | | | | |
| 2047 | `0x57ac90` | **FLOAT_MULT** | `(unique, 0x10000f09, 4)` | `(unique, 0x10000f05, 4), (const, 0x3c124925, 4)` | Floating-point multiplication |
| | | | | | |
| 2048 | `0x57ac99` | **FLOAT_MULT** | `(unique, 0x10000f0d, 4)` | `(unique, 0x10000f05, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| | | | | | |
| 2049 | `0x57aca6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 2050 | `0x57aca6` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (unique, 0x10000f01, 4)` | SSA phi-node: merge values from multiple contro... |
| 2051 | `0x57aca6` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (unique, 0x10000f0d, 4)` | SSA phi-node: merge values from multiple contro... |
| 2052 | `0x57aca6` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (unique, 0x10000f09, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2053 | `0x57acac` | **CBRANCH** | `` | `(ram, 0x57acb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2054 | `0x57acae` | **COPY** | `(stack, 0x48, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2055 | `0x57acb6` | **BRANCH** | `` | `(ram, 0x57acc8, 1)` | Unconditional jump to target address |
| | | | | | |
| 2056 | `0x57acb8` | **INT2FLOAT** | `(unique, 0x10000f21, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2057 | `0x57acbe` | **FLOAT_MULT** | `(unique, 0x10000f1d, 4)` | `(unique, 0x10000f21, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| | | | | | |
| 2058 | `0x57acc8` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2059 | `0x57acc8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x57acc8` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x57acc8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x57acc8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x57acc8` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x57acc8` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x57acc8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x57acc8` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (unique, 0x10000f1d, 4)` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x57acc8` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2068 | `0x57ad0b` | **CALL** | `` | `(ram, 0x576860, 8), (stack, 0x48, 4), (stack, 0x9c, 4), (...` | Direct function call |
| 2069 | `0x57ad0b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x165d, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x57ad0b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x165d, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x57ad0b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x165d, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x57ad0b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x165d, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x57ad0b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x165d, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x57ad0b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x165d, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x57ad0b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x165d, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x57ad0b` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x165d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2077 | `0x57ad18` | **INT_ADD** | `(unique, 0x100012cb, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 2078 | `0x57ad18` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2079 | `0x57ad18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 2080 | `0x57ad18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2081 | `0x57ad1b` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2082 | `0x57ad25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x27, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2083 | `0x57ad27` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2084 | `0x57ad3c` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 2085 | `0x57ad3c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x169d, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x57ad3c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x169d, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x57ad3c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x169d, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x57ad3c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x169d, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x57ad3c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x169d, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x57ad3c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x169d, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x57ad3c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x169d, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x57ad3c` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x169d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2093 | `0x57ad41` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2094 | `0x57ad41` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x57ad41` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x16a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x57ad41` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x57ad41` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x57ad41` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x16a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x57ad41` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x16a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x57ad41` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x57ad41` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x16a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2102 | `0x57ad4e` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 2103 | `0x57ad4e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x57ad4e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x57ad4e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x57ad4e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x57ad4e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x57ad4e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x57ad4e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x57ad4e` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x16aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2111 | `0x57ad53` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2112 | `0x57ad53` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x57ad53` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x16ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x57ad53` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x57ad53` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x57ad53` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x16ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x57ad53` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x16ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x57ad53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x57ad53` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x16ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2120 | `0x57ad60` | **CALL** | `` | `(ram, 0x5733e0, 8)` | Direct function call |
| 2121 | `0x57ad60` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x57ad60` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x16b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x57ad60` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x57ad60` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x57ad60` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x16b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x57ad60` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x16b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x57ad60` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x57ad60` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x16b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2129 | `0x57ad69` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2130 | `0x57ad69` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x57ad69` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x57ad69` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x57ad69` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x57ad69` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x57ad69` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x57ad69` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x57ad69` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2138 | `0x57ad73` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (const, 0x0, 4)` | Direct function call |
| 2139 | `0x57ad73` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x57ad73` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x57ad73` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x57ad73` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x57ad73` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x57ad73` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x57ad73` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x57ad73` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2147 | `0x57ad78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2148 | `0x57ad7a` | **CBRANCH** | `` | `(ram, 0x57ad8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2149 | `0x57ad7c` | **INT_ADD** | `(unique, 0x100012cf, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 2150 | `0x57ad7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xd, 4)` | Store value to memory address |
| 2151 | `0x57ad7c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x57ad7c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x57ad7c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x57ad7c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x57ad7c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x57ad7c` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x57ad7c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x57ad7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2159 | `0x57ad86` | **BRANCH** | `` | `(ram, 0x57b233, 1)` | Unconditional jump to target address |
| | | | | | |
| 2160 | `0x57ad92` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 2161 | `0x57ad92` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16de, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x57ad92` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x16de, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x57ad92` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16de, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x57ad92` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16de, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x57ad92` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x16de, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x57ad92` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x16de, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x57ad92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16de, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x57ad92` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x16de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2169 | `0x57ad97` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2170 | `0x57ad97` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x57ad97` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x57ad97` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x57ad97` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x57ad97` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x57ad97` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x57ad97` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x57ad97` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2178 | `0x57ada4` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 2179 | `0x57ada4` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x57ada4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x16eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x57ada4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x57ada4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x57ada4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x16eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x57ada4` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x16eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x57ada4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x57ada4` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x16eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2187 | `0x57ada9` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2188 | `0x57ada9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x57ada9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x16ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x57ada9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x57ada9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x57ada9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x16ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x57ada9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x16ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x57ada9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16ee, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x57ada9` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x16ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2196 | `0x57adbb` | **CALL** | `` | `(ram, 0x5733e0, 8)` | Direct function call |
| 2197 | `0x57adbb` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x170d, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x57adbb` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x170d, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x57adbb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x170d, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x57adbb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x170d, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x57adbb` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x170d, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x57adbb` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x170d, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x57adbb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x170d, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x57adbb` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x170d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2205 | `0x57adc0` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2206 | `0x57adc0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1710, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x57adc0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1710, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x57adc0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1710, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x57adc0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1710, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x57adc0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1710, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x57adc0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1710, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x57adc0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1710, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x57adc0` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1710, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2214 | `0x57adcd` | **CALL** | `` | `(ram, 0x5733e0, 8), (const, 0x40400000, 4)` | Direct function call |
| 2215 | `0x57adcd` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x57adcd` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x57adcd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x57adcd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x57adcd` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x57adcd` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x57adcd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x57adcd` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2223 | `0x57add6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2224 | `0x57add6` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1722, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x57add6` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1722, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x57add6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1722, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x57add6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1722, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x57add6` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1722, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x57add6` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1722, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x57add6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1722, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x57add6` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1722, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2232 | `0x57adde` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x57c4f0, 8), (register, 0x0, 4)` | Direct function call |
| 2233 | `0x57adde` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1729, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x57adde` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1729, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x57adde` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1729, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x57adde` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1729, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x57adde` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1729, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x57adde` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1729, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x57adde` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1729, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x57adde` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1729, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2241 | `0x57ade3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2242 | `0x57ade5` | **CBRANCH** | `` | `(ram, 0x57b229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2243 | `0x57adeb` | **INT_ADD** | `(unique, 0x100012d3, 4)` | `(register, 0x14, 4), (const, 0xbc, 4)` | Integer addition |
| 2244 | `0x57adeb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2245 | `0x57adeb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2246 | `0x57adf8` | **INT_ADD** | `(unique, 0x100012d7, 4)` | `(register, 0x14, 4), (const, 0x1b00, 4)` | Integer addition |
| 2247 | `0x57adf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc, 4)` | Store value to memory address |
| 2248 | `0x57adf8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x57adf8` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x57adf8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x57adf8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x57adf8` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x57adf8` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x57adf8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x57adf8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2256 | `0x57ae06` | **CALL** | `(unique, 0x100012db, 10)` | `(ram, 0x5733e0, 8)` | Direct function call |
| 2257 | `0x57ae06` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1755, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x57ae06` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1755, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x57ae06` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1755, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x57ae06` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1755, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x57ae06` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1755, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x57ae06` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1755, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x57ae06` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1755, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x57ae06` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1755, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x57ae06` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100012db, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2266 | `0x57ae0b` | **INT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 2267 | `0x57ae0b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 2268 | `0x57ae0b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 2269 | `0x57ae0b` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 2270 | `0x57ae0b` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 2271 | `0x57ae0b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 2272 | `0x57ae0b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 2273 | `0x57ae0b` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53300, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 2274 | `0x57ae0f` | **BRANCH** | `` | `(ram, 0x57aff2, 1)` | Unconditional jump to target address |
| | | | | | |
| 2275 | `0x57ae4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2276 | `0x57ae54` | **CBRANCH** | `` | `(ram, 0x57ae70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2277 | `0x57ae56` | **COPY** | `(stack, 0x58, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2278 | `0x57ae5e` | **COPY** | `(stack, 0x60, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2279 | `0x57ae66` | **COPY** | `(stack, 0x68, 4)` | `(const, 0x42fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2280 | `0x57ae6e` | **BRANCH** | `` | `(ram, 0x57ae98, 1)` | Unconditional jump to target address |
| | | | | | |
| 2281 | `0x57ae70` | **INT2FLOAT** | `(unique, 0x10000f33, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 2282 | `0x57ae7c` | **FLOAT_MULT** | `(unique, 0x10000f2f, 4)` | `(unique, 0x10000f33, 4), (const, 0x3d36db6e, 4)` | Floating-point multiplication |
| | | | | | |
| 2283 | `0x57ae88` | **FLOAT_MULT** | `(unique, 0x10000f37, 4)` | `(unique, 0x10000f33, 4), (const, 0x3c124925, 4)` | Floating-point multiplication |
| | | | | | |
| 2284 | `0x57ae8e` | **FLOAT_MULT** | `(unique, 0x10000f3b, 4)` | `(unique, 0x10000f33, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| | | | | | |
| 2285 | `0x57ae98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 2286 | `0x57ae98` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (unique, 0x10000f2f, 4)` | SSA phi-node: merge values from multiple contro... |
| 2287 | `0x57ae98` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (unique, 0x10000f37, 4)` | SSA phi-node: merge values from multiple contro... |
| 2288 | `0x57ae98` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (unique, 0x10000f3b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2289 | `0x57ae9e` | **CBRANCH** | `` | `(ram, 0x57aeaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2290 | `0x57aea0` | **COPY** | `(stack, 0x70, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2291 | `0x57aea8` | **BRANCH** | `` | `(ram, 0x57aeba, 1)` | Unconditional jump to target address |
| | | | | | |
| 2292 | `0x57aeaa` | **INT2FLOAT** | `(unique, 0x10000f4f, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2293 | `0x57aeb0` | **FLOAT_MULT** | `(unique, 0x10000f4b, 4)` | `(unique, 0x10000f4f, 4), (const, 0x3f480000, 4)` | Floating-point multiplication |
| | | | | | |
| 2294 | `0x57aeba` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2295 | `0x57aeba` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x57aeba` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x57aeba` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x57aeba` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x57aeba` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x57aeba` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x57aeba` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x57aeba` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (unique, 0x10000f4b, 4)` | SSA phi-node: merge values from multiple contro... |
| 2303 | `0x57aeba` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1363, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2304 | `0x57aeee` | **CALL** | `` | `(ram, 0x576860, 8), (stack, 0x70, 4), (stack, 0x68, 4), (...` | Direct function call |
| 2305 | `0x57aeee` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x13a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x57aeee` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x13a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x57aeee` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x57aeee` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x57aeee` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x13a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x57aeee` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x13a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x57aeee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x57aeee` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x13a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2313 | `0x57aefb` | **INT_ADD** | `(unique, 0x100012b1, 4)` | `(register, 0x14, 4), (const, 0x54, 4)` | Integer addition |
| 2314 | `0x57aefb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2315 | `0x57aefb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 2316 | `0x57aefb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2317 | `0x57aefe` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2318 | `0x57af08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x27, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2319 | `0x57af0a` | **CBRANCH** | `` | `(ram, 0x57b233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2320 | `0x57af1f` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 2321 | `0x57af1f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x57af1f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x57af1f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x57af1f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x57af1f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x57af1f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x57af1f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x57af1f` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2329 | `0x57af24` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2330 | `0x57af24` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x57af24` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x57af24` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x57af24` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x57af24` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x57af24` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x57af24` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x57af24` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2338 | `0x57af31` | **CALL** | `` | `(ram, 0x573410, 8)` | Direct function call |
| 2339 | `0x57af31` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x57af31` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x57af31` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x57af31` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x57af31` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x57af31` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x57af31` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x57af31` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x13f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2347 | `0x57af36` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2348 | `0x57af36` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x57af36` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x57af36` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x57af36` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x57af36` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x57af36` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x57af36` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x57af36` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x13f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2356 | `0x57af43` | **CALL** | `` | `(ram, 0x5733e0, 8)` | Direct function call |
| 2357 | `0x57af43` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1402, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x57af43` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x1402, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x57af43` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1402, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x57af43` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1402, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x57af43` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x1402, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x57af43` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x1402, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x57af43` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1402, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x57af43` | **INDIRECT** | `(stack, 0xfc, 1)` | `(stack, 0xfc, 1), (const, 0x1402, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2365 | `0x57af4c` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2366 | `0x57af4c` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x57af4c` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x57af4c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x57af4c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x57af4c` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)