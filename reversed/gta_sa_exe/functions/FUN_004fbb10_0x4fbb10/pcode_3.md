_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1579 | `0x4fc323` | **INT_ADD** | `(unique, 0x10000c19, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 1580 | `0x4fc323` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1581 | `0x4fc323` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x4fc323` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x4fc323` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x4fc323` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x4fc323` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x4fc323` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x4fc323` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x4fc323` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1589 | `0x4fc329` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1590 | `0x4fc32b` | **CBRANCH** | `` | `(ram, 0x4fbe4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1591 | `0x4fc334` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 1592 | `0x4fc334` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x4fc334` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x4fc334` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x4fc334` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x4fc334` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x4fc334` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x4fc334` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1599 | `0x4fc33f` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 1600 | `0x4fc33f` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x4fc33f` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x4fc33f` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x4fc33f` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x4fc33f` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x4fc33f` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x4fc33f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1607 | `0x4fc344` | **INT_ADD** | `(unique, 0x10000c1d, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 1608 | `0x4fc344` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1609 | `0x4fc344` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x4fc344` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x4fc344` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x4fc344` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x4fc344` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x4fc344` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x4fc344` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x4fc344` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1617 | `0x4fc34a` | **BRANCH** | `` | `(ram, 0x4fbe4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1618 | `0x4fc34f` | **INT_ADD** | `(unique, 0x10000bf5, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 1619 | `0x4fc34f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1620 | `0x4fc34f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bf5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1621 | `0x4fc357` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1622 | `0x4fc359` | **CBRANCH** | `` | `(ram, 0x4fc374, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1623 | `0x4fc35e` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 1624 | `0x4fc35e` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x4fc35e` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x4fc35e` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x4fc35e` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x4fc35e` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x4fc35e` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x4fc35e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x4fc35e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1632 | `0x4fc369` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 1633 | `0x4fc369` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x4fc369` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x4fc369` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x4fc369` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x4fc369` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x4fc369` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x4fc369` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x4fc369` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1641 | `0x4fc36e` | **INT_ADD** | `(unique, 0x10000bf9, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 1642 | `0x4fc36e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1643 | `0x4fc36e` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x4fc36e` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x4fc36e` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x4fc36e` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x4fc36e` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x4fc36e` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x4fc36e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x4fc36e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bf9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1651 | `0x4fc374` | **INT_ADD** | `(unique, 0x10000bfd, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 1652 | `0x4fc374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1653 | `0x4fc374` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x4fc374` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x4fc374` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x4fc374` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x4fc374` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x4fc374` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x4fc374` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x4fc374` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x4fc374` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bfd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1662 | `0x4fc37a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1663 | `0x4fc37c` | **CBRANCH** | `` | `(ram, 0x4fc397, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1664 | `0x4fc381` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 1665 | `0x4fc381` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x4fc381` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x4fc381` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x4fc381` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x4fc381` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x4fc381` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x4fc381` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x4fc381` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1673 | `0x4fc38c` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 1674 | `0x4fc38c` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x4fc38c` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x4fc38c` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x4fc38c` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x4fc38c` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x4fc38c` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x4fc38c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x4fc38c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1682 | `0x4fc391` | **INT_ADD** | `(unique, 0x10000c01, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 1683 | `0x4fc391` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1684 | `0x4fc391` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x4fc391` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x4fc391` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x4fc391` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x4fc391` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x4fc391` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x4fc391` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x4fc391` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1692 | `0x4fc397` | **INT_ADD** | `(unique, 0x10000c05, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 1693 | `0x4fc397` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1694 | `0x4fc397` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x4fc397` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x4fc397` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x4fc397` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1698 | `0x4fc397` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1699 | `0x4fc397` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1700 | `0x4fc397` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x4fc397` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1702 | `0x4fc397` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1703 | `0x4fc39d` | **INT_EQUAL** | `(unique, 0x10000aaa, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1704 | `0x4fc39f` | **CBRANCH** | `` | `(ram, 0x4fc3ad, 1), (unique, 0x10000aaa, 1)` | Conditional branch based on boolean condition |
| 1705 | `0x4fc39f` | **MULTIEQUAL** | `(unique, 0x10000aab, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 1706 | `0x4fc39f` | **MULTIEQUAL** | `(unique, 0x10000aad, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1707 | `0x4fc39f` | **MULTIEQUAL** | `(unique, 0x10000aaf, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1708 | `0x4fc39f` | **MULTIEQUAL** | `(unique, 0x10000ab3, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1709 | `0x4fc39f` | **MULTIEQUAL** | `(unique, 0x10000ab7, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1710 | `0x4fc39f` | **MULTIEQUAL** | `(unique, 0x10000abb, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1711 | `0x4fc39f` | **MULTIEQUAL** | `(unique, 0x10000abf, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1712 | `0x4fc39f` | **MULTIEQUAL** | `(unique, 0x10000ac3, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1713 | `0x4fc39f` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1714 | `0x4fc3a1` | **INT_ADD** | `(unique, 0x10000d65, 4)` | `(register, 0x4, 4), (const, 0xaa, 4)` | Integer addition |
| 1715 | `0x4fc3a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 1716 | `0x4fc3a1` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(unique, 0x10000aab, 2), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x4fc3a1` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(unique, 0x10000aad, 2), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x4fc3a1` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(unique, 0x10000aaf, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x4fc3a1` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(unique, 0x10000ab3, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x4fc3a1` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(unique, 0x10000ab7, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x4fc3a1` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(unique, 0x10000abb, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x4fc3a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000abf, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x4fc3a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1724 | `0x4fc3a8` | **CALL** | `` | `(ram, 0x4fc8fe, 8), (unique, 0x10000ac3, 4)` | Direct function call |
| 1725 | `0x4fc3a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1726 | `0x4fc3a8` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x4fc3a8` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 1728 | `0x4fc3a8` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x4fc3a8` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 1730 | `0x4fc3a8` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x4fc3a8` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 1732 | `0x4fc3a8` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x4fc3a8` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 1734 | `0x4fc3a8` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x4fc3a8` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 1736 | `0x4fc3a8` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x4fc3a8` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 1738 | `0x4fc3a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x4fc3a8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1740 | `0x4fc413` | **INT_ADD** | `(unique, 0x10000bc7, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1741 | `0x4fc413` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1742 | `0x4fc413` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 1743 | `0x4fc413` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1744 | `0x4fc413` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1745 | `0x4fc413` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1746 | `0x4fc413` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1747 | `0x4fc413` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1748 | `0x4fc413` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1749 | `0x4fc413` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1750 | `0x4fc41e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8cbc54, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 1751 | `0x4fc41e` | **CBRANCH** | `` | `(ram, 0x4fc471, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1752 | `0x4fc420` | **INT_ADD** | `(unique, 0x10000bcb, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 1753 | `0x4fc420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1754 | `0x4fc420` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bcb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1755 | `0x4fc428` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1756 | `0x4fc42a` | **CBRANCH** | `` | `(ram, 0x4fc445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1757 | `0x4fc42f` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 1758 | `0x4fc42f` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x4fc42f` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x4fc42f` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x4fc42f` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x4fc42f` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x4fc42f` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x4fc42f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1765 | `0x4fc43a` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 1766 | `0x4fc43a` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x4fc43a` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x4fc43a` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x4fc43a` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x4fc43a` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x4fc43a` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x4fc43a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1773 | `0x4fc43f` | **INT_ADD** | `(unique, 0x10000bcf, 4)` | `(register, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 1774 | `0x4fc43f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1775 | `0x4fc43f` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x4fc43f` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x4fc43f` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x4fc43f` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x4fc43f` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x4fc43f` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x4fc43f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x4fc43f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1783 | `0x4fc445` | **INT_ADD** | `(unique, 0x10000bd3, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 1784 | `0x4fc445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1785 | `0x4fc445` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 1786 | `0x4fc445` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1787 | `0x4fc445` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1788 | `0x4fc445` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1789 | `0x4fc445` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1790 | `0x4fc445` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1791 | `0x4fc445` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1792 | `0x4fc445` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bd3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1793 | `0x4fc44b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1794 | `0x4fc44d` | **CBRANCH** | `` | `(ram, 0x4fbd9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1795 | `0x4fc456` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 1796 | `0x4fc456` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x4fc456` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x4fc456` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x4fc456` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x4fc456` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x4fc456` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x4fc456` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1803 | `0x4fc461` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 1804 | `0x4fc461` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x4fc461` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x4fc461` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x4fc461` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x4fc461` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x4fc461` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x4fc461` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1811 | `0x4fc466` | **INT_ADD** | `(unique, 0x10000bd7, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 1812 | `0x4fc466` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1813 | `0x4fc466` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x4fc466` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x4fc466` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x4fc466` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x4fc466` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x4fc466` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x4fc466` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x4fc466` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bd7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1821 | `0x4fc46c` | **BRANCH** | `` | `(ram, 0x4fbd9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1822 | `0x4fc471` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2...` | SSA phi-node: merge values from multiple contro... |
| 1823 | `0x4fc471` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1824 | `0x4fc471` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4...` | SSA phi-node: merge values from multiple contro... |
| 1825 | `0x4fc471` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4...` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x4fc471` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4...` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x4fc471` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4...` | SSA phi-node: merge values from multiple contro... |
| 1828 | `0x4fc471` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1829 | `0x4fc476` | **CALL** | `(unique, 0x10000c25, 10)` | `(ram, 0x4f5d00, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 1830 | `0x4fc476` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x4fc476` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x4fc476` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x4fc476` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x4fc476` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x4fc476` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x4fc476` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x4fc476` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c25, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1838 | `0x4fc47c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1839 | `0x4fc482` | **CALL** | `(unique, 0x10000c2f, 10)` | `(ram, 0x4f8070, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 1840 | `0x4fc482` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x4fc482` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x4fc482` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x4fc482` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x4fc482` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x4fc482` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x4fc482` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x4fc482` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x4fc482` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c2f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1849 | `0x4fc488` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1850 | `0x4fc48f` | **CALL** | `` | `(ram, 0x4f56d0, 8), (const, 0x2, 4), (unique, 0xa900, 4),...` | Direct function call |
| 1851 | `0x4fc48f` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x4fc48f` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x4fc48f` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x4fc48f` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x4fc48f` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x4fc48f` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x4fc48f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1858 | `0x4fc495` | **INT_ADD** | `(unique, 0x10000c39, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 1859 | `0x4fc495` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 1)` | Store value to memory address |
| 1860 | `0x4fc495` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x4fc495` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x4fc495` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x4fc495` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x4fc495` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x4fc495` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x4fc495` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x4fc495` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1868 | `0x4fc49f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1869 | `0x4fc49f` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 1870 | `0x4fc49f` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 1871 | `0x4fc49f` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 1872 | `0x4fc49f` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 1873 | `0x4fc49f` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 1874 | `0x4fc49f` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 1875 | `0x4fc49f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1876 | `0x4fc4a5` | **CALL** | `(unique, 0x10000baf, 10)` | `(ram, 0x4f5d00, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 1877 | `0x4fc4a5` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x4fc4a5` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x4fc4a5` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x4fc4a5` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x4fc4a5` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x4fc4a5` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x4fc4a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x4fc4a5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000baf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1885 | `0x4fc4ab` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1886 | `0x4fc4b3` | **CALL** | `(unique, 0x10000bb9, 10)` | `(ram, 0x4f8070, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 1887 | `0x4fc4b3` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x4fc4b3` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x4fc4b3` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x4fc4b3` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x4fc4b3` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x4fc4b3` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x4fc4b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x4fc4b3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x4fc4b3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000bb9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1896 | `0x4fc4b9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1897 | `0x4fc4c0` | **CALL** | `` | `(ram, 0x4f56d0, 8), (const, 0x2, 4), (unique, 0xa900, 4),...` | Direct function call |
| 1898 | `0x4fc4c0` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x4fc4c0` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x4fc4c0` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x4fc4c0` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x4fc4c0` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x4fc4c0` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x4fc4c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1905 | `0x4fc4c6` | **INT_ADD** | `(unique, 0x10000bc3, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 1906 | `0x4fc4c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 1)` | Store value to memory address |
| 1907 | `0x4fc4c6` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x4fc4c6` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x4fc4c6` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x4fc4c6` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x4fc4c6` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x4fc4c6` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x4fc4c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x4fc4c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1915 | `0x4fc4d0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1916 | `0x4fc4d0` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 1917 | `0x4fc4d0` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 1918 | `0x4fc4d0` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 1919 | `0x4fc4d0` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 1920 | `0x4fc4d0` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 1921 | `0x4fc4d0` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 1922 | `0x4fc4d0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1923 | `0x4fc4d3` | **INT_ADD** | `(unique, 0x10000d9d, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 1924 | `0x4fc4d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1925 | `0x4fc4d3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 1926 | `0x4fc4d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1927 | `0x4fc4d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1928 | `0x4fc4da` | **CBRANCH** | `` | `(ram, 0x4fc4fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1929 | `0x4fc4de` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1930 | `0x4fc4e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0x4fc4e0` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 1932 | `0x4fc4e0` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1933 | `0x4fc4e0` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 1934 | `0x4fc4e0` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 1935 | `0x4fc4e0` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1936 | `0x4fc4e0` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 1937 | `0x4fc4e0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1938 | `0x4fc4e3` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 1939 | `0x4fc4e3` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xf44, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x4fc4e3` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xf44, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x4fc4e3` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x4fc4e3` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x4fc4e3` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x4fc4e3` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x4fc4e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1946 | `0x4fc4e8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1947 | `0x4fc4e9` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1948 | `0x4fc4ed` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 1949 | `0x4fc4ed` | **CBRANCH** | `` | `(ram, 0x4fc4e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1950 | `0x4fc4f2` | **INT_ADD** | `(unique, 0x10000da1, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 1951 | `0x4fc4f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 1952 | `0x4fc4f2` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xf67, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x4fc4f2` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xf67, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x4fc4f2` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x4fc4f2` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x4fc4f2` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x4fc4f2` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x4fc4f2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x4fc4f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1960 | `0x4fc4fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1961 | `0x4fc4fb` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 1962 | `0x4fc4fb` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 1963 | `0x4fc4fb` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 1964 | `0x4fc4fb` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 1965 | `0x4fc4fb` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 1966 | `0x4fc4fb` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 1967 | `0x4fc4fb` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1968 | `0x4fc502` | **CBRANCH** | `` | `(ram, 0x4fc521, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1969 | `0x4fc504` | **INT_ADD** | `(unique, 0x10000e67, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1970 | `0x4fc504` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1971 | `0x4fc504` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1972 | `0x4fc511` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8cbc54, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 1973 | `0x4fc511` | **CBRANCH** | `` | `(ram, 0x4fc760, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1974 | `0x4fc517` | **CALL** | `` | `(ram, 0x4f55c0, 8), (const, 0x4, 4)` | Direct function call |
| 1975 | `0x4fc517` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x4fc517` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x4fc517` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x4fc517` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x4fc517` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x4fc517` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x4fc517` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1982 | `0x4fc51c` | **BRANCH** | `` | `(ram, 0x4fbd9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1983 | `0x4fc521` | **INT_ADD** | `(unique, 0x10000da5, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1984 | `0x4fc521` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1985 | `0x4fc521` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1986 | `0x4fc526` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 1987 | `0x4fc526` | **CBRANCH** | `` | `(ram, 0x4fc75e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1988 | `0x4fc52d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4f70, 8), (stack, 0x4, 4)` | Direct function call |
| 1989 | `0x4fc52d` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xfae, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x4fc52d` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xfae, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x4fc52d` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xfae, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x4fc52d` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xfae, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x4fc52d` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xfae, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x4fc52d` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xfae, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x4fc52d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1996 | `0x4fc532` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1997 | `0x4fc536` | **CBRANCH** | `` | `(ram, 0x4fc557, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1998 | `0x4fc53a` | **CALL** | `` | `(ram, 0x4f55c0, 8), (const, 0x4, 4)` | Direct function call |
| 1999 | `0x4fc53a` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x4fc53a` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x4fc53a` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x4fc53a` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x4fc53a` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x4fc53a` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x4fc53a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2006 | `0x4fc53f` | **INT_ADD** | `(unique, 0x10000da9, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 2007 | `0x4fc53f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2008 | `0x4fc53f` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 2009 | `0x4fc53f` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2010 | `0x4fc53f` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 2011 | `0x4fc53f` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2012 | `0x4fc53f` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2013 | `0x4fc53f` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2014 | `0x4fc53f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2015 | `0x4fc53f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2016 | `0x4fc543` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0x17100, 2), (ram, 0x8cbc54, 2)` | Produce signed borrow flag from subtraction |
| 2017 | `0x4fc543` | **INT_SUB** | `(unique, 0x67200, 2)` | `(unique, 0x17100, 2), (ram, 0x8cbc54, 2)` | Integer subtraction |
| 2018 | `0x4fc543` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (ram, 0x8cbc54, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2019 | `0x4fc54a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2020 | `0x4fc54a` | **MULTIEQUAL** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (register, 0x20b, 1)` | SSA phi-node: merge values from multiple contro... |
| 2021 | `0x4fc54a` | **MULTIEQUAL** | `(unique, 0x67200, 2)` | `(unique, 0x67200, 2), (unique, 0x67200, 2)` | SSA phi-node: merge values from multiple contro... |
| 2022 | `0x4fc54a` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 2023 | `0x4fc54a` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2024 | `0x4fc54a` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 2025 | `0x4fc54a` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2026 | `0x4fc54a` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2027 | `0x4fc54a` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2028 | `0x4fc54a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2029 | `0x4fc54c` | **INT_EQUAL** | `(unique, 0x18a00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 2030 | `0x4fc54c` | **CBRANCH** | `` | `(ram, 0x4fc999, 1), (unique, 0x10000a10, 1)` | Conditional branch based on boolean condition |
| 2031 | `0x4fc54c` | **BOOL_AND** | `(unique, 0x10000a10, 1)` | `(unique, 0x10000a11, 1), (unique, 0x18a00, 1)` | Boolean AND |
| 2032 | `0x4fc54c` | **BOOL_NEGATE** | `(unique, 0x10000a11, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2033 | `0x4fc558` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4ff0, 8), (stack, 0x4, 4)` | Direct function call |
| 2034 | `0x4fc558` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x4fc558` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x4fc558` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x4fc558` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x4fc558` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x4fc558` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x4fc558` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2041 | `0x4fc55d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2042 | `0x4fc55f` | **CBRANCH** | `` | `(ram, 0x4fc750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2043 | `0x4fc568` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f4ff0, 8), (stack, 0x4, 4)` | Direct function call |
| 2044 | `0x4fc568` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x4fc568` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x4fc568` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x4fc568` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x4fc568` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x4fc568` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x4fc568` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2051 | `0x4fc56d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2052 | `0x4fc56f` | **CBRANCH** | `` | `(ram, 0x4fc750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2053 | `0x4fc575` | **INT_ADD** | `(unique, 0x10000dad, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 2054 | `0x4fc575` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2055 | `0x4fc575` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2056 | `0x4fc580` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8cbc54, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 2057 | `0x4fc580` | **CBRANCH** | `` | `(ram, 0x4fc750, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2058 | `0x4fc586` | **INT_ADD** | `(unique, 0x10000db1, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 2059 | `0x4fc586` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2060 | `0x4fc586` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2061 | `0x4fc58a` | **INT_ADD** | `(unique, 0x10000db5, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 2062 | `0x4fc58a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2063 | `0x4fc58a` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2064 | `0x4fc58a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2065 | `0x4fc58e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000db9, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 2066 | `0x4fc58e` | **CBRANCH** | `` | `(ram, 0x4fc631, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 2067 | `0x4fc58e` | **CAST** | `(unique, 0x10000db9, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 2068 | `0x4fc59a` | **INT_ADD** | `(unique, 0x10000dbb, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 2069 | `0x4fc59a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2070 | `0x4fc59a` | **FLOAT_ADD** | `(unique, 0x10000a1b, 4)` | `(ram, 0x8cbd34, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2071 | `0x4fc59a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2072 | `0x4fc59d` | **INT_ADD** | `(unique, 0x10000dbf, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 2073 | `0x4fc59d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2074 | `0x4fc59d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2075 | `0x4fc5a2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000a1b, 4)` | Floating-point less-than |
| | | | | | |
| 2076 | `0x4fc5a5` | **CBRANCH** | `` | `(ram, 0x4fc631, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2077 | `0x4fc5ab` | **INT_ADD** | `(unique, 0x10000dc3, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 2078 | `0x4fc5ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2079 | `0x4fc5ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2080 | `0x4fc5b6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8cbd38, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 2081 | `0x4fc5b9` | **CBRANCH** | `` | `(ram, 0x4fc5c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2082 | `0x4fc5bb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddd0, 8)` | Direct function call |
| 2083 | `0x4fc5bb` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1074, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x4fc5bb` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1074, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x4fc5bb` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1074, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x4fc5bb` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1074, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x4fc5bb` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1074, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x4fc5bb` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1074, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x4fc5bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1074, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2090 | `0x4fc5c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2091 | `0x4fc5c2` | **CBRANCH** | `` | `(ram, 0x4fc631, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2092 | `0x4fc5c4` | **INT_ADD** | `(unique, 0x10000dc7, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 2093 | `0x4fc5c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2094 | `0x4fc5c4` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 2095 | `0x4fc5c4` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2096 | `0x4fc5c4` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 2097 | `0x4fc5c4` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2098 | `0x4fc5c4` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2099 | `0x4fc5c4` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2100 | `0x4fc5c4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2101 | `0x4fc5c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2102 | `0x4fc5ca` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 2103 | `0x4fc5d0` | **CBRANCH** | `` | `(ram, 0x4fc631, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2104 | `0x4fc5d2` | **INT_ADD** | `(unique, 0x10000dcb, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2105 | `0x4fc5d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2106 | `0x4fc5d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dcb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2107 | `0x4fc5d5` | **INT_ADD** | `(unique, 0x10000dcf, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 2108 | `0x4fc5d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2109 | `0x4fc5d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2110 | `0x4fc5db` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 2111 | `0x4fc5e2` | **INT_ADD** | `(unique, 0x10000dd3, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 2112 | `0x4fc5e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 2113 | `0x4fc5e2` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x4fc5e2` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x4fc5e2` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x4fc5e2` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x4fc5e2` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x4fc5e2` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x4fc5e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x4fc5e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dd3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2121 | `0x4fc5e8` | **CALL** | `` | `(ram, 0x4f55c0, 8), (const, 0x4, 4)` | Direct function call |
| 2122 | `0x4fc5e8` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x10a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x4fc5e8` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x10a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x4fc5e8` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x10a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x4fc5e8` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x10a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x4fc5e8` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x10a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x4fc5e8` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x10a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x4fc5e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2129 | `0x4fc5f2` | **CALL** | `(unique, 0x10000dd7, 10)` | `(ram, 0x4f5d00, 8), (stack, 0x4, 4), (const, 0x3, 4)` | Direct function call |
| 2130 | `0x4fc5f2` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x10af, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x4fc5f2` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x10af, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x4fc5f2` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x10af, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x4fc5f2` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x10af, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x4fc5f2` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x10af, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x4fc5f2` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x10af, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x4fc5f2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10af, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x4fc5f2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000dd7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2138 | `0x4fc5f8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2139 | `0x4fc5fe` | **CALL** | `(unique, 0x10000de1, 10)` | `(ram, 0x4f8070, 8), (stack, 0x4, 4), (const, 0x3, 4)` | Direct function call |
| 2140 | `0x4fc5fe` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x4fc5fe` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x4fc5fe` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x4fc5fe` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x4fc5fe` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x4fc5fe` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x4fc5fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x4fc5fe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x10c5, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x4fc5fe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000de1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2149 | `0x4fc604` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2150 | `0x4fc60b` | **CALL** | `` | `(ram, 0x4f7a50, 8), (const, 0x3, 4), (unique, 0xa900, 4),...` | Direct function call |
| 2151 | `0x4fc60b` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x4fc60b` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x4fc60b` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x4fc60b` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x4fc60b` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x4fc60b` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x4fc60b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2158 | `0x4fc618` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 2159 | `0x4fc61f` | **INT_ADD** | `(unique, 0x10000deb, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 2160 | `0x4fc61f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 2161 | `0x4fc61f` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x4fc61f` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x4fc61f` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x4fc61f` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x4fc61f` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x4fc61f` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x4fc61f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x4fc61f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000deb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2169 | `0x4fc625` | **INT_ADD** | `(unique, 0x10000def, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 2170 | `0x4fc625` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 2171 | `0x4fc625` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x4fc625` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x4fc625` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x4fc625` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x4fc625` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x4fc625` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x4fc625` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x4fc625` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000def, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2179 | `0x4fc62e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2180 | `0x4fc62e` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 2181 | `0x4fc62e` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 2182 | `0x4fc62e` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 2183 | `0x4fc62e` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 2184 | `0x4fc62e` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 2185 | `0x4fc62e` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 2186 | `0x4fc62e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2187 | `0x4fc631` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2...` | SSA phi-node: merge values from multiple contro... |
| 2188 | `0x4fc631` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2...` | SSA phi-node: merge values from multiple contro... |
| 2189 | `0x4fc631` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4...` | SSA phi-node: merge values from multiple contro... |
| 2190 | `0x4fc631` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4...` | SSA phi-node: merge values from multiple contro... |
| 2191 | `0x4fc631` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4...` | SSA phi-node: merge values from multiple contro... |
| 2192 | `0x4fc631` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4...` | SSA phi-node: merge values from multiple contro... |
| 2193 | `0x4fc631` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2194 | `0x4fc633` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4f5e50, 8)` | Direct function call |
| 2195 | `0x4fc633` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1105, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x4fc633` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1105, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x4fc633` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1105, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x4fc633` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1105, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x4fc633` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1105, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x4fc633` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1105, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x4fc633` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2202 | `0x4fc638` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2203 | `0x4fc63a` | **CBRANCH** | `` | `(ram, 0x4fc6f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2204 | `0x4fc640` | **INT_ADD** | `(unique, 0x10000e13, 4)` | `(register, 0x4, 4), (const, 0xaa, 4)` | Integer addition |
| 2205 | `0x4fc640` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2206 | `0x4fc640` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2207 | `0x4fc640` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2208 | `0x4fc647` | **INT_ADD** | `(unique, 0x10000e17, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 2209 | `0x4fc647` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2210 | `0x4fc647` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2211 | `0x4fc647` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2212 | `0x4fc64b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 2213 | `0x4fc650` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000e1b, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 2214 | `0x4fc650` | **CBRANCH** | `` | `(ram, 0x4fc69d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 2215 | `0x4fc650` | **CAST** | `(unique, 0x10000e1b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2216 | `0x4fc652` | **INT_ADD** | `(unique, 0x10000e1f, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 2217 | `0x4fc652` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2218 | `0x4fc652` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2219 | `0x4fc652` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2220 | `0x4fc658` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000e23, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2221 | `0x4fc658` | **CBRANCH** | `` | `(ram, 0x4fc663, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 2222 | `0x4fc658` | **CAST** | `(unique, 0x10000e23, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2223 | `0x4fc65a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddd0, 8)` | Direct function call |
| 2224 | `0x4fc65a` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x4fc65a` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x4fc65a` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x4fc65a` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x4fc65a` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x4fc65a` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x4fc65a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2231 | `0x4fc65f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2232 | `0x4fc661` | **CBRANCH** | `` | `(ram, 0x4fc69d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2233 | `0x4fc663` | **INT_ADD** | `(unique, 0x10000e53, 4)` | `(register, 0x4, 4), (const, 0xaa, 4)` | Integer addition |
| 2234 | `0x4fc663` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2235 | `0x4fc663` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2236 | `0x4fc663` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 2237 | `0x4fc663` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2238 | `0x4fc663` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 2239 | `0x4fc663` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2240 | `0x4fc663` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2241 | `0x4fc663` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2242 | `0x4fc663` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2243 | `0x4fc663` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2244 | `0x4fc66a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2245 | `0x4fc66e` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 2246 | `0x4fc66e` | **CBRANCH** | `` | `(ram, 0x4fc675, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2247 | `0x4fc670` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2248 | `0x4fc675` | **INT_ADD** | `(unique, 0x10000e57, 4)` | `(register, 0x4, 4), (const, 0xaa, 4)` | Integer addition |
| 2249 | `0x4fc675` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 2250 | `0x4fc675` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2251 | `0x4fc675` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2252 | `0x4fc675` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1162, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x4fc675` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1162, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x4fc675` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x4fc675` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x4fc675` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x4fc675` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x4fc675` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x4fc675` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2260 | `0x4fc67b` | **INT_ADD** | `(unique, 0x10000e5b, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 2261 | `0x4fc67b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2262 | `0x4fc67b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2263 | `0x4fc681` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2264 | `0x4fc683` | **CBRANCH** | `` | `(ram, 0x4fc68f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2265 | `0x4fc685` | **INT_ADD** | `(unique, 0x10000e5f, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2266 | `0x4fc685` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2267 | `0x4fc685` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2268 | `0x4fc688` | **INT_ADD** | `(unique, 0x10000e63, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 2269 | `0x4fc688` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2270 | `0x4fc688` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 2271 | `0x4fc688` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 2272 | `0x4fc688` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x4fc688` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x4fc688` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x4fc688` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x4fc688` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x4fc688` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x4fc688` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x4fc688` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2280 | `0x4fc68f` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 2281 | `0x4fc68f` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2282 | `0x4fc68f` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 2283 | `0x4fc68f` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2284 | `0x4fc68f` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2285 | `0x4fc68f` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2286 | `0x4fc68f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2287 | `0x4fc693` | **CALL** | `` | `(ram, 0x4f55c0, 8), (const, 0x4, 4)` | Direct function call |
| 2288 | `0x4fc693` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1189, 4)` | Indirect effect: value implicitly modified thro... |
| 2289 | `0x4fc693` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1189, 4)` | Indirect effect: value implicitly modified thro... |
| 2290 | `0x4fc693` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x4fc693` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x4fc693` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x4fc693` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x4fc693` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2295 | `0x4fc698` | **BRANCH** | `` | `(ram, 0x4fbe4c, 1)` | Unconditional jump to target address |
| | | | | | |
| 2296 | `0x4fc69d` | **INT_ADD** | `(unique, 0x10000e27, 4)` | `(register, 0x4, 4), (const, 0xaa, 4)` | Integer addition |
| 2297 | `0x4fc69d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2298 | `0x4fc69d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2299 | `0x4fc69d` | **MULTIEQUAL** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (ram, 0x8cbc54, 2)` | SSA phi-node: merge values from multiple contro... |
| 2300 | `0x4fc69d` | **MULTIEQUAL** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (ram, 0x8cbc8c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2301 | `0x4fc69d` | **MULTIEQUAL** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (ram, 0x8cbc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 2302 | `0x4fc69d` | **MULTIEQUAL** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (ram, 0x8cbd30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2303 | `0x4fc69d` | **MULTIEQUAL** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (ram, 0x8cbd34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2304 | `0x4fc69d` | **MULTIEQUAL** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (ram, 0x8cbd38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2305 | `0x4fc69d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2306 | `0x4fc69d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2307 | `0x4fc6a4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2308 | `0x4fc6a8` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 2309 | `0x4fc6a8` | **CBRANCH** | `` | `(ram, 0x4fc6af, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2310 | `0x4fc6aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2311 | `0x4fc6af` | **INT_ADD** | `(unique, 0x10000e2b, 4)` | `(register, 0x4, 4), (const, 0xaa, 4)` | Integer addition |
| 2312 | `0x4fc6af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 2313 | `0x4fc6af` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2314 | `0x4fc6af` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2315 | `0x4fc6af` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2316 | `0x4fc6af` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2317 | `0x4fc6af` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2318 | `0x4fc6af` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2319 | `0x4fc6af` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2320 | `0x4fc6af` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2321 | `0x4fc6af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified thro... |
| 2322 | `0x4fc6af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2323 | `0x4fc6b5` | **INT_ADD** | `(unique, 0x10000e2f, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2324 | `0x4fc6b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2325 | `0x4fc6b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2326 | `0x4fc6b8` | **INT_ADD** | `(unique, 0x10000e33, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 2327 | `0x4fc6b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2328 | `0x4fc6b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2329 | `0x4fc6c0` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 2330 | `0x4fc6c6` | **INT_ADD** | `(unique, 0x10000e37, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 2331 | `0x4fc6c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 2332 | `0x4fc6c6` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x11be, 4)` | Indirect effect: value implicitly modified thro... |
| 2333 | `0x4fc6c6` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x11be, 4)` | Indirect effect: value implicitly modified thro... |
| 2334 | `0x4fc6c6` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x4fc6c6` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x4fc6c6` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x4fc6c6` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x4fc6c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x4fc6c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2340 | `0x4fc6cc` | **CALL** | `(unique, 0x10000e3b, 10)` | `(ram, 0x4f5d00, 8), (stack, 0x4, 4), (const, 0x4, 4)` | Direct function call |
| 2341 | `0x4fc6cc` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x4fc6cc` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x4fc6cc` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x4fc6cc` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x4fc6cc` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x4fc6cc` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x4fc6cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x4fc6cc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000e3b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2349 | `0x4fc6d2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2350 | `0x4fc6d8` | **CALL** | `(unique, 0x10000e45, 10)` | `(ram, 0x4f8070, 8), (stack, 0x4, 4), (const, 0x4, 4)` | Direct function call |
| 2351 | `0x4fc6d8` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2352 | `0x4fc6d8` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2353 | `0x4fc6d8` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2354 | `0x4fc6d8` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2355 | `0x4fc6d8` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2356 | `0x4fc6d8` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2357 | `0x4fc6d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2358 | `0x4fc6d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2359 | `0x4fc6d8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000e45, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2360 | `0x4fc6de` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2361 | `0x4fc6e5` | **CALL** | `` | `(ram, 0x4f56d0, 8), (const, 0x4, 4), (unique, 0xa900, 4),...` | Direct function call |
| 2362 | `0x4fc6e5` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x11eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2363 | `0x4fc6e5` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x11eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2364 | `0x4fc6e5` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x11eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2365 | `0x4fc6e5` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x11eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2366 | `0x4fc6e5` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x11eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2367 | `0x4fc6e5` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x11eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2368 | `0x4fc6e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2369 | `0x4fc6ed` | **INT_ADD** | `(unique, 0x10000e4f, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 2370 | `0x4fc6ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 2371 | `0x4fc6ed` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x4fc6ed` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x4fc6ed` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x4fc6ed` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x4fc6ed` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x4fc6ed` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x4fc6ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x4fc6ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2379 | `0x4fc6f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2380 | `0x4fc6f6` | **COPY** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2)` | Direct copy/assignment of a value |
| 2381 | `0x4fc6f6` | **COPY** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2)` | Direct copy/assignment of a value |
| 2382 | `0x4fc6f6` | **COPY** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4)` | Direct copy/assignment of a value |
| 2383 | `0x4fc6f6` | **COPY** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4)` | Direct copy/assignment of a value |
| 2384 | `0x4fc6f6` | **COPY** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4)` | Direct copy/assignment of a value |
| 2385 | `0x4fc6f6` | **COPY** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4)` | Direct copy/assignment of a value |
| 2386 | `0x4fc6f6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2387 | `0x4fc6fe` | **CALL** | `(unique, 0x10000df3, 10)` | `(ram, 0x4f8070, 8), (stack, 0x4, 4), (const, 0x4, 4)` | Direct function call |
| 2388 | `0x4fc6fe` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1210, 4)` | Indirect effect: value implicitly modified thro... |
| 2389 | `0x4fc6fe` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1210, 4)` | Indirect effect: value implicitly modified thro... |
| 2390 | `0x4fc6fe` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified thro... |
| 2391 | `0x4fc6fe` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified thro... |
| 2392 | `0x4fc6fe` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified thro... |
| 2393 | `0x4fc6fe` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified thro... |
| 2394 | `0x4fc6fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified thro... |
| 2395 | `0x4fc6fe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000df3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2396 | `0x4fc703` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2397 | `0x4fc70c` | **CALL** | `(unique, 0x10000dfd, 10)` | `(ram, 0x4f5d00, 8), (stack, 0x4, 4), (const, 0x4, 4)` | Direct function call |
| 2398 | `0x4fc70c` | **INDIRECT** | `(ram, 0x8cbc54, 2)` | `(ram, 0x8cbc54, 2), (const, 0x1225, 4)` | Indirect effect: value implicitly modified thro... |
| 2399 | `0x4fc70c` | **INDIRECT** | `(ram, 0x8cbc8c, 2)` | `(ram, 0x8cbc8c, 2), (const, 0x1225, 4)` | Indirect effect: value implicitly modified thro... |
| 2400 | `0x4fc70c` | **INDIRECT** | `(ram, 0x8cbc90, 4)` | `(ram, 0x8cbc90, 4), (const, 0x1225, 4)` | Indirect effect: value implicitly modified thro... |
| 2401 | `0x4fc70c` | **INDIRECT** | `(ram, 0x8cbd30, 4)` | `(ram, 0x8cbd30, 4), (const, 0x1225, 4)` | Indirect effect: value implicitly modified thro... |
| 2402 | `0x4fc70c` | **INDIRECT** | `(ram, 0x8cbd34, 4)` | `(ram, 0x8cbd34, 4), (const, 0x1225, 4)` | Indirect effect: value implicitly modified thro... |
| 2403 | `0x4fc70c` | **INDIRECT** | `(ram, 0x8cbd38, 4)` | `(ram, 0x8cbd38, 4), (const, 0x1225, 4)` | Indirect effect: value implicitly modified thro... |
| 2404 | `0x4fc70c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1225, 4)` | Indirect effect: value implicitly modified thro... |
| 2405 | `0x4fc70c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000dfd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2406 | `0x4fc711` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2407 | `0x4fc715` | **INT_ADD** | `(unique, 0x10000e07, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 2408 | `0x4fc715` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2409 | `0x4fc715` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2410 | `0x4fc71b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2411 | `0x4fc71d` | **CBRANCH** | `` | `(ram, 0x4fc72e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2412 | `0x4fc73c` | **CALL** | `` | `(ram, 0x4f56d0, 8), (const, 0x4, 4), (unique, 0xa900, 4),...` | Direct function call |

---

[Next part →](pcode_4.md)