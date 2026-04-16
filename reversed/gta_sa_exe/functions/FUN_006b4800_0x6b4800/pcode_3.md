_Part 3 of 5_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1562 | `0x6b4ebc` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1563 | `0x6b4ec4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1564 | `0x6b4eca` | **INT2FLOAT** | `(unique, 0x100004d0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1565 | `0x6b4ece` | **FLOAT_MULT** | `(unique, 0x10001007, 4)` | `(unique, 0x100004d0, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1566 | `0x6b4ece` | **CAST** | `(unique, 0x100004cc, 4)` | `(unique, 0x10001007, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1567 | `0x6b4ed8` | **CBRANCH** | `` | `(ram, 0x6b4f67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1568 | `0x6b4ee2` | **FLOAT_ABS** | `(unique, 0x100004d8, 4)` | `(stack, 0xffffffffffffff64, 4)` | Floating-point absolute value |
| | | | | | |
| 1569 | `0x6b4ee4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004d8, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 1570 | `0x6b4eef` | **CBRANCH** | `` | `(ram, 0x6b4f67, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1571 | `0x6b4ef5` | **FLOAT_ABS** | `(unique, 0x100004e4, 4)` | `(unique, 0x1000100b, 4)` | Floating-point absolute value |
| 1572 | `0x6b4ef5` | **CAST** | `(unique, 0x1000100b, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1573 | `0x6b4ef7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004e4, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 1574 | `0x6b4f02` | **CBRANCH** | `` | `(ram, 0x6b4f67, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1575 | `0x6b4f0b` | **FLOAT_MULT** | `(unique, 0x10000972, 4)` | `(ram, 0xb73424, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1576 | `0x6b4f19` | **CALL** | `(unique, 0x1000100f, 10)` | `(ram, 0x420800, 8), (const, 0xbfc00000, 4), (unique, 0x10...` | Direct function call |
| 1577 | `0x6b4f19` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x6b4f19` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xde9, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x6b4f19` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xde9, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x6b4f19` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x6b4f19` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x6b4f19` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x6b4f19` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x6b4f19` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xde9, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x6b4f19` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xde9, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x6b4f19` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0xde9, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x6b4f19` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x6b4f19` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100004cc, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x6b4f19` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x6b4f19` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x6b4f19` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000100f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1592 | `0x6b4f1e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1593 | `0x6b4f2a` | **CALL** | `(unique, 0x10001019, 10)` | `(ram, 0x404330, 8), (const, 0x3fc00000, 4), (unique, 0xa9...` | Direct function call |
| 1594 | `0x6b4f2a` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x6b4f2a` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x6b4f2a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x6b4f2a` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x6b4f2a` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x6b4f2a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x6b4f2a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x6b4f2a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x6b4f2a` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x6b4f2a` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x6b4f2a` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x6b4f2a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x6b4f2a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x6b4f2a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x6b4f2a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001019, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1609 | `0x6b4f2f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1610 | `0x6b4f3c` | **FLOAT_MULT** | `(unique, 0x1000097e, 4)` | `(ram, 0xb73428, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1611 | `0x6b4f4a` | **CALL** | `(unique, 0x10001023, 10)` | `(ram, 0x420800, 8), (const, 0xbfc00000, 4), (unique, 0x10...` | Direct function call |
| 1612 | `0x6b4f4a` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x6b4f4a` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xe35, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x6b4f4a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe35, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x6b4f4a` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x6b4f4a` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x6b4f4a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x6b4f4a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x6b4f4a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe35, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x6b4f4a` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xe35, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x6b4f4a` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0xe35, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x6b4f4a` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x6b4f4a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x6b4f4a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x6b4f4a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0xa900, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x6b4f4a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001023, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1627 | `0x6b4f4f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1628 | `0x6b4f5b` | **CALL** | `(unique, 0x1000102d, 10)` | `(ram, 0x404330, 8), (const, 0x3fc00000, 4), (unique, 0xa9...` | Direct function call |
| 1629 | `0x6b4f5b` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x6b4f5b` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x6b4f5b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x6b4f5b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x6b4f5b` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x6b4f5b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x6b4f5b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x6b4f5b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x6b4f5b` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x6b4f5b` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x6b4f5b` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x6b4f5b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x6b4f5b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x6b4f5b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x6b4f5b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000102d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1644 | `0x6b4f60` | **FLOAT2FLOAT** | `(unique, 0x10001037, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1645 | `0x6b4f60` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10001037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1646 | `0x6b4f67` | **MULTIEQUAL** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (ram, 0x8d3138, 4), (ram, 0x8d3138, 4...` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x6b4f67` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x6b4f67` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x6b4f67` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x6b4f67` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x6b4f67` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x6b4f67` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x6b4f67` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x6b4f67` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1...` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x6b4f67` | **MULTIEQUAL** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1...` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x6b4f67` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x6b4f67` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100004cc, 4), (unique, 0x100004cc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x6b4f67` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x6b4f67` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1660 | `0x6b4f69` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x540040, 8)` | Direct function call |
| 1661 | `0x6b4f69` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x6b4f69` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x6b4f69` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x6b4f69` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x6b4f69` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x6b4f69` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x6b4f69` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x6b4f69` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x6b4f69` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x6b4f69` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x6b4f69` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x6b4f69` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x6b4f69` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x6b4f69` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1675 | `0x6b4f6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1676 | `0x6b4f71` | **CBRANCH** | `` | `(ram, 0x6b500f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1677 | `0x6b4f77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1678 | `0x6b4f77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1679 | `0x6b4f7a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 1680 | `0x6b4f7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1681 | `0x6b4f82` | **CALL** | `(unique, 0x10001049, 10)` | `(ram, 0x40fdb0, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 1682 | `0x6b4f82` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x6b4f82` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x6b4f82` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x6b4f82` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x6b4f82` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x6b4f82` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x6b4f82` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x6b4f82` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x6b4f82` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x6b4f82` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x6b4f82` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x6b4f82` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x6b4f82` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x6b4f82` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x6b4f82` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001049, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1697 | `0x6b4f87` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3ca3d70a, 4)` | P-code operation |
| 1698 | `0x6b4f87` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 1699 | `0x6b4f95` | **CBRANCH** | `` | `(ram, 0x6b4fa8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1700 | `0x6b4f9b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff64, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1701 | `0x6b4fa6` | **CBRANCH** | `` | `(ram, 0x6b4fd6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1702 | `0x6b4fa8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3ca3d70a, 4)` | P-code operation |
| | | | | | |
| 1703 | `0x6b4fae` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1704 | `0x6b4fb6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1705 | `0x6b4fb9` | **CBRANCH** | `` | `(ram, 0x6b50e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1706 | `0x6b4fcb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point less-than |
| | | | | | |
| 1707 | `0x6b4fce` | **CBRANCH** | `` | `(ram, 0x6b50e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1708 | `0x6b4fd8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1709 | `0x6b4fdc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1710 | `0x6b4fe3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1711 | `0x6b4fe8` | **CALL** | `(unique, 0x10001053, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 1712 | `0x6b4fe8` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x6b4fe8` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x6b4fe8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x6b4fe8` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x6b4fe8` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x6b4fe8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x6b4fe8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x6b4fe8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x6b4fe8` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x6b4fe8` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x6b4fe8` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x6b4fe8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x6b4fe8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x6b4fe8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x6b4fe8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1727 | `0x6b4ff3` | **FLOAT_MULT** | `(unique, 0x1000098b, 4)` | `(ram, 0xb7cb5c, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| | | | | | |
| 1728 | `0x6b4ffc` | **FLOAT_MULT** | `(unique, 0x1000098f, 4)` | `(unique, 0x1000098b, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| | | | | | |
| 1729 | `0x6b5000` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1730 | `0x6b500a` | **BRANCH** | `` | `(ram, 0x6b50ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 1731 | `0x6b5011` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 1732 | `0x6b5011` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x6b5011` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x6b5011` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x6b5011` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x6b5011` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x6b5011` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x6b5011` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x6b5011` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x6b5011` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x6b5011` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x6b5011` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x6b5011` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x6b5011` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x6b5011` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1746 | `0x6b5016` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1747 | `0x6b5019` | **CBRANCH** | `` | `(ram, 0x6b50e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1748 | `0x6b501f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1749 | `0x6b501f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1750 | `0x6b5022` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1751 | `0x6b5026` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1752 | `0x6b502a` | **CALL** | `(unique, 0x1000103b, 10)` | `(ram, 0x40fdb0, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 1753 | `0x6b502a` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x119f, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x6b502a` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x119f, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x6b502a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x119f, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x6b502a` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x119f, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x6b502a` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x119f, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x6b502a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x119f, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x6b502a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x119f, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x6b502a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x119f, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x6b502a` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x119f, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x6b502a` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x119f, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x6b502a` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x119f, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x6b502a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x119f, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x6b502a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x119f, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x6b502a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x119f, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x6b502a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000103b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1768 | `0x6b502f` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3ca3d70a, 4)` | P-code operation |
| 1769 | `0x6b502f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 1770 | `0x6b503d` | **CBRANCH** | `` | `(ram, 0x6b5050, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1771 | `0x6b5043` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff64, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1772 | `0x6b504e` | **CBRANCH** | `` | `(ram, 0x6b5076, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1773 | `0x6b5050` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3ca3d70a, 4)` | P-code operation |
| | | | | | |
| 1774 | `0x6b5056` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1775 | `0x6b505e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1776 | `0x6b5061` | **CBRANCH** | `` | `(ram, 0x6b50e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1777 | `0x6b506f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point less-than |
| | | | | | |
| 1778 | `0x6b5072` | **CBRANCH** | `` | `(ram, 0x6b50e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1779 | `0x6b5078` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 1780 | `0x6b507c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1781 | `0x6b5083` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1782 | `0x6b5088` | **CALL** | `(unique, 0x10001045, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 1783 | `0x6b5088` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x6b5088` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x6b5088` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x6b5088` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x6b5088` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x6b5088` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x6b5088` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x6b5088` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x6b5088` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x6b5088` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x6b5088` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x6b5088` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x6b5088` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x6b5088` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1284, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x6b5088` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1798 | `0x6b5093` | **FLOAT_MULT** | `(unique, 0x100009a1, 4)` | `(ram, 0xb7cb5c, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point multiplication |
| | | | | | |
| 1799 | `0x6b509c` | **FLOAT_MULT** | `(unique, 0x100009a5, 4)` | `(unique, 0x100009a1, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| | | | | | |
| 1800 | `0x6b50a2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1801 | `0x6b50ad` | **CALL** | `(unique, 0x10001057, 4)` | `(ram, 0x40fe90, 8), (stack, 0xffffffffffffff40, 4), (stac...` | Direct function call |
| 1802 | `0x6b50ad` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1803 | `0x6b50ad` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x6b50ad` | **MULTIEQUAL** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (ram, 0x8d3138, 4)` | SSA phi-node: merge values from multiple contro... |
| 1805 | `0x6b50ad` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x6b50ad` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1807 | `0x6b50ad` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x6b50ad` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x6b50ad` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x6b50ad` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x6b50ad` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x6b50ad` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 1813 | `0x6b50ad` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x6b50ad` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1815 | `0x6b50ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x6b50ad` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1817 | `0x6b50ad` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x6b50ad` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1819 | `0x6b50ad` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x6b50ad` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 1821 | `0x6b50ad` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x6b50ad` | **MULTIEQUAL** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1)` | SSA phi-node: merge values from multiple contro... |
| 1823 | `0x6b50ad` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x6b50ad` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 1825 | `0x6b50ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x7600, 4), (unique, 0x7f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x6b50ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000098f, 4), (unique, 0x100009a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x6b50ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1828 | `0x6b50ad` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x6b50ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1830 | `0x6b50ad` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x6b50ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1832 | `0x6b50ad` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf9e, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x6b50ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1834 | `0x6b50ad` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1835 | `0x6b50b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 1836 | `0x6b50b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1837 | `0x6b50b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1838 | `0x6b50be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1839 | `0x6b50be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1840 | `0x6b50c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1841 | `0x6b50cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1842 | `0x6b50cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1843 | `0x6b50d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1844 | `0x6b50d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1845 | `0x6b50db` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1846 | `0x6b50db` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x6b50db` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x6b50db` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x6b50db` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x6b50db` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x6b50db` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x6b50db` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x6b50db` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x6b50db` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x6b50db` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x6b50db` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x6b50db` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x6b50db` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x6b50db` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1860 | `0x6b50e0` | **MULTIEQUAL** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (ram, 0x8d3138, 4), (ram, 0x8d3138, 4...` | SSA phi-node: merge values from multiple contro... |
| 1861 | `0x6b50e0` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1862 | `0x6b50e0` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1863 | `0x6b50e0` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 1864 | `0x6b50e0` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 1865 | `0x6b50e0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1866 | `0x6b50e0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1867 | `0x6b50e0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1868 | `0x6b50e0` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1...` | SSA phi-node: merge values from multiple contro... |
| 1869 | `0x6b50e0` | **MULTIEQUAL** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1...` | SSA phi-node: merge values from multiple contro... |
| 1870 | `0x6b50e0` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 1871 | `0x6b50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1872 | `0x6b50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1873 | `0x6b50e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1874 | `0x6b50e2` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5403f0, 8)` | Direct function call |
| 1875 | `0x6b50e2` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x6b50e2` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x6b50e2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x6b50e2` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x6b50e2` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x6b50e2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x6b50e2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x6b50e2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x6b50e2` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x6b50e2` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x6b50e2` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x6b50e2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x6b50e2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x6b50e2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1889 | `0x6b50e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1890 | `0x6b50ea` | **CBRANCH** | `` | `(ram, 0x6b51ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1891 | `0x6b50f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1892 | `0x6b50f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1893 | `0x6b50f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1894 | `0x6b50f8` | **CALL** | `(unique, 0x1000105b, 10)` | `(ram, 0x40fdb0, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 1895 | `0x6b50f8` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x6b50f8` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x6b50f8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x6b50f8` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x6b50f8` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x6b50f8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x6b50f8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x6b50f8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x6b50f8` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x6b50f8` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x6b50f8` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x6b50f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x6b50f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x6b50f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x6b50f8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000105b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1910 | `0x6b50fd` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3ca3d70a, 4)` | P-code operation |
| 1911 | `0x6b50fd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 1912 | `0x6b510b` | **CBRANCH** | `` | `(ram, 0x6b511e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1913 | `0x6b5111` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10001065, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1914 | `0x6b5111` | **CAST** | `(unique, 0x10001065, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1915 | `0x6b511c` | **CBRANCH** | `` | `(ram, 0x6b5144, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1916 | `0x6b511e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3ca3d70a, 4)` | P-code operation |
| | | | | | |
| 1917 | `0x6b5124` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1918 | `0x6b512c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 1919 | `0x6b512f` | **CBRANCH** | `` | `(ram, 0x6b51ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1920 | `0x6b513d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10001069, 4)` | Floating-point less-than |
| 1921 | `0x6b513d` | **CAST** | `(unique, 0x10001069, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1922 | `0x6b5140` | **CBRANCH** | `` | `(ram, 0x6b51ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1923 | `0x6b5146` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 1924 | `0x6b514a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1925 | `0x6b5151` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1926 | `0x6b5156` | **CALL** | `(unique, 0x1000106d, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (unique, 0x6800,...` | Direct function call |
| 1927 | `0x6b5156` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x6b5156` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x6b5156` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x6b5156` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x6b5156` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x6b5156` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x6b5156` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x6b5156` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x6b5156` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x6b5156` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x6b5156` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x6b5156` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x6b5156` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x6b5156` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x6b5156` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000106d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1942 | `0x6b5161` | **FLOAT_MULT** | `(unique, 0x100009b7, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x10001071, 4)` | Floating-point multiplication |
| 1943 | `0x6b5161` | **CAST** | `(unique, 0x10001071, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1944 | `0x6b5168` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 1945 | `0x6b516c` | **FLOAT_MULT** | `(unique, 0x100009bb, 4)` | `(unique, 0x100009b7, 4), (stack, 0xffffffffffffff60, 4)` | Floating-point multiplication |
| | | | | | |
| 1946 | `0x6b5171` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1947 | `0x6b517b` | **CALL** | `(unique, 0x10001075, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 1948 | `0x6b517b` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x6b517b` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x110f, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x6b517b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x110f, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x6b517b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x6b517b` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x6b517b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x6b517b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x6b517b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x110f, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x6b517b` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x110f, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x6b517b` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x110f, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x6b517b` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x6b517b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x6b517b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x6b517b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x6b517b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1963 | `0x6b5180` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1964 | `0x6b5186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1965 | `0x6b5186` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1966 | `0x6b518c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1967 | `0x6b518c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1968 | `0x6b5192` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1969 | `0x6b519b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1970 | `0x6b519b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1971 | `0x6b519e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1972 | `0x6b519e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1973 | `0x6b51a9` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1974 | `0x6b51a9` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x6b51a9` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x6b51a9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x6b51a9` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x6b51a9` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x6b51a9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x6b51a9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x6b51a9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x6b51a9` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x6b51a9` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x6b51a9` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x6b51a9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x6b51a9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x6b51a9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1988 | `0x6b51ae` | **MULTIEQUAL** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (ram, 0x8d3138, 4), (ram, 0x8d3138, 4...` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x6b51ae` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1990 | `0x6b51ae` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1991 | `0x6b51ae` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 1992 | `0x6b51ae` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x6b51ae` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1994 | `0x6b51ae` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1995 | `0x6b51ae` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1996 | `0x6b51ae` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1...` | SSA phi-node: merge values from multiple contro... |
| 1997 | `0x6b51ae` | **MULTIEQUAL** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1...` | SSA phi-node: merge values from multiple contro... |
| 1998 | `0x6b51ae` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 1999 | `0x6b51ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2000 | `0x6b51ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2001 | `0x6b51ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2002 | `0x6b51b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a4af0, 8), (stack, 0x4, 4)` | Direct function call |
| 2003 | `0x6b51b8` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x6b51b8` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1148, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x6b51b8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1148, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x6b51b8` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x6b51b8` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x6b51b8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x6b51b8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x6b51b8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1148, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x6b51b8` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1148, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x6b51b8` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1148, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x6b51b8` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x6b51b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x6b51b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x6b51b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2017 | `0x6b51bd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 2018 | `0x6b51c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2019 | `0x6b51c9` | **COPY** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4)` | Direct copy/assignment of a value |
| 2020 | `0x6b51c9` | **COPY** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1)` | Direct copy/assignment of a value |
| 2021 | `0x6b51c9` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 2022 | `0x6b51c9` | **COPY** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4)` | Direct copy/assignment of a value |
| 2023 | `0x6b51c9` | **COPY** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4)` | Direct copy/assignment of a value |
| 2024 | `0x6b51c9` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 2025 | `0x6b51c9` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2026 | `0x6b51c9` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 2027 | `0x6b51c9` | **COPY** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1)` | Direct copy/assignment of a value |
| 2028 | `0x6b51c9` | **COPY** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1)` | Direct copy/assignment of a value |
| 2029 | `0x6b51c9` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2030 | `0x6b51cd` | **CALL** | `` | `(ram, 0x41da30, 8)` | Direct function call |
| 2031 | `0x6b51cd` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x15f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x6b51cd` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x15f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0x6b51cd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x15f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0x6b51cd` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x15f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x6b51cd` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x15f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x6b51cd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x15f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x6b51cd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x6b51cd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x15f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x6b51cd` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x15f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x6b51cd` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x15f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x6b51cd` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x15f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x6b51cd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x6b51cd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x15f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2044 | `0x6b51d7` | **CALL** | `` | `(ram, 0x5485e0, 8)` | Direct function call |
| 2045 | `0x6b51d7` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x1600, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x6b51d7` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1600, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x6b51d7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1600, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x6b51d7` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1600, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x6b51d7` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1600, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x6b51d7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1600, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x6b51d7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1600, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x6b51d7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1600, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x6b51d7` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1600, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x6b51d7` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1600, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0x6b51d7` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1600, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x6b51d7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1600, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0x6b51d7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1600, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2058 | `0x6b51dd` | **CALL** | `` | `(ram, 0x436540, 8)` | Direct function call |
| 2059 | `0x6b51dd` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x1606, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x6b51dd` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1606, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x6b51dd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1606, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x6b51dd` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1606, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x6b51dd` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1606, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x6b51dd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1606, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x6b51dd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1606, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x6b51dd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1606, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x6b51dd` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1606, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x6b51dd` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1606, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x6b51dd` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1606, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x6b51dd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1606, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x6b51dd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1606, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2072 | `0x6b51e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2073 | `0x6b51e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2074 | `0x6b51e8` | **INT_ADD** | `(unique, 0x10000f25, 4)` | `(unique, 0x10000f21, 4), (const, 0x961, 4)` | Integer addition |
| 2075 | `0x6b51e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2076 | `0x6b51e8` | **CAST** | `(unique, 0x10000f21, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2077 | `0x6b51e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2078 | `0x6b51ee` | **FLOAT_MULT** | `(unique, 0x1000061c, 4)` | `(unique, 0x10000f29, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 2079 | `0x6b51ee` | **CAST** | `(unique, 0x10000f29, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2080 | `0x6b51f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x12d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2081 | `0x6b520b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000f2d, 4), (const, 0x4, 1)` | Store value to memory address |
| 2082 | `0x6b520b` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x1643, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x6b520b` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1643, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x6b520b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1643, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x6b520b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1643, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x6b520b` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1643, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x6b520b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1643, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x6b520b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1643, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x6b520b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1643, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x6b520b` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1643, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x6b520b` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1643, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x6b520b` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1643, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x6b520b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x258, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2094 | `0x6b520b` | **CAST** | `(unique, 0x10000f2d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2095 | `0x6b5212` | **INT_ADD** | `(unique, 0x10000f35, 4)` | `(unique, 0x10000f31, 4), (const, 0x962, 4)` | Integer addition |
| 2096 | `0x6b5212` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 2097 | `0x6b5212` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x1646, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x6b5212` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1646, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x6b5212` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1646, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x6b5212` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1646, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x6b5212` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1646, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x6b5212` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1646, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x6b5212` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1646, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x6b5212` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1646, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x6b5212` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1646, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x6b5212` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1646, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x6b5212` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1646, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x6b5212` | **CAST** | `(unique, 0x10000f31, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2109 | `0x6b5212` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2110 | `0x6b5218` | **INT_ADD** | `(unique, 0x10000f3d, 4)` | `(unique, 0x10000f39, 4), (const, 0x961, 4)` | Integer addition |
| 2111 | `0x6b5218` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 2112 | `0x6b5218` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x1649, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x6b5218` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1649, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x6b5218` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1649, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x6b5218` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1649, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x6b5218` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1649, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x6b5218` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1649, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x6b5218` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1649, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x6b5218` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1649, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x6b5218` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1649, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x6b5218` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1649, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x6b5218` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1649, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x6b5218` | **CAST** | `(unique, 0x10000f39, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2124 | `0x6b5218` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2125 | `0x6b521f` | **CALL** | `` | `(ram, 0x6d0530, 8), (unique, 0x1000061c, 4), (unique, 0x6...` | Direct function call |
| 2126 | `0x6b521f` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x164c, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x6b521f` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x164c, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x6b521f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x164c, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x6b521f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x164c, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x6b521f` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x164c, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x6b521f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x164c, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x6b521f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x164c, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x6b521f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x164c, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x6b521f` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x164c, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x6b521f` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x164c, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x6b521f` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x164c, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x6b521f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x164c, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x6b521f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x164c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2139 | `0x6b5224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2140 | `0x6b5224` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2141 | `0x6b522c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2142 | `0x6b5230` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2143 | `0x6b5238` | **CALL** | `(unique, 0x10000f41, 10)` | `(ram, 0x6d1230, 8), (const, 0x0, 4), (register, 0x0, 4), ...` | Direct function call |
| 2144 | `0x6b5238` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x166a, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x6b5238` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x166a, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x6b5238` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x166a, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x6b5238` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x166a, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x6b5238` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x166a, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x6b5238` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x166a, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x6b5238` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x166a, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x6b5238` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x166a, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x6b5238` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x166a, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x6b5238` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x166a, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x6b5238` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x166a, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x6b5238` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x166a, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x6b5238` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x166a, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x6b5238` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000f41, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2158 | `0x6b523f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2159 | `0x6b523f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000f4b, 4)` | P-code operation |
| 2160 | `0x6b523f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 2161 | `0x6b523f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2162 | `0x6b523f` | **CAST** | `(unique, 0x10000f4b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2163 | `0x6b5247` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 2164 | `0x6b5247` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 2165 | `0x6b5247` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x167d, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x6b5247` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x167d, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x6b5247` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x167d, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x6b5247` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x167d, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x6b5247` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x167d, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x6b5247` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x167d, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x6b5247` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x167d, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x6b5247` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x167d, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x6b5247` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x167d, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x6b5247` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x167d, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x6b5247` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x167d, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x6b5247` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2177 | `0x6b5247` | **CAST** | `(unique, 0x10000f4f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2178 | `0x6b524f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2179 | `0x6b524f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000f53, 4)` | P-code operation |
| 2180 | `0x6b524f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 2181 | `0x6b524f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2182 | `0x6b524f` | **CAST** | `(unique, 0x10000f53, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2183 | `0x6b5255` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 2184 | `0x6b5255` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 2185 | `0x6b5255` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x1696, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x6b5255` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1696, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x6b5255` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1696, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x6b5255` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1696, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x6b5255` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1696, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x6b5255` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1696, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x6b5255` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1696, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x6b5255` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1696, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x6b5255` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x1696, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x6b5255` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x1696, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x6b5255` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1696, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x6b5255` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2197 | `0x6b5255` | **CAST** | `(unique, 0x10000f57, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2198 | `0x6b525d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2199 | `0x6b525d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000f5b, 4)` | P-code operation |
| 2200 | `0x6b525d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 2201 | `0x6b525d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2202 | `0x6b525d` | **CAST** | `(unique, 0x10000f5b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2203 | `0x6b5263` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 2204 | `0x6b5263` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 2205 | `0x6b5263` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x16af, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x6b5263` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x16af, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x6b5263` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16af, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x6b5263` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x16af, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x6b5263` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x16af, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x6b5263` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x16af, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x6b5263` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16af, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x6b5263` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16af, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x6b5263` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x16af, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x6b5263` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x16af, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x6b5263` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x16af, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x6b5263` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2217 | `0x6b5263` | **CAST** | `(unique, 0x10000f5f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2218 | `0x6b5269` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2219 | `0x6b5269` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000f63, 4)` | P-code operation |
| 2220 | `0x6b5269` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 2221 | `0x6b5269` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2222 | `0x6b5269` | **CAST** | `(unique, 0x10000f63, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2223 | `0x6b526f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 2224 | `0x6b526f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 2225 | `0x6b526f` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x6b526f` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x6b526f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x6b526f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x6b526f` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x6b526f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x6b526f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x6b526f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x6b526f` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x6b526f` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x6b526f` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x16bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x6b526f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2237 | `0x6b526f` | **CAST** | `(unique, 0x10000f67, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2238 | `0x6b5275` | **CALL** | `` | `(ram, 0x6a3820, 8)` | Direct function call |
| 2239 | `0x6b5275` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x6b5275` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x6b5275` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x6b5275` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x6b5275` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x6b5275` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x6b5275` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x6b5275` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x6b5275` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x6b5275` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x6b5275` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x6b5275` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x6b5275` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2252 | `0x6b527a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2253 | `0x6b527a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x145, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2254 | `0x6b5280` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2255 | `0x6b5282` | **CBRANCH** | `` | `(ram, 0x6b528b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2256 | `0x6b5284` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 2257 | `0x6b5285` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 2258 | `0x6b5285` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x6b5285` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x6b5285` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x6b5285` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x6b5285` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x6b5285` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x6b5285` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x6b5285` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x6b5285` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x6b5285` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x6b5285` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x6b5285` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x145, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2270 | `0x6b528b` | **INT_ADD** | `(unique, 0x10000f6f, 4)` | `(unique, 0x10000f6b, 4), (const, 0x42b, 4)` | Integer addition |
| 2271 | `0x6b528b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2272 | `0x6b528b` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xde, 1)` | Bitwise AND |
| 2273 | `0x6b528b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 2274 | `0x6b528b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2275 | `0x6b528b` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x6b528b` | **MULTIEQUAL** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (ram, 0x8d3138, 4)` | SSA phi-node: merge values from multiple contro... |
| 2277 | `0x6b528b` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x6b528b` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2279 | `0x6b528b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x6b528b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2281 | `0x6b528b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x6b528b` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 2283 | `0x6b528b` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x6b528b` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 2285 | `0x6b528b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x6b528b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2287 | `0x6b528b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x6b528b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2289 | `0x6b528b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x6b528b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2291 | `0x6b528b` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x6b528b` | **MULTIEQUAL** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (ram, 0xc1cc00, 1)` | SSA phi-node: merge values from multiple contro... |
| 2293 | `0x6b528b` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x6b528b` | **MULTIEQUAL** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (ram, 0xc1cc01, 1)` | SSA phi-node: merge values from multiple contro... |
| 2295 | `0x6b528b` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x6b528b` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 2297 | `0x6b528b` | **CAST** | `(unique, 0x10000f6b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2298 | `0x6b528b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2299 | `0x6b5292` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000d03, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2300 | `0x6b5292` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 2301 | `0x6b5292` | **INT_RIGHT** | `(unique, 0x10000d03, 4)` | `(unique, 0x10000f73, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2302 | `0x6b5292` | **CAST** | `(unique, 0x10000f73, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2303 | `0x6b529e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2304 | `0x6b529e` | **COPY** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4)` | Direct copy/assignment of a value |
| 2305 | `0x6b529e` | **COPY** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1)` | Direct copy/assignment of a value |
| 2306 | `0x6b529e` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 2307 | `0x6b529e` | **COPY** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4)` | Direct copy/assignment of a value |
| 2308 | `0x6b529e` | **COPY** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4)` | Direct copy/assignment of a value |
| 2309 | `0x6b529e` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 2310 | `0x6b529e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 2311 | `0x6b529e` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 2312 | `0x6b529e` | **COPY** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1)` | Direct copy/assignment of a value |
| 2313 | `0x6b529e` | **COPY** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1)` | Direct copy/assignment of a value |
| 2314 | `0x6b529e` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2315 | `0x6b52a2` | **CALL** | `` | `(ram, 0x41da30, 8)` | Direct function call |
| 2316 | `0x6b52a2` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x6b52a2` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x6b52a2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x6b52a2` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x6b52a2` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x6b52a2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x6b52a2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x6b52a2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x6b52a2` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x6b52a2` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x6b52a2` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x6b52a2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x6b52a2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2329 | `0x6b52a8` | **CALL** | `` | `(ram, 0x437c20, 8)` | Direct function call |
| 2330 | `0x6b52a8` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2331 | `0x6b52a8` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2332 | `0x6b52a8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x6b52a8` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x6b52a8` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x6b52a8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x6b52a8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x6b52a8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x6b52a8` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x6b52a8` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x6b52a8` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x6b52a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x6b52a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2343 | `0x6b52ae` | **CALL** | `` | `(ram, 0x42fc40, 8)` | Direct function call |
| 2344 | `0x6b52ae` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x6b52ae` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x6b52ae` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x6b52ae` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x6b52ae` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x6b52ae` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x6b52ae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x6b52ae` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x6b52ae` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x6b52ae` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x6b52ae` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x6b52ae` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x6b52ae` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2357 | `0x6b52b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a3820, 8)` | Direct function call |
| 2358 | `0x6b52b8` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x6b52b8` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x6b52b8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x6b52b8` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x6b52b8` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x6b52b8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x6b52b8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x6b52b8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x6b52b8` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x6b52b8` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x6b52b8` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 2369 | `0x6b52b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x6b52b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2371 | `0x6b52bd` | **INT_ADD** | `(unique, 0x10000ec9, 4)` | `(unique, 0x10000ec5, 4), (const, 0x42a, 4)` | Integer addition |
| 2372 | `0x6b52bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2373 | `0x6b52bd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 2374 | `0x6b52bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2375 | `0x6b52bd` | **CAST** | `(unique, 0x10000ec5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2376 | `0x6b52bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ec9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2377 | `0x6b52c4` | **CBRANCH** | `` | `(ram, 0x6b52e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2378 | `0x6b52c6` | **LOAD** | `(unique, 0x10000d07, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2379 | `0x6b52c6` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000d0b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2380 | `0x6b52c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2381 | `0x6b52c6` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000d07, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2382 | `0x6b52c6` | **INT_RIGHT** | `(unique, 0x10000d0b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2383 | `0x6b52cc` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000668, 4), (const, 0x20, 4)` | Bitwise OR |
| 2384 | `0x6b52cc` | **PIECE** | `(unique, 0x10000668, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 2385 | `0x6b52ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2386 | `0x6b52ce` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x6b52ce` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x6b52ce` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x6b52ce` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x6b52ce` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x6b52ce` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x6b52ce` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x6b52ce` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x6b52ce` | **INDIRECT** | `(ram, 0xc1cc00, 1)` | `(ram, 0xc1cc00, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x6b52ce` | **INDIRECT** | `(ram, 0xc1cc01, 1)` | `(ram, 0xc1cc01, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x6b52ce` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x6b52ce` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x127, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2398 | `0x6b52d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 2399 | `0x6b52d8` | **INDIRECT** | `(ram, 0x8d3138, 4)` | `(ram, 0x8d3138, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x6b52d8` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x6b52d8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x6b52d8` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x6b52d8` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x6b52d8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)