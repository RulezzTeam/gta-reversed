_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1603 | `0x741b2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1604 | `0x741b2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1605 | `0x741b2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x741b2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x741b2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x741b2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1609 | `0x741b2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x741b2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1611 | `0x741b2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1612 | `0x741b2d` | **CBRANCH** | `` | `(ram, 0x741b4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1613 | `0x741b2f` | **INT_ADD** | `(unique, 0x10000986, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 1614 | `0x741b2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1615 | `0x741b2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000986, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1616 | `0x741b32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1617 | `0x741b34` | **CBRANCH** | `` | `(ram, 0x741b41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1618 | `0x741b36` | **INT_ADD** | `(unique, 0x10000996, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1619 | `0x741b36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1620 | `0x741b36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000996, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1621 | `0x741b39` | **INT_ADD** | `(unique, 0x1000099a, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 1622 | `0x741b39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1623 | `0x741b39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1624 | `0x741b3c` | **INT_ADD** | `(unique, 0x1000099e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1625 | `0x741b3c` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000099e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1626 | `0x741b3f` | **BRANCH** | `` | `(ram, 0x741b65, 1)` | Unconditional jump to target address |
| | | | | | |
| 1627 | `0x741b41` | **INT_ADD** | `(unique, 0x1000098a, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 1628 | `0x741b41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1629 | `0x741b41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1630 | `0x741b44` | **INT_ADD** | `(unique, 0x1000098e, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1631 | `0x741b44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1632 | `0x741b44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1633 | `0x741b47` | **INT_ADD** | `(unique, 0x10000992, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 1634 | `0x741b47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000992, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1635 | `0x741b4a` | **BRANCH** | `` | `(ram, 0x741b65, 1)` | Unconditional jump to target address |
| | | | | | |
| 1636 | `0x741b53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1637 | `0x741b55` | **CBRANCH** | `` | `(ram, 0x741b5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1638 | `0x741b57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 1639 | `0x741b59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1640 | `0x741b59` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1641 | `0x741b5c` | **BRANCH** | `` | `(ram, 0x741b65, 1)` | Unconditional jump to target address |
| | | | | | |
| 1642 | `0x741b60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1643 | `0x741b62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1644 | `0x741b62` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1645 | `0x741b62` | **COPY** | `(unique, 0x100007fa, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1646 | `0x741b65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1647 | `0x741b65` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x741b65` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x741b65` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4), (stack, 0x18, 4)...` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x741b65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1651 | `0x741b6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1652 | `0x741b6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1653 | `0x741b71` | **CBRANCH** | `` | `(ram, 0x741b7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1654 | `0x741b73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1655 | `0x741b76` | **CBRANCH** | `` | `(ram, 0x741b7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1656 | `0x741b78` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1657 | `0x741b7a` | **BRANCH** | `` | `(ram, 0x741b80, 1)` | Unconditional jump to target address |
| | | | | | |
| 1658 | `0x741b7e` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1659 | `0x741b80` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1660 | `0x741b8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1661 | `0x741b93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1662 | `0x741b93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1663 | `0x741b9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1664 | `0x741b9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1665 | `0x741ba8` | **CALL** | `` | `(ram, 0x4ac610, 8), (stack, 0xc, 4), (unique, 0x17200, 4)...` | Direct function call |
| 1666 | `0x741ba8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x741ba8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x741ba8` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x741ba8` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x741ba8` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x741ba8` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x741ba8` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x741ba8` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x741ba8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x741ba8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x741ba8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x741ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x741ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x741ba8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x741ba8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x741ba8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x741ba8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x741ba8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x741ba8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x741ba8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x741ba8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x741ba8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1688 | `0x741bad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1689 | `0x741bb1` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1690 | `0x741bba` | **CALL** | `` | `(ram, 0x4aba50, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 1691 | `0x741bba` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x741bba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x741bba` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x741bba` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x741bba` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x741bba` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x741bba` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x741bba` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x741bba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x741bba` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x7600, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x741bba` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x741bba` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x741bba` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x741bba` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x741bba` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x741bba` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x741bba` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x741bba` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x741bba` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x741bba` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x741bba` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x741bba` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x741bba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x741bba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1715 | `0x741bc1` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffff7c, 4), (stac...` | Direct function call |
| 1716 | `0x741bc1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x741bc1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x741bc1` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x741bc1` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x741bc1` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x741bc1` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x741bc1` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x741bc1` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x741bc1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x741bc1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x741bc1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x741bc1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x741bc1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x741bc1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x741bc1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x741bc1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x741bc1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x741bc1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x741bc1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x741bc1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x741bc1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x741bc1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1738 | `0x741bd5` | **CALL** | `` | `(ram, 0x4ac720, 8)` | Direct function call |
| 1739 | `0x741bd5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x741bd5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x741bd5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x741bd5` | **INDIRECT** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x741bd5` | **INDIRECT** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x741bd5` | **INDIRECT** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x741bd5` | **INDIRECT** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x741bd5` | **INDIRECT** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x741bd5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x741bd5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x741bd5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x741bd5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x741bd5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x741bd5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x741bd5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x741bd5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x741bd5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x741bd5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x741bd5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x741bd5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x741bd5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x741bd5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1761 | `0x741bdc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1762 | `0x741bdc` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1763 | `0x741bdc` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1764 | `0x741bdc` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 1765 | `0x741bdc` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 1766 | `0x741bdc` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 1767 | `0x741bdc` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 1768 | `0x741bdc` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 1769 | `0x741bdc` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |
| 1770 | `0x741bdc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1771 | `0x741bdc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1772 | `0x741be3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1773 | `0x741bee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1774 | `0x741bee` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1775 | `0x741bee` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1776 | `0x741bee` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 1777 | `0x741bee` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 1778 | `0x741bee` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 1779 | `0x741bee` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 1780 | `0x741bee` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 1781 | `0x741bee` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |
| 1782 | `0x741bee` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1783 | `0x741bee` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1784 | `0x741bee` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1785 | `0x741bee` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1786 | `0x741bee` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 1787 | `0x741bee` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 1788 | `0x741bee` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 1789 | `0x741bee` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 1790 | `0x741bee` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |
| 1791 | `0x741bee` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 1792 | `0x741bee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1793 | `0x741bee` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1794 | `0x741bee` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1795 | `0x741bee` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 1796 | `0x741bee` | **COPY** | `(ram, 0xc8a83c, 4)` | `(ram, 0xc8a83c, 4)` | Direct copy/assignment of a value |
| 1797 | `0x741bee` | **COPY** | `(ram, 0xc8a84c, 1)` | `(ram, 0xc8a84c, 1)` | Direct copy/assignment of a value |
| 1798 | `0x741bee` | **COPY** | `(ram, 0xc8a84d, 1)` | `(ram, 0xc8a84d, 1)` | Direct copy/assignment of a value |
| 1799 | `0x741bee` | **COPY** | `(ram, 0xc8a84e, 1)` | `(ram, 0xc8a84e, 1)` | Direct copy/assignment of a value |
| 1800 | `0x741bee` | **COPY** | `(ram, 0xc8a85c, 4)` | `(ram, 0xc8a85c, 4)` | Direct copy/assignment of a value |
| 1801 | `0x741bee` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 1802 | `0x741bee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |