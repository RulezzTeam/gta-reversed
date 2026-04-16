_Part 3 of 11_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1617 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x52a1d2` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x52a1d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1623 | `0x52a1d6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 1624 | `0x52a1d6` | **INT_ADD** | `(unique, 0x10000e23, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 1625 | `0x52a1d6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1626 | `0x52a1d6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000e23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1627 | `0x52a1de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1628 | `0x52a1e2` | **CBRANCH** | `` | `(ram, 0x52a2bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1629 | `0x52a1e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1630 | `0x52a1ec` | **CBRANCH** | `` | `(ram, 0x52a1f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1631 | `0x52a1f1` | **BRANCH** | `` | `(ram, 0x52a2c0, 1)` | Unconditional jump to target address |
| 1632 | `0x52a1f1` | **COPY** | `(unique, 0x10000afa, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 1633 | `0x52a1f1` | **COPY** | `(unique, 0x10000c6e, 2)` | `(unique, 0x10000afa, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1634 | `0x52a1f6` | **INT_ADD** | `(unique, 0x10000e27, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 1635 | `0x52a1f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1636 | `0x52a1f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1637 | `0x52a1fc` | **INT_ADD** | `(unique, 0x10000e2b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 1638 | `0x52a1fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1639 | `0x52a1fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1640 | `0x52a1ff` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 1641 | `0x52a202` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1642 | `0x52a205` | **CBRANCH** | `` | `(ram, 0x52a2aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1643 | `0x52a20b` | **INT_ADD** | `(unique, 0x10000e2f, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 1644 | `0x52a20b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1645 | `0x52a20b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1646 | `0x52a211` | **INT_ADD** | `(unique, 0x10000e33, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| 1647 | `0x52a211` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1648 | `0x52a21c` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1649 | `0x52a220` | **BRANCH** | `` | `(ram, 0x52a226, 1)` | Unconditional jump to target address |
| | | | | | |
| 1650 | `0x52a226` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000e37, 4), (const, 0x4, 4)` | Integer multiplication |
| 1651 | `0x52a226` | **INT_ADD** | `(unique, 0x10000e3f, 4)` | `(unique, 0x10000e3b, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1652 | `0x52a226` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1653 | `0x52a226` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x52a226` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x52a226` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x52a226` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x52a226` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x52a226` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(register, 0x0, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1690 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1691 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1692 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 1693 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x52a226` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x52a226` | **CAST** | `(unique, 0x10000e37, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 1698 | `0x52a226` | **CAST** | `(unique, 0x10000e3b, 4)` | `(stack, 0x34, 4)` | Type cast without changing bit representation |
| 1699 | `0x52a226` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1700 | `0x52a229` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1701 | `0x52a22b` | **CBRANCH** | `` | `(ram, 0x52a298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1702 | `0x52a23b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x44c, 4)` | Direct function call |
| 1703 | `0x52a23b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x52a23b` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x52a23b` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x52a23b` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x52a23b` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x52a23b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x52a23b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x52a23b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x52a23b` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x52a23b` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x52a23b` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x52a23b` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x52a23b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x52a23b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x52a23b` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x52a23b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x52a23b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x52a23b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x52a23b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x52a23b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x52a23b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x52a23b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x52a23b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x52a23b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x52a23b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x52a23b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x52a23b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x52a23b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x52a23b` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x52a23b` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x52a23b` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x52a23b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x52a23b` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x52a23b` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x52a23b` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x52a23b` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x52a23b` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x52a23b` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x52a23b` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x52a23b` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x52a23b` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x52a23b` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x52a23b` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x52a23b` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1d6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1747 | `0x52a240` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1748 | `0x52a242` | **CBRANCH** | `` | `(ram, 0x52a298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1749 | `0x52a244` | **INT_ADD** | `(unique, 0x10000e43, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 1750 | `0x52a244` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1751 | `0x52a244` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1752 | `0x52a249` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1753 | `0x52a249` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x52a249` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x52a249` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x52a249` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x52a249` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x52a249` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x52a249` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x52a249` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x52a249` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x52a249` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x52a249` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x52a249` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x52a249` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x52a249` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x52a249` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x52a249` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x52a249` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x52a249` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x52a249` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x52a249` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x52a249` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x52a249` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x52a249` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x52a249` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x52a249` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x52a249` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x52a249` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x52a249` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x52a249` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x52a249` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x52a249` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x52a249` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x52a249` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x52a249` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x52a249` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x52a249` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x52a249` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x52a249` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x52a249` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x52a249` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x52a249` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x52a249` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x52a249` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x52a249` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1d7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1797 | `0x52a251` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1798 | `0x52a253` | **CBRANCH** | `` | `(ram, 0x52a298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1799 | `0x52a255` | **INT_ADD** | `(unique, 0x10000e47, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1800 | `0x52a255` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1801 | `0x52a255` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1802 | `0x52a258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1803 | `0x52a25a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1804 | `0x52a25d` | **CBRANCH** | `` | `(ram, 0x52a262, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1805 | `0x52a25f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1806 | `0x52a262` | **INT_ADD** | `(unique, 0x10000e4b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1807 | `0x52a262` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1808 | `0x52a262` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x52a262` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1810 | `0x52a265` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1811 | `0x52a267` | **CBRANCH** | `` | `(ram, 0x52a26e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1812 | `0x52a269` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1813 | `0x52a26c` | **BRANCH** | `` | `(ram, 0x52a271, 1)` | Unconditional jump to target address |
| | | | | | |
| 1814 | `0x52a26e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1815 | `0x52a271` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1816 | `0x52a273` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1817 | `0x52a278` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1818 | `0x52a278` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x52a278` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x52a278` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x52a278` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x52a278` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x52a278` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x52a278` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x52a278` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x52a278` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x52a278` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x52a278` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x52a278` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x52a278` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x52a278` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x52a278` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x52a278` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x52a278` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x52a278` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x52a278` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x52a278` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x52a278` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x52a278` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x52a278` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x52a278` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x52a278` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x52a278` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x52a278` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x52a278` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x52a278` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x52a278` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x52a278` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x52a278` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x52a278` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x52a278` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x52a278` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x52a278` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x52a278` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x52a278` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x52a278` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x52a278` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x52a278` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x52a278` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x52a278` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x52a278` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1dcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1862 | `0x52a282` | **CALL** | `(unique, 0x10000e4f, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1863 | `0x52a282` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x52a282` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x52a282` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x52a282` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x52a282` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x52a282` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x52a282` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x52a282` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x52a282` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x52a282` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x52a282` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x52a282` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x52a282` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x52a282` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x52a282` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x52a282` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x52a282` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x52a282` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x52a282` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x52a282` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x52a282` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x52a282` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x52a282` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x52a282` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x52a282` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x52a282` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x52a282` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x52a282` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x52a282` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x52a282` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x52a282` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x52a282` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x52a282` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x52a282` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x52a282` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x52a282` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x52a282` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x52a282` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x52a282` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x52a282` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x52a282` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x52a282` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x52a282` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x52a282` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1dd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x52a282` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000e4f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1908 | `0x52a287` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40800000, 4)` | P-code operation |
| 1909 | `0x52a287` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 1910 | `0x52a292` | **CBRANCH** | `` | `(ram, 0x52a4e3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1911 | `0x52a298` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1912 | `0x52a298` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1913 | `0x52a298` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4...` | SSA phi-node: merge values from multiple contro... |
| 1914 | `0x52a298` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1915 | `0x52a298` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 1916 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 1917 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1918 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1922 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 1923 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1924 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 1926 | `0x52a298` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1928 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1930 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1932 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1933 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1934 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1935 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1936 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1937 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1938 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1939 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1940 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1941 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1942 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1943 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1944 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1945 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1946 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1947 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1948 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1949 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1950 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1951 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1952 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1954 | `0x52a298` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1955 | `0x52a29c` | **INT_ADD** | `(unique, 0x10000e65, 4)` | `(unique, 0x10000e61, 4), (const, 0x1, 4)` | Integer addition |
| 1956 | `0x52a29c` | **CAST** | `(unique, 0x10000e61, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 1957 | `0x52a29c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000e65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1958 | `0x52a2a4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000e69, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 1959 | `0x52a2a4` | **CBRANCH** | `` | `(ram, 0x52a222, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1960 | `0x52a2a4` | **CAST** | `(unique, 0x10000e69, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1961 | `0x52a2aa` | **INT_ADD** | `(unique, 0x10000e6d, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 1962 | `0x52a2aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1963 | `0x52a2aa` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1964 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1965 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1966 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1967 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1968 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 1969 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1970 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1971 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1972 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 1973 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 1974 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1975 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1976 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 1977 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 1978 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1979 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1980 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1984 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1986 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1987 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1988 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1989 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 1990 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1991 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 1992 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1993 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 1994 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 1995 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 1996 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1997 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1998 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1999 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2000 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 2001 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2002 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 2003 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2004 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 2005 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2006 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 2007 | `0x52a2aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2008 | `0x52a2ae` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2009 | `0x52a2b4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x17e, 4)` | Integer addition |
| 2010 | `0x52a2b4` | **INT_ADD** | `(unique, 0x10000e71, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 2011 | `0x52a2b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 2012 | `0x52a2b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x52a2b4` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1e2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x52a2b4` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x1e2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x52a2b4` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x1e2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x52a2b4` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1e2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1e2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1e2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1e2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1e2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1e2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1e2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x52a2b4` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1e2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x52a2b4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000e71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2027 | `0x52a2bc` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x1d, 2)` | Direct copy/assignment of a value |
| 2028 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2031 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2032 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 2033 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2034 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2035 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2036 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 2037 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 2038 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2039 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2040 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2041 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 2042 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2043 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2044 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2045 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2046 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2047 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2048 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2049 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2050 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2051 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2052 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2053 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2054 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 2055 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 2056 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2057 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 2059 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 2060 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 2061 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2062 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2063 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2068 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 2069 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2070 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 2071 | `0x52a2bc` | **COPY** | `(unique, 0x10000c70, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2072 | `0x52a2c7` | **INT_ADD** | `(unique, 0x10000e75, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 2073 | `0x52a2c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2074 | `0x52a2c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2075 | `0x52a2c7` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (unique, 0x10000afa, 2), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 2076 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2077 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2078 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4...` | SSA phi-node: merge values from multiple contro... |
| 2079 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2080 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 2081 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 2082 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 2083 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2084 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 2085 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 2086 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2087 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(unique, 0x10000c6c, 2), (unique, 0x10000c6e, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2088 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2089 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2090 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 2091 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 2092 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2093 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2094 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2095 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2096 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2097 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2098 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2099 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2100 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2101 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2104 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2105 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2106 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2107 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2108 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2109 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2110 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2111 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2112 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2113 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2114 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2115 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2116 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2117 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2118 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2119 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2120 | `0x52a2c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2121 | `0x52a2cb` | **CBRANCH** | `` | `(ram, 0x52a4aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2122 | `0x52a2d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2123 | `0x52a2d5` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2124 | `0x52a2d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2125 | `0x52a2db` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2126 | `0x52a2dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2127 | `0x52a2e1` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2128 | `0x52a2e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2129 | `0x52a2e7` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2130 | `0x52a2e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2131 | `0x52a2ed` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2132 | `0x52a2ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2133 | `0x52a2f3` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2134 | `0x52a2f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0xb, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2135 | `0x52a2f9` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2136 | `0x52a2fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x1c, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2137 | `0x52a2ff` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2138 | `0x52a301` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x23, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2139 | `0x52a305` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2140 | `0x52a307` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x12, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2141 | `0x52a30b` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2142 | `0x52a30d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2143 | `0x52a311` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2144 | `0x52a318` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2145 | `0x52a31a` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2146 | `0x52a31e` | **CALL** | `` | `(ram, 0x50bd40, 8)` | Direct function call |
| 2147 | `0x52a31e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x52a31e` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x52a31e` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x52a31e` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x52a31e` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x52a31e` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x52a31e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x52a31e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x52a31e` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x52a31e` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x52a31e` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x52a31e` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x52a31e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x52a31e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x52a31e` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x52a31e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x52a31e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x52a31e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x52a31e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x52a31e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x52a31e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x52a31e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x52a31e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x52a31e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x52a31e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x52a31e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x52a31e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x52a31e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x52a31e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x52a31e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x52a31e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x52a31e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x52a31e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x52a31e` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x52a31e` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x52a31e` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x52a31e` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x52a31e` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x52a31e` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x52a31e` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x52a31e` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x52a31e` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x52a31e` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x52a31e` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2191 | `0x52a323` | **INT_ADD** | `(unique, 0x10000e79, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 2192 | `0x52a323` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2193 | `0x52a323` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2194 | `0x52a323` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2195 | `0x52a323` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2196 | `0x52a323` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4...` | SSA phi-node: merge values from multiple contro... |
| 2197 | `0x52a323` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2198 | `0x52a323` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 2199 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 2200 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 2201 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2202 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 2203 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 2204 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2205 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2206 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2207 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 2208 | `0x52a323` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 2209 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2210 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2211 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2212 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2213 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2214 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2215 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2216 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2217 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2218 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2219 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2220 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2221 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2222 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2223 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2224 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2225 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2226 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2227 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2228 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2229 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2230 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2231 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2232 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2233 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2234 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2235 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2236 | `0x52a323` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2237 | `0x52a323` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2238 | `0x52a327` | **INT_ADD** | `(unique, 0x10000e7d, 4)` | `(register, 0x18, 4), (const, 0xc38, 4)` | Integer addition |
| 2239 | `0x52a327` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2240 | `0x52a327` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2241 | `0x52a32e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2242 | `0x52a334` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x180, 4)` | Integer addition |
| 2243 | `0x52a334` | **INT_ADD** | `(unique, 0x10000e81, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 2244 | `0x52a334` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 2245 | `0x52a334` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x52a334` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x52a334` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x52a334` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x52a334` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x52a334` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x52a334` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x52a334` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x52a334` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x52a334` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x52a334` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x52a334` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x52a334` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x52a334` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x52a334` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000e81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2260 | `0x52a342` | **INT_ADD** | `(unique, 0x10000e85, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 2261 | `0x52a342` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2262 | `0x52a342` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2263 | `0x52a342` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2264 | `0x52a346` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2265 | `0x52a34c` | **INT_ADD** | `(unique, 0x10000e89, 4)` | `(register, 0x18, 4), (const, 0x2a, 4)` | Integer addition |
| 2266 | `0x52a34c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 2267 | `0x52a34c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x52a34c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x52a34c` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x52a34c` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x52a34c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x52a34c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x52a34c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x52a34c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x52a34c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x52a34c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x52a34c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x52a34c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(unique, 0x17100, 2), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x52a34c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x52a34c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x52a34c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x52a34c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2283 | `0x52a350` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x17e, 4)` | Integer addition |
| 2284 | `0x52a350` | **INT_ADD** | `(unique, 0x10000e8d, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 2285 | `0x52a350` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 2286 | `0x52a350` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x52a350` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2288 | `0x52a350` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x52a350` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x52a350` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x52a350` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x52a350` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x52a350` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x52a350` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x52a350` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x52a350` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x52a350` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x52a350` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x52a350` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x52a350` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x52a350` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000e8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2302 | `0x52a358` | **INT_ADD** | `(unique, 0x10000e91, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 2303 | `0x52a358` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2304 | `0x52a358` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2305 | `0x52a358` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2306 | `0x52a35c` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2307 | `0x52a362` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2c8, 4)` | Integer addition |
| 2308 | `0x52a362` | **INT_ADD** | `(unique, 0x10000e95, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 2309 | `0x52a362` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000e95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2310 | `0x52a369` | **INT_ADD** | `(unique, 0x10000e99, 4)` | `(register, 0x18, 4), (const, 0x860, 4)` | Integer addition |
| 2311 | `0x52a369` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2312 | `0x52a36f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 2313 | `0x52a371` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2314 | `0x52a371` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 2315 | `0x52a371` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x52a371` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x52a371` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x52a371` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x52a371` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x52a371` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x52a371` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x52a371` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 2323 | `0x52a371` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 2324 | `0x52a371` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 2325 | `0x52a371` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 2326 | `0x52a371` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 2327 | `0x52a371` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 2328 | `0x52a371` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2329 | `0x52a373` | **INT_ADD** | `(unique, 0x10000e9d, 4)` | `(register, 0x18, 4), (const, 0x864, 4)` | Integer addition |
| 2330 | `0x52a373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2331 | `0x52a373` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2332 | `0x52a376` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2333 | `0x52a376` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x52a376` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x52a376` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x52a376` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x52a376` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x52a376` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x52a376` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x52a376` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x52a376` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x52a376` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x52a376` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x52a376` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x52a376` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x52a376` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x52a376` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x52a376` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2349 | `0x52a379` | **INT_ADD** | `(unique, 0x10000ea1, 4)` | `(register, 0x18, 4), (const, 0x868, 4)` | Integer addition |
| 2350 | `0x52a379` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2351 | `0x52a379` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2352 | `0x52a37c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2353 | `0x52a37c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x52a37c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x52a37c` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x52a37c` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x52a37c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x52a37c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x52a37c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2360 | `0x52a37c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2361 | `0x52a37c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2362 | `0x52a37c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x52a37c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x52a37c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x52a37c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x52a37c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x52a37c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x52a37c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2369 | `0x52a37f` | **INT_ADD** | `(unique, 0x10000ea5, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 2370 | `0x52a37f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2371 | `0x52a37f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2372 | `0x52a37f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2373 | `0x52a383` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2374 | `0x52a389` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 2375 | `0x52a389` | **INT_ADD** | `(unique, 0x10000ea9, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 2376 | `0x52a389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2377 | `0x52a389` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ea9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2378 | `0x52a390` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2379 | `0x52a392` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 2380 | `0x52a392` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 2381 | `0x52a399` | **CBRANCH** | `` | `(ram, 0x52a3a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2382 | `0x52a39c` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x7d00, 4)` | Direct function call |
| 2383 | `0x52a39c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x52a39c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x52a39c` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x52a39c` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2387 | `0x52a39c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2388 | `0x52a39c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x52a39c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x52a39c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x52a39c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x52a39c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x52a39c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x52a39c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x52a39c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2396 | `0x52a39c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2397 | `0x52a39c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2398 | `0x52a39c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x52a39c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x52a39c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x52a39c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x52a39c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x52a39c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x52a39c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x52a39c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2406 | `0x52a39c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2407 | `0x52a39c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2408 | `0x52a39c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2409 | `0x52a39c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2410 | `0x52a39c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2411 | `0x52a39c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2412 | `0x52a39c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2413 | `0x52a39c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2414 | `0x52a39c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2415 | `0x52a39c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2416 | `0x52a39c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2417 | `0x52a39c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2418 | `0x52a39c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2419 | `0x52a39c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2420 | `0x52a39c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2421 | `0x52a39c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2422 | `0x52a39c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2423 | `0x52a39c` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2424 | `0x52a39c` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x52a39c` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x52a39c` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2427 | `0x52a3a1` | **INT_ADD** | `(unique, 0x10000ead, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 2428 | `0x52a3a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2429 | `0x52a3a1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2430 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2431 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2432 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2433 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2434 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 2435 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2436 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2437 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2438 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 2439 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 2440 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2441 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 2442 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2443 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2444 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 2445 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2446 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2447 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2448 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2449 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2450 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2451 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2452 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2453 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2454 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2455 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2456 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2457 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 2458 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 2459 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2460 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2461 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 2462 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 2463 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 2464 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2465 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2466 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2467 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 2468 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2469 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 2470 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2471 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 2472 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2473 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 2474 | `0x52a3a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ead, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2475 | `0x52a3a5` | **INT_ADD** | `(unique, 0x10000eb1, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 2476 | `0x52a3a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2477 | `0x52a3a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eb1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2478 | `0x52a3ab` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2479 | `0x52a3b1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer addition |
| 2480 | `0x52a3b1` | **INT_ADD** | `(unique, 0x10000eb5, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 2481 | `0x52a3b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2482 | `0x52a3b1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x52a3b1` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x52a3b1` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x52a3b1` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x52a3b1` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x52a3b1` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x52a3b1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000eb5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2498 | `0x52a3b8` | **INT_ADD** | `(unique, 0x10000eb9, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 2499 | `0x52a3b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2500 | `0x52a3b8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2501 | `0x52a3b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2502 | `0x52a3bc` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 2503 | `0x52a3c9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 2504 | `0x52a3c9` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 2505 | `0x52a3d1` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x7d00, 4)` | Direct function call |
| 2506 | `0x52a3d1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x52a3d1` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)