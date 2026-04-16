_Part 3 of 5_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1547 | `0x575b16` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x575b16` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x575b16` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x575b16` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x575b16` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x575b16` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x575b16` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x575b16` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x575b16` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 1556 | `0x575b16` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1557 | `0x575b16` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x575b16` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x575b16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1560 | `0x575b16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x575b16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x575b16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x575b16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x575b16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x575b16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x575b16` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1567 | `0x575b1e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 1568 | `0x575b1e` | **CBRANCH** | `` | `(ram, 0x575a10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1569 | `0x575b24` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1570 | `0x575b2c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 1571 | `0x575b2c` | **CBRANCH** | `` | `(ram, 0x575a00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1572 | `0x575b32` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 1573 | `0x575b32` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x575b32` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x575b32` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x575b32` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x575b32` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x575b32` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1579 | `0x575b32` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x575b32` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x575b32` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x575b32` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x575b32` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x575b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x575b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x575b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x575b32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x575b32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1589 | `0x575b32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x575b32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x575b32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1592 | `0x575b37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1593 | `0x575b39` | **CBRANCH** | `` | `(ram, 0x575b49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1594 | `0x575b40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1595 | `0x575b42` | **CBRANCH** | `` | `(ram, 0x575b49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1596 | `0x575b44` | **CALL** | `` | `(ram, 0x588050, 8)` | Direct function call |
| 1597 | `0x575b44` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x575b44` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x575b44` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x575b44` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x575b44` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x575b44` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x575b44` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x575b44` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x575b44` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x575b44` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x575b44` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x575b44` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x575b44` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x575b44` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x575b44` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x575b44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x575b44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x575b44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x575b44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x575b44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1617 | `0x575b49` | **INT_ADD** | `(unique, 0x10000f9b, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 1618 | `0x575b49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1619 | `0x575b49` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x575b49` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x575b49` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x575b49` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x575b49` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x575b49` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x575b49` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x575b49` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x575b49` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x575b49` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x575b49` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x575b49` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x575b49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1632 | `0x575b49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x575b49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x575b49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x575b49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x575b49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x575b49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x575b49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1639 | `0x575b49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1640 | `0x575b4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1641 | `0x575b4e` | **CBRANCH** | `` | `(ram, 0x576291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1642 | `0x575b54` | **INT_ADD** | `(unique, 0x10000f9f, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 1643 | `0x575b54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1644 | `0x575b54` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x575b54` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x575b54` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x575b54` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x575b54` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x575b54` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x575b54` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x575b54` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x575b54` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x575b54` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x575b54` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x575b54` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x575b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x575b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x575b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x575b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x575b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x575b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x575b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x575b54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x575b54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f9f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1665 | `0x575b57` | **INT_ADD** | `(unique, 0x10000fa3, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 1666 | `0x575b57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1667 | `0x575b57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fa3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1668 | `0x575b61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x571d90, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1669 | `0x575b61` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x575b61` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x575b61` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x575b61` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x575b61` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x575b61` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x575b61` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x575b61` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x575b61` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x575b61` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x575b61` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x575b61` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x575b61` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x575b61` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x575b61` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x575b61` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x575b61` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x575b61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x575b61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x575b61` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1689 | `0x575b8a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1690 | `0x575b8a` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x575b8a` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x575b8a` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x575b8a` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x575b8a` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x575b8a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x575b8a` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x575b8a` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x575b8a` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x575b8a` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x575b8a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x575b8a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x575b8a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x575b8a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x575b8a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x575b8a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x575b8a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x575b8a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x575b8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x575b8a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1710 | `0x575bb3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1711 | `0x575bb3` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x575bb3` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x575bb3` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x575bb3` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x575bb3` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x575bb3` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x575bb3` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x575bb3` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x575bb3` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x575bb3` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x575bb3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x575bb3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x575bb3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x575bb3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x575bb3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x575bb3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x575bb3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x575bb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x575bb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x575bb3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1731 | `0x575bb8` | **INT2FLOAT** | `(unique, 0x10000c9c, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1732 | `0x575bc9` | **INT2FLOAT** | `(unique, 0x100004cb, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1733 | `0x575bd9` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1734 | `0x575bdb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1735 | `0x575be3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1736 | `0x575beb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x64, 4), (const, 0x64, 4), (...` | Direct function call |
| 1737 | `0x575beb` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x575beb` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x575beb` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x575beb` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x575beb` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x575beb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x575beb` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x575beb` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x575beb` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x575beb` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x575beb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x575beb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x575beb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x575beb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x575beb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x575beb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x575beb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x575beb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004cb, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x575beb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000c9c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x575beb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1757 | `0x575bf1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1758 | `0x575bf6` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 1759 | `0x575bf6` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x575bf6` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x575bf6` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x575bf6` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x575bf6` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x575bf6` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x575bf6` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x575bf6` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x575bf6` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x575bf6` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x575bf6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x575bf6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x575bf6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x575bf6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x575bf6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x575bf6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x575bf6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x575bf6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x575bf6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x575bf6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1779 | `0x575bfb` | **INT2FLOAT** | `(unique, 0x100004e3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1780 | `0x575c13` | **INT2FLOAT** | `(unique, 0x10000ca0, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1781 | `0x575c1f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1782 | `0x575c2b` | **INT2FLOAT** | `(unique, 0x10000ca4, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1783 | `0x575c35` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x64, 4), (const, 0x64, 4), (...` | Direct function call |
| 1784 | `0x575c35` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x575c35` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x575c35` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x575c35` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x575c35` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x575c35` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x575c35` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x575c35` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x575c35` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x575c35` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x575c35` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x575c35` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x575c35` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x575c35` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x575c35` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x575c35` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x575c35` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x575c35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000ca4, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x575c35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000ca0, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x575c35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000e47, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x575c35` | **COPY** | `(unique, 0x10000e47, 4)` | `(unique, 0x100004e3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1805 | `0x575c3b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1806 | `0x575c40` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 1807 | `0x575c40` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x575c40` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x575c40` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x575c40` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x575c40` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x575c40` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x575c40` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x575c40` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x575c40` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x575c40` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x575c40` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x575c40` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x575c40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x575c40` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x575c40` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x575c40` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x575c40` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x575c40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x575c40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x575c40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1827 | `0x575c45` | **INT2FLOAT** | `(unique, 0x10000507, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1828 | `0x575c57` | **INT2FLOAT** | `(unique, 0x10000ca8, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1829 | `0x575c69` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1830 | `0x575c71` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1831 | `0x575c79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x64, 4), (const, 0x64, 4), (...` | Direct function call |
| 1832 | `0x575c79` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x575c79` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x575c79` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x575c79` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x575c79` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x575c79` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x575c79` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x575c79` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x575c79` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x575c79` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x575c79` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x575c79` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x575c79` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x575c79` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x575c79` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x575c79` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x575c79` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x575c79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000ca8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x575c79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000507, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x575c79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1852 | `0x575c7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1853 | `0x575c84` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 1854 | `0x575c84` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x575c84` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x575c84` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x575c84` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x575c84` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x575c84` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x575c84` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x575c84` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x575c84` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x575c84` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x575c84` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x575c84` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x575c84` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x575c84` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x575c84` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x575c84` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x575c84` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x575c84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x575c84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x575c84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1874 | `0x575c89` | **INT2FLOAT** | `(unique, 0x1000052b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1875 | `0x575ca1` | **INT2FLOAT** | `(unique, 0x10000cac, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1876 | `0x575cad` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1877 | `0x575cb9` | **INT2FLOAT** | `(unique, 0x10000cb0, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1878 | `0x575cc3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x64, 4), (const, 0x64, 4), (...` | Direct function call |
| 1879 | `0x575cc3` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x575cc3` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x575cc3` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x575cc3` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x575cc3` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x575cc3` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x575cc3` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x575cc3` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x575cc3` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x575cc3` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x575cc3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x575cc3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x575cc3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x575cc3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x575cc3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x575cc3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x575cc3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000e3f, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x575cc3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000cb0, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x575cc3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000cac, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x575cc3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x575cc3` | **COPY** | `(unique, 0x10000e3f, 4)` | `(unique, 0x1000052b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1900 | `0x575cc9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1901 | `0x575cce` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 1902 | `0x575cce` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x575cce` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x575cce` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x575cce` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x575cce` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x575cce` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x575cce` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x575cce` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x575cce` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x575cce` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x575cce` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x575cce` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x575cce` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x575cce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x575cce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x575cce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x575cce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x575cce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x575cce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x575cce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1922 | `0x575cd6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1923 | `0x575cde` | **INT2FLOAT** | `(unique, 0x10000cb4, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1924 | `0x575cf0` | **INT_SUB** | `(unique, 0x10000fa7, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer subtraction |
| 1925 | `0x575cf0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fa7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1926 | `0x575cfe` | **INT2FLOAT** | `(unique, 0x1000055f, 4)` | `(unique, 0x10000fab, 4)` | P-code operation |
| 1927 | `0x575cfe` | **CAST** | `(unique, 0x10000fab, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1928 | `0x575d08` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1929 | `0x575d14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 1930 | `0x575d14` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x575d14` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x575d14` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x575d14` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x575d14` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x575d14` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x575d14` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x575d14` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x575d14` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x575d14` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x575d14` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x575d14` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x575d14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x575d14` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x575d14` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x575d14` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x575d14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x575d14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000055f, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x575d14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000cb4, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x575d14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1950 | `0x575d1a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1951 | `0x575d1f` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 1952 | `0x575d1f` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x575d1f` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x575d1f` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x575d1f` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x575d1f` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x575d1f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x575d1f` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x575d1f` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x575d1f` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x575d1f` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x575d1f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x575d1f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x575d1f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x575d1f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x575d1f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x575d1f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x575d1f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x575d1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x575d1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x575d1f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1972 | `0x575d28` | **INT_ADD** | `(unique, 0x10000faf, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| 1973 | `0x575d28` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000faf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1974 | `0x575d2e` | **INT2FLOAT** | `(unique, 0x10000577, 4)` | `(unique, 0x10000fb3, 4)` | P-code operation |
| 1975 | `0x575d2e` | **CAST** | `(unique, 0x10000fb3, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1976 | `0x575d40` | **INT2FLOAT** | `(unique, 0x10000cb8, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 1977 | `0x575d52` | **INT2FLOAT** | `(unique, 0x10000cbc, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 1978 | `0x575d58` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1979 | `0x575d64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 1980 | `0x575d64` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x575d64` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x575d64` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x575d64` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x575d64` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x575d64` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x575d64` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x575d64` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x575d64` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x575d64` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x575d64` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x575d64` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x575d64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x575d64` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x575d64` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x575d64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x18, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x575d64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x575d64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000cbc, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x575d64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000cb8, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x575d64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000577, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2000 | `0x575d6a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2001 | `0x575d6f` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 2002 | `0x575d6f` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x575d6f` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x575d6f` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x575d6f` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x575d6f` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x575d6f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x575d6f` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x575d6f` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x575d6f` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x575d6f` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x575d6f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x575d6f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x575d6f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x575d6f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x575d6f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x575d6f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x575d6f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x575d6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x575d6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x575d6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2022 | `0x575d74` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2023 | `0x575d7d` | **INT_SUB** | `(unique, 0x10000fb7, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer subtraction |
| 2024 | `0x575d7d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2025 | `0x575d8b` | **INT2FLOAT** | `(unique, 0x100005ab, 4)` | `(unique, 0x10000fbb, 4)` | P-code operation |
| 2026 | `0x575d8b` | **CAST** | `(unique, 0x10000fbb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2027 | `0x575d9d` | **INT2FLOAT** | `(unique, 0x10000cc0, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 2028 | `0x575da3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2029 | `0x575dab` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2030 | `0x575db7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 2031 | `0x575db7` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x575db7` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x575db7` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x575db7` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x575db7` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x575db7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x575db7` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x575db7` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x575db7` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x575db7` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x575db7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x575db7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x575db7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x575db7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x575db7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x575db7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x575db7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x575db7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000cc0, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x575db7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100005ab, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x575db7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2051 | `0x575dbd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2052 | `0x575dc2` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 2053 | `0x575dc2` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x575dc2` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x575dc2` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x575dc2` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x575dc2` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2058 | `0x575dc2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x575dc2` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x575dc2` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x575dc2` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x575dc2` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x575dc2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x575dc2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x575dc2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x575dc2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x575dc2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x575dc2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x575dc2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x575dc2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x575dc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x575dc2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2073 | `0x575dce` | **INT_ADD** | `(unique, 0x10000fbf, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| 2074 | `0x575dce` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000fbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2075 | `0x575dd4` | **INT2FLOAT** | `(unique, 0x100005c7, 4)` | `(unique, 0x10000fc3, 4)` | P-code operation |
| 2076 | `0x575dd4` | **CAST** | `(unique, 0x10000fc3, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2077 | `0x575de3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2078 | `0x575deb` | **INT2FLOAT** | `(unique, 0x10000cc4, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2079 | `0x575df7` | **INT2FLOAT** | `(unique, 0x10000cc8, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 2080 | `0x575e07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 2081 | `0x575e07` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x575e07` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x575e07` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x575e07` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x575e07` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x575e07` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x575e07` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x575e07` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x575e07` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x575e07` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x575e07` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x575e07` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x575e07` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x575e07` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x575e07` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x575e07` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x18, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x575e07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100005c7, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x575e07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000cc8, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x575e07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000cc4, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x575e07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2101 | `0x575e0d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2102 | `0x575e12` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 2103 | `0x575e12` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x575e12` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x575e12` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x575e12` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x575e12` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x575e12` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x575e12` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x575e12` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x575e12` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x575e12` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x575e12` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x575e12` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x575e12` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x575e12` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x575e12` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x575e12` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x575e12` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x575e12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x575e12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x575e12` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2123 | `0x575e1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8270, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2124 | `0x575e21` | **CBRANCH** | `` | `(ram, 0x5762ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2125 | `0x575e27` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x4f, 4), (ram, 0xba372c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2126 | `0x575e2e` | **CBRANCH** | `` | `(ram, 0x575e66, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2127 | `0x575e30` | **INT_ADD** | `(unique, 0x10000fc7, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 2128 | `0x575e30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2129 | `0x575e30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2130 | `0x575e33` | **INT_ADD** | `(unique, 0x10000fcb, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 2131 | `0x575e33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2132 | `0x575e33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fcb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2133 | `0x575e38` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x572130, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 2134 | `0x575e38` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x575e38` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x575e38` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x575e38` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x575e38` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x575e38` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x575e38` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x575e38` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x575e38` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x575e38` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x575e38` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x575e38` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x575e38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x575e38` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x575e38` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x575e38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x575e38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x575e38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x575e38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x575e38` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x575e38` | **COPY** | `(unique, 0x10000df6, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2155 | `0x575e40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2156 | `0x575e42` | **CBRANCH** | `` | `(ram, 0x575f93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2157 | `0x575e48` | **INT_ADD** | `(unique, 0x10000fcf, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 2158 | `0x575e48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2159 | `0x575e48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2160 | `0x575e56` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 2161 | `0x575e56` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x575e56` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x575e56` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x575e56` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x575e56` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x575e56` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x575e56` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x575e56` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x575e56` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x575e56` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x575e56` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x575e56` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x575e56` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x575e56` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x575e56` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x575e56` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x575e56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x575e56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x575e56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x575e56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2181 | `0x575e5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000df6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2182 | `0x575e60` | **CBRANCH** | `` | `(ram, 0x575f93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2183 | `0x575e66` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 2184 | `0x575e66` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 2185 | `0x575e66` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2186 | `0x575e66` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2187 | `0x575e66` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 2188 | `0x575e66` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2189 | `0x575e66` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2190 | `0x575e66` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 2191 | `0x575e66` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 2192 | `0x575e66` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2193 | `0x575e66` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2194 | `0x575e66` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2195 | `0x575e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2196 | `0x575e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2197 | `0x575e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2198 | `0x575e66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2199 | `0x575e66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2200 | `0x575e66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2201 | `0x575e66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2202 | `0x575e66` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2203 | `0x575e68` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x3, 4)` | Direct function call |
| 2204 | `0x575e68` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x575e68` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x575e68` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x575e68` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x575e68` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x575e68` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x575e68` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x575e68` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x575e68` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x575e68` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x575e68` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x575e68` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x575e68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x575e68` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x575e68` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x575e68` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x575e68` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x575e68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x575e68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x575e68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2224 | `0x575e72` | **CALL** | `` | `(ram, 0x7194d0, 8), (const, 0x44200000, 4)` | Direct function call |
| 2225 | `0x575e72` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x575e72` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x575e72` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x575e72` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x575e72` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x575e72` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x575e72` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x575e72` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x575e72` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x575e72` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x575e72` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x575e72` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x575e72` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x575e72` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x575e72` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x575e72` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x575e72` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x575e72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x575e72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x575e72` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2245 | `0x575e89` | **CALL** | `(unique, 0x10000fd3, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 2246 | `0x575e89` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x575e89` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x575e89` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x575e89` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x575e89` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x575e89` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x575e89` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x575e89` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x575e89` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x575e89` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x575e89` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x575e89` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x575e89` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x575e89` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x575e89` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x575e89` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x575e89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x575e89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x575e89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x575e89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x575e89` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fd3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2267 | `0x575e8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2268 | `0x575e91` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 2269 | `0x575e91` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x575e91` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x575e91` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x575e91` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x575e91` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x575e91` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x575e91` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x575e91` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x575e91` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x575e91` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x575e91` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x575e91` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x575e91` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x575e91` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x575e91` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x575e91` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x575e91` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x575e91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x575e91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x575e91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2289 | `0x575ea3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2290 | `0x575ea5` | **CBRANCH** | `` | `(ram, 0x575eb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2291 | `0x575ea7` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2292 | `0x575eaf` | **BRANCH** | `` | `(ram, 0x575ec1, 1)` | Unconditional jump to target address |
| | | | | | |
| 2293 | `0x575eb1` | **INT2FLOAT** | `(unique, 0x10000cd6, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 2294 | `0x575eb7` | **FLOAT_MULT** | `(unique, 0x10000cd2, 4)` | `(unique, 0x10000cd6, 4), (const, 0x3aea0ea1, 4)` | Floating-point multiplication |
| | | | | | |
| 2295 | `0x575ec1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000cd2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2296 | `0x575ecb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2297 | `0x575ecd` | **CBRANCH** | `` | `(ram, 0x575ed9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2298 | `0x575ecf` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2299 | `0x575ed7` | **BRANCH** | `` | `(ram, 0x575ee9, 1)` | Unconditional jump to target address |
| | | | | | |
| 2300 | `0x575ed9` | **INT2FLOAT** | `(unique, 0x10000ce2, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2301 | `0x575edf` | **FLOAT_MULT** | `(unique, 0x10000cde, 4)` | `(unique, 0x10000ce2, 4), (const, 0x3aa3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 2302 | `0x575ee9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000cde, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2303 | `0x575ef3` | **CALL** | `` | `(ram, 0x719380, 8), (stack, 0xffffffffffffffd8, 4), (stac...` | Direct function call |
| 2304 | `0x575ef3` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x575ef3` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x575ef3` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x575ef3` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x575ef3` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x575ef3` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x575ef3` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2311 | `0x575ef3` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2312 | `0x575ef3` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2313 | `0x575ef3` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2314 | `0x575ef3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x575ef3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x575ef3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x575ef3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x575ef3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x575ef3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x575ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x575ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x575ef3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x575ef3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2324 | `0x575f13` | **CALL** | `(unique, 0x10000fd7, 4)` | `(ram, 0x7170c0, 8), (const, 0xe1, 4), (const, 0xe1, 4), (...` | Direct function call |
| 2325 | `0x575f13` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x575f13` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x575f13` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x575f13` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2329 | `0x575f13` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2330 | `0x575f13` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x575f13` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x575f13` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x575f13` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x575f13` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x575f13` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x575f13` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x575f13` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x575f13` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x575f13` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x575f13` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x575f13` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x575f13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x575f13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x575f13` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x575f13` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fd7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2346 | `0x575f18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2347 | `0x575f1b` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 2348 | `0x575f1b` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x575f1b` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x575f1b` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x575f1b` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x575f1b` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x575f1b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x575f1b` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x575f1b` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x575f1b` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x575f1b` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x575f1b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x575f1b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x575f1b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x575f1b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x575f1b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x575f1b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x575f1b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x575f1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x575f1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x575f1b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2368 | `0x575f22` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| 2369 | `0x575f22` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x575f22` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x575f22` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x575f22` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x575f22` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x575f22` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x575f22` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x575f22` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x575f22` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x575f22` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x575f22` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x575f22` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x575f22` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x575f22` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x575f22` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x575f22` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x575f22` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x575f22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x575f22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x575f22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2389 | `0x575f29` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x2, 4)` | Direct function call |
| 2390 | `0x575f29` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x575f29` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x575f29` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x575f29` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x575f29` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x575f29` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x575f29` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x575f29` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x575f29` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x575f29` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x575f29` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x575f29` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x575f29` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x575f29` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x575f29` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x575f29` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x575f29` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x575f29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x575f29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x575f29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2410 | `0x575f36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2411 | `0x575f38` | **CBRANCH** | `` | `(ram, 0x575f42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2412 | `0x575f3a` | **COPY** | `(unique, 0x10000ce6, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2413 | `0x575f40` | **BRANCH** | `` | `(ram, 0x575f4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 2414 | `0x575f42` | **INT2FLOAT** | `(unique, 0x10000cfe, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 2415 | `0x575f48` | **FLOAT_MULT** | `(unique, 0x10000cf6, 4)` | `(unique, 0x10000cfe, 4), (const, 0x3d892492, 4)` | Floating-point multiplication |
| | | | | | |
| 2416 | `0x575f4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 2417 | `0x575f4e` | **MULTIEQUAL** | `(unique, 0x10000cea, 4)` | `(unique, 0x10000ce6, 4), (unique, 0x10000cf6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2418 | `0x575f54` | **CBRANCH** | `` | `(ram, 0x575f5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2419 | `0x575f56` | **COPY** | `(unique, 0x10000d02, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_4.md)