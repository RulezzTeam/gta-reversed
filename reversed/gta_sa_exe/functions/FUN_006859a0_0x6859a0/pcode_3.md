_Part 3 of 5_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1617 | `0x685fb4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1618 | `0x685fbb` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x3, 4), ...` | Direct function call |
| 1619 | `0x685fbb` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x685fbb` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x685fbb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x685fbb` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x685fbb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x685fbb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x685fbb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x685fbb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x685fbb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x685fbb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x685fbb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x685fbb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x685fbb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x685fbb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x685fbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x685fbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x685fbb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1636 | `0x685fc0` | **INT_ADD** | `(unique, 0x10000a67, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 1637 | `0x685fc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1638 | `0x685fc0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1639 | `0x685fc0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1640 | `0x685fc7` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1641 | `0x685fca` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 1642 | `0x685fca` | **INT_ADD** | `(unique, 0x10000a6b, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 1643 | `0x685fca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1644 | `0x685fca` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1645 | `0x685fdd` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 1646 | `0x685fdd` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x685fdd` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x685fdd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x685fdd` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x685fdd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x685fdd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x685fdd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x685fdd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1654 | `0x685fdd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x685fdd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x685fdd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x685fdd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x685fdd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x685fdd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x685fdd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x685fdd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x685fdd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1663 | `0x685fe2` | **INT_ADD** | `(unique, 0x10000a6f, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 1664 | `0x685fe2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1665 | `0x685fe2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1666 | `0x685fe2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1667 | `0x685fe9` | **INT_ADD** | `(unique, 0x10000a73, 4)` | `(register, 0x1c, 4), (const, 0x46c, 4)` | Integer addition |
| 1668 | `0x685fe9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1669 | `0x685fe9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1670 | `0x685fef` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1671 | `0x685ff2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 1672 | `0x685ff2` | **INT_ADD** | `(unique, 0x10000a77, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 1673 | `0x685ff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1674 | `0x685ff2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000a77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1675 | `0x685fff` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1676 | `0x686002` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 1677 | `0x686016` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1678 | `0x686021` | **CALL** | `` | `(ram, 0x4ad830, 8), (stack, 0x4, 4), (ram, 0xb7cb84, 4), ...` | Direct function call |
| 1679 | `0x686021` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x686021` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x686021` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x686021` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x686021` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x686021` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x686021` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x686021` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x686021` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x686021` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x686021` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x686021` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x686021` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x686021` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x686021` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x686021` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x686021` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1696 | `0x68602b` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1697 | `0x686033` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (register, 0x1c, 4)` | Direct function call |
| 1698 | `0x686033` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x686033` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x686033` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x686033` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x686033` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x686033` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x686033` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x686033` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x686033` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x686033` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x686033` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x686033` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x686033` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x686033` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x686033` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x686033` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x686033` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x686033` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1716 | `0x686038` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1717 | `0x68603a` | **CBRANCH** | `` | `(ram, 0x686081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1718 | `0x68603e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1719 | `0x68604b` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (register, 0x1c, 4), (unique, 0x7f00,...` | Direct function call |
| 1720 | `0x68604b` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x68604b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x68604b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x68604b` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x68604b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x68604b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x68604b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x68604b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x68604b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x68604b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x68604b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x68604b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x68604b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x68604b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x68604b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x68604b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x68604b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x68604b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1738 | `0x686058` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1739 | `0x686060` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 1740 | `0x686060` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x686060` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x686060` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x686060` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x686060` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x686060` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x686060` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x686060` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x686060` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x686060` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x686060` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x686060` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x686060` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x686060` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x686060` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x686060` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x686060` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x686060` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1758 | `0x686069` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0x12, 4), (register, 0x1c, 4)...` | Direct function call |
| 1759 | `0x686069` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x686069` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x686069` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x686069` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x686069` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x686069` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x686069` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x686069` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x686069` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x686069` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x686069` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x686069` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x686069` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x686069` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x686069` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x686069` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x686069` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x686069` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1777 | `0x68607c` | **CALL** | `` | `(ram, 0x4e69f0, 8), (const, 0x9c, 4)` | Direct function call |
| 1778 | `0x68607c` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x68607c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x68607c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x68607c` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x68607c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x68607c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x68607c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x68607c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x68607c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x68607c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x68607c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x68607c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x68607c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x68607c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x68607c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x68607c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x68607c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x68607c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1796 | `0x686081` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x686081` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x686081` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1799 | `0x686081` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 1800 | `0x686081` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1801 | `0x686081` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1802 | `0x686081` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1803 | `0x686081` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1804 | `0x686081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1805 | `0x686081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x686081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1807 | `0x686081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x686081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x686081` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1810 | `0x686081` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x686081` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1812 | `0x686081` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1813 | `0x686081` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1814 | `0x686083` | **CALL** | `` | `(ram, 0x609c80, 8)` | Direct function call |
| 1815 | `0x686083` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x686083` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x686083` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x686083` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x686083` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x686083` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x686083` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x686083` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x686083` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x686083` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x686083` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x686083` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x686083` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x686083` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x686083` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x686083` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x686083` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x686083` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1833 | `0x68608c` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1834 | `0x68608c` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 1835 | `0x686094` | **CALL** | `` | `(ram, 0x4ad960, 8)` | Direct function call |
| 1836 | `0x686094` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x686094` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x686094` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x686094` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x686094` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x686094` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x686094` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x686094` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x686094` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x686094` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x686094` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x686094` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x686094` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x686094` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x686094` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x686094` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x686094` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x686094` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1854 | `0x68609d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1855 | `0x6860a4` | **CALL** | `` | `(ram, 0x4ad420, 8)` | Direct function call |
| 1856 | `0x6860a4` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x6860a4` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x6860a4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x6860a4` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x6860a4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x6860a4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x6860a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x6860a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x6860a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x6860a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x6860a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x6860a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x6860a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x6860a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x6860a4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x6860a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x6860a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x6860a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1874 | `0x6860af` | **CALL** | `` | `(ram, 0x4072a5, 8)` | Direct function call |
| 1875 | `0x6860af` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1876 | `0x6860af` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x6860af` | **COPY** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4)` | Direct copy/assignment of a value |
| 1878 | `0x6860af` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1879 | `0x6860af` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x6860af` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| 1881 | `0x6860af` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 1882 | `0x6860af` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x6860af` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1884 | `0x6860af` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1885 | `0x6860af` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x6860af` | **COPY** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1)` | Direct copy/assignment of a value |
| 1887 | `0x6860af` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 1888 | `0x6860af` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x6860af` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1890 | `0x6860af` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1891 | `0x6860af` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x6860af` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1893 | `0x6860af` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1894 | `0x6860af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x6860af` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1896 | `0x6860af` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1897 | `0x6860af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x6860af` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1899 | `0x6860af` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1900 | `0x6860af` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x6860af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1902 | `0x6860af` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x6860af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1904 | `0x6860af` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x6860af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1906 | `0x6860af` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x6860af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1908 | `0x6860af` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x6860af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1910 | `0x6860af` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x6860af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1912 | `0x6860af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x6860af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1914 | `0x6860af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x6860af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1916 | `0x6860af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x6860af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1918 | `0x6860af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x6860af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1920 | `0x686111` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1921 | `0x686113` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1922 | `0x686113` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1923 | `0x686113` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1924 | `0x686113` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0x686113` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 1926 | `0x686113` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0x686113` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1928 | `0x686113` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0x686113` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1930 | `0x686113` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0x686113` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1932 | `0x686113` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1933 | `0x686113` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1934 | `0x686113` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1935 | `0x686113` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1936 | `0x686113` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1937 | `0x686113` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1938 | `0x686113` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1939 | `0x68611f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1940 | `0x68612a` | **CALL** | `` | `(ram, 0x681b60, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1941 | `0x68612a` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x68612a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x68612a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x68612a` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x68612a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x68612a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x68612a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x68612a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x68612a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x68612a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x68612a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x68612a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x68612a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x68612a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x68612a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x68612a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x68612a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x68612a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1959 | `0x68612f` | **BRANCH** | `` | `(ram, 0x6860a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 1960 | `0x68613a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f30, 8)` | Direct function call |
| 1961 | `0x68613a` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x68613a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x68613a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x68613a` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x68613a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x68613a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x68613a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x68613a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x68613a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x68613a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x68613a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x68613a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1973 | `0x68613a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x68613a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x68613a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x68613a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x68613a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x68613a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1979 | `0x68613f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1980 | `0x686141` | **CBRANCH** | `` | `(ram, 0x6860a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1981 | `0x68614b` | **INT_ADD** | `(unique, 0x10000a7b, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 1982 | `0x68614b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1983 | `0x68614b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1984 | `0x68615e` | **CALL** | `` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 1985 | `0x68615e` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x68615e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x68615e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x68615e` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x68615e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x68615e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x68615e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x68615e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x68615e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x68615e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100008b7, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x68615e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x68615e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x68615e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x68615e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x68615e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x68615e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x68615e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x68615e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x68615e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x68615e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x68615e` | **COPY** | `(unique, 0x100008b7, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2006 | `0x686165` | **CALL** | `` | `(ram, 0x61c5e0, 8), (stack, 0xffffffffffffff54, 4), (stac...` | Direct function call |
| 2007 | `0x686165` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x686165` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x686165` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x686165` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x686165` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x686165` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x686165` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x686165` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x686165` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x686165` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x686165` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x686165` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x686165` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x686165` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x686165` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x686165` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x686165` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x686165` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2025 | `0x68616a` | **BRANCH** | `` | `(ram, 0x6860a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 2026 | `0x68616f` | **INT_ADD** | `(unique, 0x10000a53, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 2027 | `0x68616f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2028 | `0x68616f` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x68616f` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x68616f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2031 | `0x68616f` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 2032 | `0x68616f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2033 | `0x68616f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2034 | `0x68616f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2035 | `0x68616f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2036 | `0x68616f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2037 | `0x68616f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2038 | `0x68616f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2039 | `0x68616f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2040 | `0x68616f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2041 | `0x68616f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2042 | `0x68616f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2043 | `0x68616f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2044 | `0x68616f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2045 | `0x68616f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2046 | `0x68616f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2047 | `0x686175` | **INT_ADD** | `(unique, 0x10000a57, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 2048 | `0x686175` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2049 | `0x686175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2050 | `0x686178` | **INT_ADD** | `(unique, 0x10000a5b, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 2051 | `0x686178` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2052 | `0x686178` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 2053 | `0x686178` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2054 | `0x68617e` | **INT_ADD** | `(unique, 0x10000a5f, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 2055 | `0x68617e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2056 | `0x68617e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2057 | `0x686186` | **CBRANCH** | `` | `(ram, 0x686195, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2058 | `0x68618b` | **CALL** | `` | `(ram, 0x61c5e0, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 2059 | `0x68618b` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2060 | `0x68618b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2061 | `0x68618b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x68618b` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2063 | `0x68618b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2064 | `0x68618b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x68618b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2066 | `0x68618b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x68618b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x68618b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x68618b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x68618b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x68618b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x68618b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x68618b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x68618b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x68618b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x68618b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2077 | `0x686190` | **BRANCH** | `` | `(ram, 0x6860ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 2078 | `0x686198` | **CALL** | `` | `(ram, 0x61c5e0, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 2079 | `0x686198` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x686198` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x686198` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x686198` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x686198` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x686198` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x686198` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x686198` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x686198` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x686198` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x686198` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x686198` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x686198` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x686198` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x686198` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x686198` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x686198` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x686198` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2097 | `0x68619d` | **BRANCH** | `` | `(ram, 0x6860ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 2098 | `0x6861a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2099 | `0x6861a7` | **CBRANCH** | `` | `(ram, 0x68628d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2100 | `0x6861af` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540250, 8), (const, 0x0, 4)` | Direct function call |
| 2101 | `0x6861af` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x6861af` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x6861af` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x6861af` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x6861af` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x6861af` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x6861af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x6861af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x6861af` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x6861af` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x6861af` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x6861af` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x6861af` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x6861af` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x6861af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x6861af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x6861af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x6861af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2119 | `0x6861b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2120 | `0x6861b6` | **CBRANCH** | `` | `(ram, 0x6860ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2121 | `0x6861bc` | **INT_ADD** | `(unique, 0x10000937, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 2122 | `0x6861bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2123 | `0x6861bc` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 2124 | `0x6861bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000937, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2125 | `0x6861c3` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 2126 | `0x6861c6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 2127 | `0x6861c6` | **INT_ADD** | `(unique, 0x1000093b, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 2128 | `0x6861c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2129 | `0x6861c6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000093b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2130 | `0x6861cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2131 | `0x6861d7` | **CBRANCH** | `` | `(ram, 0x686254, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2132 | `0x6861dc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2b, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 2133 | `0x6861dc` | **CBRANCH** | `` | `(ram, 0x6860ad, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2134 | `0x6861e5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Signed integer less-than (<) |
| 2135 | `0x6861e5` | **CBRANCH** | `` | `(ram, 0x6860ad, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2136 | `0x6861eb` | **INT_ADD** | `(unique, 0x10000943, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 2137 | `0x6861eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2138 | `0x6861eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000943, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2139 | `0x6861f1` | **INT_ADD** | `(unique, 0x10000947, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 2140 | `0x6861f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2141 | `0x6861f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000947, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2142 | `0x6861f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2143 | `0x6861f6` | **CBRANCH** | `` | `(ram, 0x6860ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2144 | `0x6861fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0xc, 4)` | Direct function call |
| 2145 | `0x6861fe` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x6861fe` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x6861fe` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x6861fe` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x6861fe` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x6861fe` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x6861fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x6861fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x6861fe` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x6861fe` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x6861fe` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x6861fe` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x6861fe` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x6861fe` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x6861fe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x6861fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x6861fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x6861fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2163 | `0x68620a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2164 | `0x68620c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2165 | `0x686217` | **CBRANCH** | `` | `(ram, 0x686222, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2166 | `0x68621b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x634ef0, 8)` | Direct function call |
| 2167 | `0x68621b` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x68621b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x68621b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x68621b` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x68621b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x68621b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x68621b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x68621b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x68621b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x68621b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x68621b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x68621b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x68621b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x68621b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x68621b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x68621b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x68621b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x68621b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2185 | `0x686220` | **BRANCH** | `` | `(ram, 0x686224, 1)` | Unconditional jump to target address |
| | | | | | |
| 2186 | `0x686222` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2187 | `0x686224` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2188 | `0x686224` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2189 | `0x686224` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2190 | `0x686224` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2191 | `0x686224` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 2192 | `0x686224` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2193 | `0x686224` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2194 | `0x686224` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2195 | `0x686224` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2196 | `0x686224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2197 | `0x686224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2198 | `0x686224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2199 | `0x686224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2200 | `0x686224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2201 | `0x686224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2202 | `0x686224` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2203 | `0x686224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2204 | `0x686224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2205 | `0x686232` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2206 | `0x68623d` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x3, 4), ...` | Direct function call |
| 2207 | `0x68623d` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x68623d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x68623d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x68623d` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x68623d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x68623d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x68623d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x68623d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x68623d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x68623d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x68623d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x68623d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x68623d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x68623d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x68623d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x68623d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x68623d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x68623d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2225 | `0x686242` | **INT_ADD** | `(unique, 0x1000094b, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 2226 | `0x686242` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2227 | `0x686242` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000094b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2228 | `0x686248` | **INT_ADD** | `(unique, 0x1000094f, 4)` | `(unique, 0x17200, 4), (const, 0x85, 4)` | Integer addition |
| 2229 | `0x686248` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 2230 | `0x686248` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x686248` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x686248` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x686248` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x686248` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x686248` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x686248` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x686248` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x686248` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000094f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2239 | `0x68624f` | **BRANCH** | `` | `(ram, 0x6860ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 2240 | `0x686254` | **INT_ADD** | `(unique, 0x1000093f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2241 | `0x686254` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2242 | `0x686254` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2243 | `0x686257` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2244 | `0x686259` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2245 | `0x68625c` | **CBRANCH** | `` | `(ram, 0x686277, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2246 | `0x686264` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2247 | `0x686268` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2248 | `0x68626d` | **CALL** | `` | `(ram, 0x742300, 8), (stack, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| 2249 | `0x68626d` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x68626d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x68626d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x68626d` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x68626d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x68626d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x68626d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x68626d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x68626d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x68626d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x68626d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x68626d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x68626d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x68626d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x68626d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x68626d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x68626d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x68626d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2267 | `0x686272` | **BRANCH** | `` | `(ram, 0x6860ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 2268 | `0x68627e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2269 | `0x686283` | **CALL** | `` | `(ram, 0x742300, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 2270 | `0x686283` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x686283` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x686283` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x686283` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x686283` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x686283` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x686283` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x686283` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x686283` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x686283` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x686283` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x686283` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x686283` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x686283` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2284 | `0x686283` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2285 | `0x686283` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2286 | `0x686283` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 2287 | `0x686283` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2288 | `0x686288` | **BRANCH** | `` | `(ram, 0x6860ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 2289 | `0x68628e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x540180, 8), (stack, 0x4, 4)` | Direct function call |
| 2290 | `0x68628e` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2291 | `0x68628e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2292 | `0x68628e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2293 | `0x68628e` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2294 | `0x68628e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2295 | `0x68628e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2296 | `0x68628e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2297 | `0x68628e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2298 | `0x68628e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2299 | `0x68628e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2300 | `0x68628e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2301 | `0x68628e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2302 | `0x68628e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2303 | `0x68628e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2304 | `0x68628e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2305 | `0x68628e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2306 | `0x68628e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| 2307 | `0x68628e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2308 | `0x686293` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2309 | `0x686295` | **CBRANCH** | `` | `(ram, 0x686791, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2310 | `0x68629b` | **INT_ADD** | `(unique, 0x10000953, 4)` | `(stack, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 2311 | `0x68629b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2312 | `0x68629b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 2313 | `0x68629b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000953, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2314 | `0x6862a2` | **CBRANCH** | `` | `(ram, 0x6860ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2315 | `0x6862a8` | **INT_ADD** | `(unique, 0x10000957, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 2316 | `0x6862a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2317 | `0x6862a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000957, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2318 | `0x6862ae` | **INT_ADD** | `(unique, 0x1000095b, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 2319 | `0x6862ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2320 | `0x6862ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000095b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2321 | `0x6862b4` | **INT_ADD** | `(unique, 0x1000095f, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 2322 | `0x6862b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2323 | `0x6862b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 2324 | `0x6862b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2325 | `0x6862b7` | **CBRANCH** | `` | `(ram, 0x6860ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2326 | `0x6862c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff84, 4)` | Load value from memory address |
| | | | | | |
| 2327 | `0x6862cd` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| 2328 | `0x6862cd` | **SUBPIECE** | `(stack, 0xffffffffffffff7d, 3)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2329 | `0x6862d4` | **INT_ADD** | `(unique, 0x1000099f, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 2330 | `0x6862d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2331 | `0x6862d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000099f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2332 | `0x6862dc` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7d, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 2333 | `0x6862e1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61e200, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 2334 | `0x6862e1` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2335 | `0x6862e1` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2336 | `0x6862e1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2337 | `0x6862e1` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2338 | `0x6862e1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2339 | `0x6862e1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2340 | `0x6862e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2341 | `0x6862e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2342 | `0x6862e1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2343 | `0x6862e1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2344 | `0x6862e1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2345 | `0x6862e1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2346 | `0x6862e1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2347 | `0x6862e1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2348 | `0x6862e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2349 | `0x6862e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2350 | `0x6862e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| 2351 | `0x6862e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb07, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2352 | `0x6862e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2353 | `0x6862eb` | **CBRANCH** | `` | `(ram, 0x6862f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2354 | `0x6862ed` | **SUBPIECE** | `(stack, 0xffffffffffffff7d, 3)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2355 | `0x6862ed` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7d, 3), (const, 0x5, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 2356 | `0x6862f2` | **BRANCH** | `` | `(ram, 0x686332, 1)` | Unconditional jump to target address |
| | | | | | |
| 2357 | `0x6862f4` | **INT_ADD** | `(unique, 0x100009a3, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 2358 | `0x6862f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2359 | `0x6862f4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 2360 | `0x6862f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2361 | `0x6862fb` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 2362 | `0x6862fe` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a4, 4)` | Integer addition |
| 2363 | `0x6862fe` | **INT_ADD** | `(unique, 0x100009a7, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 2364 | `0x6862fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2365 | `0x6862fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2366 | `0x6862fe` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100009a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2367 | `0x686306` | **CBRANCH** | `` | `(ram, 0x686332, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2368 | `0x68630a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 2369 | `0x68630a` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2370 | `0x68630a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2371 | `0x68630a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2372 | `0x68630a` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2373 | `0x68630a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2374 | `0x68630a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2375 | `0x68630a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2376 | `0x68630a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2377 | `0x68630a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2378 | `0x68630a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2379 | `0x68630a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2380 | `0x68630a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2381 | `0x68630a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2382 | `0x68630a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2383 | `0x68630a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2384 | `0x68630a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2385 | `0x68630a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| 2386 | `0x68630a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2387 | `0x68630f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2388 | `0x686311` | **CBRANCH** | `` | `(ram, 0x68632d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2389 | `0x686313` | **INT_ADD** | `(unique, 0x100009ab, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 2390 | `0x686313` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2391 | `0x686313` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2392 | `0x686319` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2393 | `0x68631b` | **CBRANCH** | `` | `(ram, 0x68632d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2394 | `0x68631d` | **INT_ADD** | `(unique, 0x100009af, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 2395 | `0x68631d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2396 | `0x68631d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2397 | `0x686323` | **INT_ADD** | `(unique, 0x100009b3, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 2398 | `0x686323` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2399 | `0x686323` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 2400 | `0x686323` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2401 | `0x686323` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2402 | `0x686327` | **CBRANCH** | `` | `(ram, 0x6860ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2403 | `0x68632d` | **SUBPIECE** | `(stack, 0xffffffffffffff7d, 3)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2404 | `0x68632d` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7d, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 2405 | `0x686332` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2406 | `0x686332` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2407 | `0x686332` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2408 | `0x686332` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 2409 | `0x686332` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2410 | `0x686332` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2411 | `0x686332` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2412 | `0x686332` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2413 | `0x686332` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2414 | `0x686332` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2415 | `0x686332` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2416 | `0x686332` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2417 | `0x686332` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2418 | `0x686332` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2419 | `0x686332` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2420 | `0x686332` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2421 | `0x686332` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2422 | `0x686332` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2423 | `0x68633d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x0, 4)` | Direct function call |
| 2424 | `0x68633d` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2425 | `0x68633d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2426 | `0x68633d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x68633d` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x68633d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x68633d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x68633d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x68633d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x68633d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x68633d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x68633d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x68633d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x68633d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x68633d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x68633d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x68633d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x68633d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x68633d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2442 | `0x686342` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2443 | `0x686344` | **CBRANCH** | `` | `(ram, 0x6863de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2444 | `0x68634c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 2445 | `0x68634c` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x68634c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x68634c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x68634c` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x68634c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x68634c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x68634c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x68634c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x68634c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x68634c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x68634c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x68634c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x68634c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x68634c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x68634c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x68634c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x68634c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x68634c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2463 | `0x686358` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2464 | `0x68635a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2465 | `0x686365` | **CBRANCH** | `` | `(ram, 0x6863b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2466 | `0x68636b` | **INT_ADD** | `(unique, 0x100009cb, 4)` | `(stack, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 2467 | `0x68636b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2468 | `0x68636b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2469 | `0x68637b` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2470 | `0x686389` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2471 | `0x686398` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2472 | `0x6863aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61de60, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 2473 | `0x6863aa` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x6863aa` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x6863aa` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x6863aa` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x6863aa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x6863aa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x6863aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)