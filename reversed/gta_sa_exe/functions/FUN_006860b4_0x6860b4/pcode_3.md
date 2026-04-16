_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1558 | `0x686e1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 1559 | `0x686e1a` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x686e1a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x686e1a` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x686e1a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x686e1a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x686e1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x686e1a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x686e1a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x686e1a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x686e1a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x686e1a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x686e1a` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x686e1a` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1572 | `0x686e26` | **COPY** | `(stack, 0xa0, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1573 | `0x686e31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1574 | `0x686e31` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x686e31` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x686e31` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x686e31` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x686e31` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1579 | `0x686e31` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x686e31` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x686e31` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x686e31` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x686e31` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x686e31` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x686e31` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x686e31` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x686e31` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1588 | `0x686e33` | **CBRANCH** | `` | `(ram, 0x686f33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1589 | `0x686e39` | **INT_ADD** | `(unique, 0x1000092a, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 1590 | `0x686e39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1591 | `0x686e39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1592 | `0x686e4a` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1593 | `0x686e58` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1594 | `0x686e67` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1595 | `0x686e79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61de60, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1596 | `0x686e79` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x686e79` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x686e79` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x686e79` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x686e79` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x686e79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x686e79` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x686e79` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x686e79` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x686e79` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x686e79` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x686e79` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x686e79` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1609 | `0x686e7e` | **BRANCH** | `` | `(ram, 0x686f35, 1)` | Unconditional jump to target address |
| | | | | | |
| 1610 | `0x686e83` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1611 | `0x686e83` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1612 | `0x686e83` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 1613 | `0x686e83` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x686e83` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1615 | `0x686e83` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x686e83` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1617 | `0x686e83` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1618 | `0x686e83` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x686e83` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x686e83` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x686e83` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x686e83` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1623 | `0x686e89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 1624 | `0x686e89` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x686e89` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x686e89` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x686e89` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x686e89` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x686e89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x686e89` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x686e89` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x686e89` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x686e89` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x686e89` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x686e89` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x686e89` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1637 | `0x686e8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1638 | `0x686e90` | **CBRANCH** | `` | `(ram, 0x6870fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1639 | `0x686e96` | **INT_ADD** | `(unique, 0x1000092e, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 1640 | `0x686e96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1641 | `0x686e96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1642 | `0x686ea2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1643 | `0x686eab` | **CALL** | `` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 1644 | `0x686eab` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x686eab` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x686eab` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x686eab` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x686eab` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x686eab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x686eab` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x686eab` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x686eab` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x686eab` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x686eab` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x686eab` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x686eab` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x686eab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000796, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x686eab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x686eab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x686eab` | **COPY** | `(unique, 0x10000796, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1661 | `0x686eb2` | **CALL** | `` | `(ram, 0x61e040, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 1662 | `0x686eb2` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x686eb2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x686eb2` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x686eb2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x686eb2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x686eb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x686eb2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x686eb2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x686eb2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x686eb2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x686eb2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x686eb2` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x686eb2` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1675 | `0x686eb7` | **BRANCH** | `` | `(ram, 0x6870fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 1676 | `0x686ebc` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x686ebc` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x686ebc` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x686ebc` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x686ebc` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x686ebc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x686ebc` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x686ebc` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x686ebc` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x686ebc` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x686ebc` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x686ebc` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x686ebc` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1689 | `0x686ebe` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 1690 | `0x686ebe` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x686ebe` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x686ebe` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x686ebe` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x686ebe` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x686ebe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x686ebe` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x686ebe` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x686ebe` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x686ebe` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x686ebe` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x686ebe` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x686ebe` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xaa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1703 | `0x686ec3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1704 | `0x686ec5` | **CBRANCH** | `` | `(ram, 0x686ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1705 | `0x686ec7` | **INT_ADD** | `(unique, 0x100007d6, 4)` | `(register, 0x18, 4), (const, 0xfc, 4)` | Integer addition |
| 1706 | `0x686ec7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1707 | `0x686ec7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1708 | `0x686ecd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1709 | `0x686ecf` | **CBRANCH** | `` | `(ram, 0x686f56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1710 | `0x686ed5` | **INT_ADD** | `(unique, 0x100007da, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 1711 | `0x686ed5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1712 | `0x686ed5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1713 | `0x686edb` | **INT_ADD** | `(unique, 0x100007de, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1714 | `0x686edb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1715 | `0x686edb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1716 | `0x686ede` | **INT_ADD** | `(unique, 0x100007e2, 4)` | `(register, 0x18, 4), (const, 0x718, 4)` | Integer addition |
| 1717 | `0x686ede` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1718 | `0x686ede` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 1719 | `0x686ede` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1720 | `0x686ee4` | **CBRANCH** | `` | `(ram, 0x686f56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1721 | `0x686ee6` | **INT_ADD** | `(unique, 0x100007e6, 4)` | `(register, 0x18, 4), (const, 0x534, 4)` | Integer addition |
| 1722 | `0x686ee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1723 | `0x686ee6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 1724 | `0x686ee6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1725 | `0x686eed` | **CBRANCH** | `` | `(ram, 0x686f56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1726 | `0x686ef4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50bff0, 8)` | Direct function call |
| 1727 | `0x686ef4` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x686ef4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x686ef4` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x686ef4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x686ef4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x686ef4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x686ef4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x686ef4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x686ef4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x686ef4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x686ef4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x686ef4` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x686ef4` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xae6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1740 | `0x686ef9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1741 | `0x686efb` | **CBRANCH** | `` | `(ram, 0x686f56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1742 | `0x686f08` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 1743 | `0x686f08` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x686f08` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x686f08` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x686f08` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x686f08` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x686f08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x686f08` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x686f08` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x686f08` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x686f08` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x686f08` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x686f08` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x686f08` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1756 | `0x686f0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1757 | `0x686f0f` | **CBRANCH** | `` | `(ram, 0x686e83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1758 | `0x686f17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 1759 | `0x686f17` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x686f17` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x686f17` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x686f17` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x686f17` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x686f17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x686f17` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x686f17` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x686f17` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x686f17` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x686f17` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x686f17` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x686f17` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1772 | `0x686f23` | **COPY** | `(stack, 0xa0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1773 | `0x686f2e` | **BRANCH** | `` | `(ram, 0x686e31, 1)` | Unconditional jump to target address |
| | | | | | |
| 1774 | `0x686f33` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1775 | `0x686f35` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x686f35` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x686f35` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x686f35` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x686f35` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x686f35` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x686f35` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1782 | `0x686f35` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1783 | `0x686f35` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1784 | `0x686f35` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1785 | `0x686f35` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1786 | `0x686f35` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1787 | `0x686f35` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1788 | `0x686f41` | **COPY** | `(stack, 0xa0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1789 | `0x686f4c` | **CALL** | `` | `(ram, 0x681b60, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1790 | `0x686f4c` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x686f4c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x686f4c` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x686f4c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x686f4c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x686f4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x686f4c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x686f4c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x686f4c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x686f4c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x686f4c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x686f4c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x686f4c` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1803 | `0x686f51` | **BRANCH** | `` | `(ram, 0x6870fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 1804 | `0x686f56` | **INT_ADD** | `(unique, 0x100007ea, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 1805 | `0x686f56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1806 | `0x686f56` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1...` | SSA phi-node: merge values from multiple contro... |
| 1807 | `0x686f56` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x686f56` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x686f56` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1810 | `0x686f56` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x686f56` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1812 | `0x686f56` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1813 | `0x686f56` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1814 | `0x686f56` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1815 | `0x686f56` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1816 | `0x686f56` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1817 | `0x686f56` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1818 | `0x686f56` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1819 | `0x686f56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1820 | `0x686f5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1821 | `0x686f5e` | **CBRANCH** | `` | `(ram, 0x686f6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1822 | `0x686f60` | **INT_ADD** | `(unique, 0x100007ee, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 1823 | `0x686f60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1824 | `0x686f60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1825 | `0x686f66` | **INT_ADD** | `(unique, 0x100007f2, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 1826 | `0x686f66` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1827 | `0x686f66` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 1828 | `0x686f66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1829 | `0x686f66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1830 | `0x686f6a` | **CBRANCH** | `` | `(ram, 0x686fab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1831 | `0x686f72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f30, 8)` | Direct function call |
| 1832 | `0x686f72` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x686f72` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x686f72` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x686f72` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x686f72` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x686f72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x686f72` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x686f72` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x686f72` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x686f72` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x686f72` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x686f72` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x686f72` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1845 | `0x686f77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1846 | `0x686f79` | **CBRANCH** | `` | `(ram, 0x686fab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1847 | `0x686f7b` | **INT_ADD** | `(unique, 0x100007f6, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 1848 | `0x686f7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1849 | `0x686f7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1850 | `0x686f81` | **INT_ADD** | `(unique, 0x100007fa, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1851 | `0x686f81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1852 | `0x686f81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1853 | `0x686f8a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf000000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1854 | `0x686f95` | **CBRANCH** | `` | `(ram, 0x686f9b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1855 | `0x686f97` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1856 | `0x686f99` | **BRANCH** | `` | `(ram, 0x686f9d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1857 | `0x686f9b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1858 | `0x686f9d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1859 | `0x686f9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1860 | `0x686f9f` | **CALL** | `` | `(ram, 0x600f30, 8), (const, 0x0, 4), (stack, 0xffffffffff...` | Direct function call |
| 1861 | `0x686f9f` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x686f9f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x686f9f` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x686f9f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x686f9f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x686f9f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x686f9f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x686f9f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x686f9f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x686f9f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x686f9f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x686f9f` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x686f9f` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x686f9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x686f9f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1876 | `0x686fa6` | **CALL** | `` | `(ram, 0x61c5e0, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 1877 | `0x686fa6` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x686fa6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x686fa6` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x686fa6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x686fa6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x686fa6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x686fa6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x686fa6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x686fa6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x686fa6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x686fa6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x686fa6` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x686fa6` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1890 | `0x686fab` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 1891 | `0x686fab` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1892 | `0x686fab` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 1893 | `0x686fab` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1894 | `0x686fab` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1895 | `0x686fab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1896 | `0x686fab` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1897 | `0x686fab` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1898 | `0x686fab` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1899 | `0x686fab` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1900 | `0x686fab` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1901 | `0x686fab` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1902 | `0x686fab` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1903 | `0x686fb1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 1904 | `0x686fb1` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x686fb1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x686fb1` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x686fb1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x686fb1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x686fb1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x686fb1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x686fb1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x686fb1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x686fb1` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x686fb1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x686fb1` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x686fb1` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1917 | `0x686fb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1918 | `0x686fb8` | **CBRANCH** | `` | `(ram, 0x6870da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1919 | `0x686fc2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x540180, 8), (const, 0x0, 4)` | Direct function call |
| 1920 | `0x686fc2` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x686fc2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x686fc2` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x686fc2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x686fc2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x686fc2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x686fc2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x686fc2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x686fc2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x686fc2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x686fc2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x686fc2` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x686fc2` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1933 | `0x686fc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1934 | `0x686fc9` | **CBRANCH** | `` | `(ram, 0x687069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1935 | `0x686fd1` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fd30, 8)` | Direct function call |
| 1936 | `0x686fd1` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x686fd1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x686fd1` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x686fd1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x686fd1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x686fd1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x686fd1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x686fd1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x686fd1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x686fd1` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x686fd1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x686fd1` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x686fd1` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1949 | `0x686fd6` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1950 | `0x686fdd` | **INT2FLOAT** | `(unique, 0x100004fe, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1951 | `0x686fe9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004fe, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1952 | `0x686fec` | **CBRANCH** | `` | `(ram, 0x68704b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1953 | `0x686ff0` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fd30, 8)` | Direct function call |
| 1954 | `0x686ff0` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x686ff0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x686ff0` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x686ff0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x686ff0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x686ff0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x686ff0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x686ff0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x686ff0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x686ff0` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x686ff0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x686ff0` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x686ff0` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1967 | `0x686ff5` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1968 | `0x686ffc` | **INT2FLOAT** | `(unique, 0x1000050e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1969 | `0x687000` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc2480000, 4), (unique, 0x1000050e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1970 | `0x68700b` | **CBRANCH** | `` | `(ram, 0x68704b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1971 | `0x68700f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| 1972 | `0x68700f` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x68700f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x68700f` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x68700f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x68700f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x68700f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x68700f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x68700f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x68700f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x68700f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x68700f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x68700f` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x68700f` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1985 | `0x687014` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1986 | `0x68701b` | **INT2FLOAT** | `(unique, 0x1000051a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1987 | `0x687027` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000051a, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1988 | `0x68702a` | **CBRANCH** | `` | `(ram, 0x68704b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1989 | `0x68702e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| 1990 | `0x68702e` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x68702e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x68702e` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x68702e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x68702e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x68702e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x68702e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x68702e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x68702e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x68702e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x68702e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x68702e` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x68702e` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xc6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2003 | `0x687033` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2004 | `0x68703a` | **INT2FLOAT** | `(unique, 0x1000052a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 2005 | `0x68703e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc2480000, 4), (unique, 0x1000052a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2006 | `0x687049` | **CBRANCH** | `` | `(ram, 0x687069, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2007 | `0x68704b` | **INT_ADD** | `(unique, 0x100007fe, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 2008 | `0x68704b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2009 | `0x68704b` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1...` | SSA phi-node: merge values from multiple contro... |
| 2010 | `0x68704b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 2011 | `0x68704b` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 2012 | `0x68704b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 2013 | `0x68704b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2014 | `0x68704b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2015 | `0x68704b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2016 | `0x68704b` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2017 | `0x68704b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2018 | `0x68704b` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2019 | `0x68704b` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2020 | `0x68704b` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2021 | `0x68704b` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2022 | `0x68704b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2023 | `0x687057` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2024 | `0x68705b` | **CALL** | `` | `(ram, 0x600f70, 8)` | Direct function call |
| 2025 | `0x68705b` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x68705b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x68705b` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2028 | `0x68705b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2029 | `0x68705b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0x68705b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0x68705b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x68705b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x68705b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x68705b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x68705b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x68705b` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x68705b` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x68705b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000792, 4), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x68705b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x68705b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x68705b` | **COPY** | `(unique, 0x10000792, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2042 | `0x687062` | **CALL** | `` | `(ram, 0x61e040, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 2043 | `0x687062` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x687062` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x687062` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x687062` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x687062` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x687062` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x687062` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x687062` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x687062` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x687062` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x687062` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x687062` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x687062` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2056 | `0x687067` | **BRANCH** | `` | `(ram, 0x68707b, 1)` | Unconditional jump to target address |
| | | | | | |
| 2057 | `0x687069` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x687069` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2059 | `0x687069` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 2060 | `0x687069` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2061 | `0x687069` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2062 | `0x687069` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2063 | `0x687069` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x687069` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x687069` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x687069` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x687069` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2068 | `0x687069` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2069 | `0x687069` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2070 | `0x68706f` | **CALL** | `` | `(ram, 0x600f70, 8)` | Direct function call |
| 2071 | `0x68706f` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x68706f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x68706f` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x68706f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x68706f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x68706f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x68706f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x68706f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x68706f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x68706f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x68706f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x68706f` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x68706f` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2084 | `0x687076` | **CALL** | `` | `(ram, 0x61e0a0, 8)` | Direct function call |
| 2085 | `0x687076` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xd75, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x687076` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd75, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x687076` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xd75, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x687076` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd75, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x687076` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x687076` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x687076` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x687076` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x687076` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x687076` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x687076` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x687076` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x687076` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2098 | `0x68707b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2099 | `0x68707b` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 2100 | `0x68707b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2101 | `0x68707b` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x68707b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x68707b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2104 | `0x68707b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2105 | `0x68707b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2106 | `0x68707b` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2107 | `0x68707b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2108 | `0x68707b` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2109 | `0x68707b` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2110 | `0x68707b` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2111 | `0x68707b` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2112 | `0x68707b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000782, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2113 | `0x68707e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000802, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2114 | `0x68707e` | **CAST** | `(unique, 0x10000802, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2115 | `0x687080` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000054a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2116 | `0x687080` | **INT_AND** | `(unique, 0x1000054a, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2117 | `0x687082` | **CBRANCH** | `` | `(ram, 0x6870b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2118 | `0x687084` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2119 | `0x687091` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2120 | `0x687091` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 2121 | `0x687091` | **PTRSUB** | `(unique, 0x10000712, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 2122 | `0x687091` | **INT_MULT** | `(unique, 0x1000074a, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 2123 | `0x687091` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000712, 4), (unique, 0x1000074a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2124 | `0x687099` | **CBRANCH** | `` | `(ram, 0x6870b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2125 | `0x68709b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2126 | `0x68709b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000806, 4)` | P-code operation |
| 2127 | `0x68709b` | **PTRSUB** | `(unique, 0x10000716, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 2128 | `0x68709b` | **INT_MULT** | `(unique, 0x10000752, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 2129 | `0x68709b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000716, 4), (unique, 0x10000752, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2130 | `0x68709b` | **CAST** | `(unique, 0x10000806, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2131 | `0x6870a1` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 2132 | `0x6870a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2133 | `0x6870a3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000080a, 4)` | P-code operation |
| 2134 | `0x6870a3` | **PTRSUB** | `(unique, 0x1000071a, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 2135 | `0x6870a3` | **INT_MULT** | `(unique, 0x1000075a, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 2136 | `0x6870a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000071a, 4), (unique, 0x1000075a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 2137 | `0x6870a3` | **CAST** | `(unique, 0x1000080a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2138 | `0x6870a9` | **CALLOTHER** | `(unique, 0x1000080e, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 2139 | `0x6870a9` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000080e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2140 | `0x6870ab` | **INT_ADD** | `(unique, 0x10000818, 4)` | `(register, 0x18, 4), (const, 0x55c, 4)` | Integer addition |
| 2141 | `0x6870ab` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 2142 | `0x6870ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2143 | `0x6870ab` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x6870ab` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x6870ab` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x6870ab` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x6870ab` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x6870ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd13, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x6870ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000818, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2150 | `0x6870b1` | **INT_ADD** | `(unique, 0x1000081c, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 2151 | `0x6870b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2152 | `0x6870b1` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 2153 | `0x6870b1` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2154 | `0x6870b1` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 2155 | `0x6870b1` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2156 | `0x6870b1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2157 | `0x6870b1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2158 | `0x6870b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000081c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2159 | `0x6870b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2160 | `0x6870b9` | **CBRANCH** | `` | `(ram, 0x6870c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2161 | `0x6870bb` | **INT_ADD** | `(unique, 0x10000820, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 2162 | `0x6870bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2163 | `0x6870bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000820, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2164 | `0x6870c1` | **INT_ADD** | `(unique, 0x10000824, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 2165 | `0x6870c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2166 | `0x6870c1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 2167 | `0x6870c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2168 | `0x6870c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000824, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2169 | `0x6870c5` | **CBRANCH** | `` | `(ram, 0x6870da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2170 | `0x6870ce` | **CALL** | `` | `(ram, 0x600f70, 8)` | Direct function call |
| 2171 | `0x6870ce` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x6870ce` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x6870ce` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x6870ce` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x6870ce` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x6870ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x6870ce` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x6870ce` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x6870ce` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x6870ce` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x6870ce` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x6870ce` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x6870ce` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x6870ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000079a, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x6870ce` | **COPY** | `(unique, 0x1000079a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2186 | `0x6870d5` | **CALL** | `` | `(ram, 0x61dfa0, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 2187 | `0x6870d5` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xd44, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x6870d5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd44, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x6870d5` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xd44, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x6870d5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd44, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x6870d5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd44, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x6870d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd44, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x6870d5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd44, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x6870d5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd44, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x6870d5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd44, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x6870d5` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd44, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x6870d5` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd44, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x6870d5` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xd44, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x6870d5` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xd44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2200 | `0x6870da` | **INT_ADD** | `(unique, 0x10000828, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 2201 | `0x6870da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2202 | `0x6870da` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 2203 | `0x6870da` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2204 | `0x6870da` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 2205 | `0x6870da` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2206 | `0x6870da` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2207 | `0x6870da` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2208 | `0x6870da` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2209 | `0x6870da` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2210 | `0x6870da` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2211 | `0x6870da` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2212 | `0x6870da` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2213 | `0x6870da` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2214 | `0x6870da` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2215 | `0x6870da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000828, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2216 | `0x6870e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2217 | `0x6870e2` | **CBRANCH** | `` | `(ram, 0x6870eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2218 | `0x6870e6` | **CALL** | `` | `(ram, 0x609c80, 8)` | Direct function call |
| 2219 | `0x6870e6` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x6870e6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x6870e6` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x6870e6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x6870e6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x6870e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x6870e6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x6870e6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x6870e6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x6870e6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x6870e6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x6870e6` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x6870e6` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2232 | `0x6870eb` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 2233 | `0x6870eb` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2234 | `0x6870eb` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 2235 | `0x6870eb` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2236 | `0x6870eb` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2237 | `0x6870eb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2238 | `0x6870eb` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2239 | `0x6870eb` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2240 | `0x6870eb` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2241 | `0x6870eb` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2242 | `0x6870eb` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2243 | `0x6870eb` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2244 | `0x6870eb` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2245 | `0x6870ed` | **CALL** | `` | `(ram, 0x609ed0, 8)` | Direct function call |
| 2246 | `0x6870ed` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xd59, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x6870ed` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd59, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x6870ed` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xd59, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x6870ed` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd59, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x6870ed` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x6870ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x6870ed` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x6870ed` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x6870ed` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x6870ed` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x6870ed` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x6870ed` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x6870ed` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2259 | `0x6870f2` | **INT_ADD** | `(unique, 0x1000082c, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 2260 | `0x6870f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2261 | `0x6870f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000082c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2262 | `0x6870f8` | **INT_ADD** | `(unique, 0x10000830, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 2263 | `0x6870f8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2264 | `0x6870f8` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 2265 | `0x6870f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 2266 | `0x6870f8` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x6870f8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x6870f8` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x6870f8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x6870f8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x6870f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x6870f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000830, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2273 | `0x6870fc` | **INT_ADD** | `(unique, 0x10000932, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 2274 | `0x6870fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2275 | `0x6870fc` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1...` | SSA phi-node: merge values from multiple contro... |
| 2276 | `0x6870fc` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 2277 | `0x6870fc` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 2278 | `0x6870fc` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 2279 | `0x6870fc` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2280 | `0x6870fc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2281 | `0x6870fc` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2282 | `0x6870fc` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2283 | `0x6870fc` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2284 | `0x6870fc` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2285 | `0x6870fc` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2286 | `0x6870fc` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2287 | `0x6870fc` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2288 | `0x6870fc` | **COPY** | `(unique, 0x10000786, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| 2289 | `0x6870fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000932, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2290 | `0x687102` | **INT_ADD** | `(unique, 0x10000936, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 2291 | `0x687102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2292 | `0x687102` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000936, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2293 | `0x687108` | **INT_ADD** | `(unique, 0x1000093a, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 2294 | `0x687108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2295 | `0x687108` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2296 | `0x68710b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2297 | `0x687110` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2298 | `0x687113` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 2299 | `0x687116` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2300 | `0x687118` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 2301 | `0x68711d` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2302 | `0x68711f` | **INT_ADD** | `(unique, 0x1000093e, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 2303 | `0x68711f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 2304 | `0x68711f` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x68711f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x68711f` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x68711f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2308 | `0x68711f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2309 | `0x68711f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2310 | `0x68711f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2311 | `0x687122` | **INT_ADD** | `(unique, 0x10000942, 4)` | `(register, 0x18, 4), (const, 0x71c, 4)` | Integer addition |
| 2312 | `0x687122` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2313 | `0x687122` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000942, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2314 | `0x687128` | **COPY** | `(unique, 0x100006e6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2315 | `0x68712a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2316 | `0x68712c` | **CBRANCH** | `` | `(ram, 0x687253, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2317 | `0x687132` | **INT_ADD** | `(unique, 0x10000946, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 2318 | `0x687132` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2319 | `0x687132` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000946, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2320 | `0x687135` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2321 | `0x687138` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2322 | `0x68713b` | **CBRANCH** | `` | `(ram, 0x687154, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2323 | `0x68713d` | **INT_ADD** | `(unique, 0x1000094a, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 2324 | `0x68713d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2325 | `0x68713d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 2326 | `0x68713d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2327 | `0x68713d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000094a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2328 | `0x687147` | **CBRANCH** | `` | `(ram, 0x687152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2329 | `0x687149` | **INT_ADD** | `(unique, 0x1000094e, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 2330 | `0x687149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2331 | `0x687149` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 2332 | `0x687149` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000094e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2333 | `0x687150` | **CBRANCH** | `` | `(ram, 0x687154, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2334 | `0x687152` | **COPY** | `(unique, 0x100006e5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2335 | `0x687154` | **MULTIEQUAL** | `(unique, 0x100006e4, 1)` | `(unique, 0x100006e6, 1), (unique, 0x100006e6, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2336 | `0x687158` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x28, 4)` | Load value from memory address |
| 2337 | `0x687158` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2338 | `0x68715c` | **CBRANCH** | `` | `(ram, 0x687171, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2339 | `0x687164` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f30, 8)` | Direct function call |
| 2340 | `0x687164` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x687164` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x687164` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x687164` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x687164` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x687164` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x687164` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x687164` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x687164` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x687164` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x687164` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x687164` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x687164` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2353 | `0x687169` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2354 | `0x68716b` | **CBRANCH** | `` | `(ram, 0x68718e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2355 | `0x68716f` | **CBRANCH** | `` | `(ram, 0x68718e, 1), (unique, 0x100006e4, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2356 | `0x687171` | **INT_ADD** | `(unique, 0x10000952, 4)` | `(register, 0x18, 4), (const, 0x46c, 4)` | Integer addition |
| 2357 | `0x687171` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2358 | `0x687171` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 2359 | `0x687171` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2360 | `0x687171` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 2361 | `0x687171` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2362 | `0x687171` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 2363 | `0x687171` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2364 | `0x687171` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2365 | `0x687171` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2366 | `0x687171` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2367 | `0x687171` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2368 | `0x687171` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2369 | `0x687171` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2370 | `0x687171` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2371 | `0x687171` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2372 | `0x687171` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2373 | `0x687171` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000952, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2374 | `0x68717b` | **CBRANCH** | `` | `(ram, 0x687253, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2375 | `0x687181` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2376 | `0x687181` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000786, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2377 | `0x687184` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000956, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2378 | `0x687184` | **CAST** | `(unique, 0x10000956, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2379 | `0x687186` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000057d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2380 | `0x687186` | **INT_AND** | `(unique, 0x1000057d, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2381 | `0x687188` | **CBRANCH** | `` | `(ram, 0x687253, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2382 | `0x68718e` | **INT_ADD** | `(unique, 0x1000095a, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 2383 | `0x68718e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2384 | `0x68718e` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 2385 | `0x68718e` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2386 | `0x68718e` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 2387 | `0x68718e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2388 | `0x68718e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2389 | `0x68718e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2390 | `0x68718e` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2391 | `0x68718e` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2392 | `0x68718e` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_4.md)