_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1614 | `0x5266fc` | **COPY** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4)` | Direct copy/assignment of a value |
| 1615 | `0x5266fc` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1616 | `0x5266fc` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1617 | `0x5266fc` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 1618 | `0x5266fc` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1619 | `0x5266fd` | **INT_ADD** | `(unique, 0x10000801, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 1620 | `0x5266fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cf28, 4)` | Store value to memory address |
| 1621 | `0x5266fd` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x5266fd` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x5266fd` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x5266fd` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x5266fd` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x5266fd` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x5266fd` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x5266fd` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x5266fd` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x5266fd` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x5266fd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x5266fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x5266fd` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x5266fd` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xe8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x5266fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000801, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1636 | `0x526709` | **INT_ADD** | `(unique, 0x10000805, 4)` | `(ram, 0xb7cf28, 4), (const, 0x14, 4)` | Integer addition |
| 1637 | `0x526709` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1638 | `0x526709` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000805, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1639 | `0x52670c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1640 | `0x52670e` | **CBRANCH** | `` | `(ram, 0x526715, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1641 | `0x526710` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1642 | `0x526713` | **BRANCH** | `` | `(ram, 0x526718, 1)` | Unconditional jump to target address |
| | | | | | |
| 1643 | `0x526715` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1644 | `0x526718` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1645 | `0x52671f` | **CALL** | `` | `(ram, 0x522d40, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 1646 | `0x52671f` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x52671f` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x52671f` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x52671f` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x52671f` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x52671f` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x52671f` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x52671f` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x52671f` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x52671f` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x52671f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x52671f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x52671f` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x52671f` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1660 | `0x52672a` | **INT_ADD** | `(unique, 0x10000809, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 1661 | `0x52672a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cd98, 4)` | Store value to memory address |
| 1662 | `0x52672a` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x52672a` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x52672a` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x52672a` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x52672a` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x52672a` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xebd, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x52672a` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x52672a` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x52672a` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x52672a` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x52672a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x52672a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x52672a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x52672a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xebd, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x52672a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000809, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1677 | `0x526730` | **INT_ADD** | `(unique, 0x1000080d, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1678 | `0x526730` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1679 | `0x526730` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x526730` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x526730` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x526730` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x526730` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x526730` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xec0, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x526730` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x526730` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x526730` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x526730` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x526730` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x526730` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x526730` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x526730` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x526730` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1694 | `0x52673b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1695 | `0x52673b` | **COPY** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4)` | Direct copy/assignment of a value |
| 1696 | `0x52673b` | **COPY** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4)` | Direct copy/assignment of a value |
| 1697 | `0x52673b` | **COPY** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4)` | Direct copy/assignment of a value |
| 1698 | `0x52673b` | **COPY** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4)` | Direct copy/assignment of a value |
| 1699 | `0x52673b` | **COPY** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4)` | Direct copy/assignment of a value |
| 1700 | `0x52673b` | **COPY** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1)` | Direct copy/assignment of a value |
| 1701 | `0x52673b` | **COPY** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4)` | Direct copy/assignment of a value |
| 1702 | `0x52673b` | **COPY** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4)` | Direct copy/assignment of a value |
| 1703 | `0x52673b` | **COPY** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4)` | Direct copy/assignment of a value |
| 1704 | `0x52673b` | **COPY** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4)` | Direct copy/assignment of a value |
| 1705 | `0x52673b` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1706 | `0x52673b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1707 | `0x52673b` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 1708 | `0x52673b` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1709 | `0x526742` | **INT_ADD** | `(unique, 0x100007c9, 4)` | `(ram, 0xb7cd98, 4), (const, 0x46c, 4)` | Integer addition |
| 1710 | `0x526742` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1711 | `0x526742` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1712 | `0x526748` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004e5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1713 | `0x526748` | **INT_AND** | `(unique, 0x100004e5, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1714 | `0x52674b` | **CBRANCH** | `` | `(ram, 0x52678f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1715 | `0x52674d` | **INT_ADD** | `(unique, 0x100007cd, 4)` | `(ram, 0xb7cd98, 4), (const, 0x58c, 4)` | Integer addition |
| 1716 | `0x52674d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1717 | `0x52674d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1718 | `0x526753` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1719 | `0x526755` | **CBRANCH** | `` | `(ram, 0x52678f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1720 | `0x526757` | **INT_ADD** | `(unique, 0x100007d1, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 1721 | `0x526757` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1722 | `0x526757` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x526757` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x526757` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x526757` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x526757` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x526757` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x526757` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x526757` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x526757` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x526757` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x526757` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x526757` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x526757` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x526757` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xefd, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x526757` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1737 | `0x52675d` | **INT_ADD** | `(unique, 0x100007d5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1738 | `0x52675d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1739 | `0x52675d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1740 | `0x526760` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1741 | `0x526762` | **CBRANCH** | `` | `(ram, 0x526769, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1742 | `0x526764` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1743 | `0x526767` | **BRANCH** | `` | `(ram, 0x52676c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1744 | `0x526769` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1745 | `0x52676c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1746 | `0x526773` | **CALL** | `` | `(ram, 0x5245b0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 1747 | `0x526773` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x526773` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x526773` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x526773` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x526773` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x526773` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x526773` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x526773` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x526773` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x526773` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x526773` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x526773` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x526773` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x526773` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xf21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1761 | `0x52677d` | **INT_ADD** | `(unique, 0x100007d9, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 1762 | `0x52677d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cd98, 4)` | Store value to memory address |
| 1763 | `0x52677d` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x52677d` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x52677d` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x52677d` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x52677d` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x52677d` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x52677d` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x52677d` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x52677d` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x52677d` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x52677d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x52677d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x52677d` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x52677d` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xf25, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x52677d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1778 | `0x526783` | **INT_ADD** | `(unique, 0x100007dd, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1779 | `0x526783` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1780 | `0x526783` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x526783` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x526783` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x526783` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x526783` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x526783` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x526783` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x526783` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x526783` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x526783` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x526783` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x526783` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x526783` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x526783` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xf28, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x526783` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1795 | `0x52678e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1796 | `0x52678e` | **COPY** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4)` | Direct copy/assignment of a value |
| 1797 | `0x52678e` | **COPY** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4)` | Direct copy/assignment of a value |
| 1798 | `0x52678e` | **COPY** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4)` | Direct copy/assignment of a value |
| 1799 | `0x52678e` | **COPY** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4)` | Direct copy/assignment of a value |
| 1800 | `0x52678e` | **COPY** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4)` | Direct copy/assignment of a value |
| 1801 | `0x52678e` | **COPY** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1)` | Direct copy/assignment of a value |
| 1802 | `0x52678e` | **COPY** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4)` | Direct copy/assignment of a value |
| 1803 | `0x52678e` | **COPY** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4)` | Direct copy/assignment of a value |
| 1804 | `0x52678e` | **COPY** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4)` | Direct copy/assignment of a value |
| 1805 | `0x52678e` | **COPY** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4)` | Direct copy/assignment of a value |
| 1806 | `0x52678e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1807 | `0x52678e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1808 | `0x52678e` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 1809 | `0x52678e` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1810 | `0x52678f` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(ram, 0xb7cd98, 4), (const, 0x14, 4)` | Integer addition |
| 1811 | `0x52678f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1812 | `0x52678f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1813 | `0x526792` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1814 | `0x526794` | **CBRANCH** | `` | `(ram, 0x52679b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1815 | `0x526796` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1816 | `0x526799` | **BRANCH** | `` | `(ram, 0x52679e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1817 | `0x52679b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7cd98, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1818 | `0x52679e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1819 | `0x5267a5` | **CALL** | `` | `(ram, 0x522d40, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 1820 | `0x5267a5` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x5267a5` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x5267a5` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x5267a5` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x5267a5` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x5267a5` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x5267a5` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x5267a5` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x5267a5` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x5267a5` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x5267a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x5267a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x5267a5` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x5267a5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1834 | `0x5267ab` | **INT_ADD** | `(unique, 0x100007e5, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 1835 | `0x5267ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1836 | `0x5267ab` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x5267ab` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x5267ab` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x5267ab` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x5267ab` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x5267ab` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x5267ab` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x5267ab` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x5267ab` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x5267ab` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x5267ab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x5267ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x5267ab` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x5267ab` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x5267ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1851 | `0x5267b5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1852 | `0x5267b5` | **COPY** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4)` | Direct copy/assignment of a value |
| 1853 | `0x5267b5` | **COPY** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4)` | Direct copy/assignment of a value |
| 1854 | `0x5267b5` | **COPY** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4)` | Direct copy/assignment of a value |
| 1855 | `0x5267b5` | **COPY** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4)` | Direct copy/assignment of a value |
| 1856 | `0x5267b5` | **COPY** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4)` | Direct copy/assignment of a value |
| 1857 | `0x5267b5` | **COPY** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1)` | Direct copy/assignment of a value |
| 1858 | `0x5267b5` | **COPY** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4)` | Direct copy/assignment of a value |
| 1859 | `0x5267b5` | **COPY** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4)` | Direct copy/assignment of a value |
| 1860 | `0x5267b5` | **COPY** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4)` | Direct copy/assignment of a value |
| 1861 | `0x5267b5` | **COPY** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4)` | Direct copy/assignment of a value |
| 1862 | `0x5267b5` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1863 | `0x5267b5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1864 | `0x5267b5` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 1865 | `0x5267b5` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SDIV** | Signed integer division |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_DIV** | Floating-point division |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |