_Part 3 of 6_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1593 | `0x5f47f4` | **FLOAT_MULT** | `(unique, 0x10000b61, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffeb...` | Floating-point multiplication |
| | | | | | |
| 1594 | `0x5f47fb` | **FLOAT_ADD** | `(unique, 0x10000b35, 4)` | `(unique, 0x10000b61, 4), (unique, 0x10000b41, 4)` | Floating-point addition |
| | | | | | |
| 1595 | `0x5f47fd` | **FLOAT_DIV** | `(unique, 0x10000ae5, 4)` | `(unique, 0x10000acd, 4), (unique, 0x10000b35, 4)` | Floating-point division |
| | | | | | |
| 1596 | `0x5f47ff` | **FLOAT_NEG** | `(unique, 0x10000aed, 4)` | `(unique, 0x10000ae5, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1597 | `0x5f4805` | **FLOAT_MULT** | `(unique, 0x10000af5, 4)` | `(stack, 0xfffffffffffffe24, 4), (unique, 0x10000aed, 4)` | Floating-point multiplication |
| | | | | | |
| 1598 | `0x5f480b` | **FLOAT_MULT** | `(unique, 0x10000afd, 4)` | `(stack, 0xfffffffffffffe28, 4), (unique, 0x10000aed, 4)` | Floating-point multiplication |
| | | | | | |
| 1599 | `0x5f4815` | **FLOAT_MULT** | `(unique, 0x10000b09, 4)` | `(stack, 0xfffffffffffffe2c, 4), (unique, 0x10000aed, 4)` | Floating-point multiplication |
| | | | | | |
| 1600 | `0x5f481e` | **FLOAT_ADD** | `(unique, 0x10000b25, 4)` | `(unique, 0x10000af5, 4), (stack, 0xfffffffffffffe3c, 4)` | Floating-point addition |
| | | | | | |
| 1601 | `0x5f4834` | **FLOAT_ADD** | `(unique, 0x10000b91, 4)` | `(unique, 0x10000afd, 4), (stack, 0xfffffffffffffe40, 4)` | Floating-point addition |
| | | | | | |
| 1602 | `0x5f4847` | **FLOAT_ADD** | `(unique, 0x10000b9d, 4)` | `(unique, 0x10000b09, 4), (stack, 0xfffffffffffffe44, 4)` | Floating-point addition |
| | | | | | |
| 1603 | `0x5f485b` | **BRANCH** | `` | `(ram, 0x5f4938, 1)` | Unconditional jump to target address |
| 1604 | `0x5f485b` | **COPY** | `(unique, 0x100023b8, 4)` | `(unique, 0x10000b25, 4)` | Direct copy/assignment of a value |
| 1605 | `0x5f485b` | **COPY** | `(unique, 0x100023c8, 4)` | `(unique, 0x10000b91, 4)` | Direct copy/assignment of a value |
| 1606 | `0x5f485b` | **COPY** | `(unique, 0x100023d8, 4)` | `(unique, 0x10000b9d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1607 | `0x5f4860` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100009e6, 4)` | Test whether floating-point value is NaN |
| 1608 | `0x5f4860` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100009e6, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1609 | `0x5f4860` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100009e6, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1610 | `0x5f4868` | **INT_NOTEQUAL** | `(unique, 0x10001c0d, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1611 | `0x5f486b` | **CBRANCH** | `` | `(ram, 0x5f4938, 1), (unique, 0x10001ce1, 1)` | Conditional branch based on boolean condition |
| 1612 | `0x5f486b` | **BOOL_AND** | `(unique, 0x10001ce1, 1)` | `(unique, 0x10001ce2, 1), (unique, 0x10001c0d, 1)` | Boolean AND |
| 1613 | `0x5f486b` | **BOOL_NEGATE** | `(unique, 0x10001ce2, 1)` | `(unique, 0x52b00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1614 | `0x5f4875` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000a66, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1615 | `0x5f4880` | **CBRANCH** | `` | `(ram, 0x5f4938, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1616 | `0x5f488d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1617 | `0x5f4892` | **FLOAT_MULT** | `(unique, 0x10000bb1, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffe3...` | Floating-point multiplication |
| | | | | | |
| 1618 | `0x5f489a` | **FLOAT_MULT** | `(unique, 0x10000c7d, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffeb...` | Floating-point multiplication |
| | | | | | |
| 1619 | `0x5f48a1` | **FLOAT_ADD** | `(unique, 0x10000bb9, 4)` | `(unique, 0x10000c7d, 4), (unique, 0x10000bb1, 4)` | Floating-point addition |
| | | | | | |
| 1620 | `0x5f48a7` | **FLOAT_MULT** | `(unique, 0x10000c71, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffeb...` | Floating-point multiplication |
| | | | | | |
| 1621 | `0x5f48ae` | **FLOAT_ADD** | `(unique, 0x10000bc5, 4)` | `(unique, 0x10000c71, 4), (unique, 0x10000bb9, 4)` | Floating-point addition |
| | | | | | |
| 1622 | `0x5f48b0` | **FLOAT_ADD** | `(unique, 0x10000bcd, 4)` | `(unique, 0x10000bc5, 4), (stack, 0xfffffffffffffe98, 4)` | Floating-point addition |
| | | | | | |
| 1623 | `0x5f48be` | **FLOAT_MULT** | `(unique, 0x10000c49, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffe2...` | Floating-point multiplication |
| | | | | | |
| 1624 | `0x5f48c6` | **FLOAT_MULT** | `(unique, 0x10000c55, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffeb...` | Floating-point multiplication |
| | | | | | |
| 1625 | `0x5f48cd` | **FLOAT_ADD** | `(unique, 0x10000c41, 4)` | `(unique, 0x10000c55, 4), (unique, 0x10000c49, 4)` | Floating-point addition |
| | | | | | |
| 1626 | `0x5f48d3` | **FLOAT_MULT** | `(unique, 0x10000c61, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffeb...` | Floating-point multiplication |
| | | | | | |
| 1627 | `0x5f48da` | **FLOAT_ADD** | `(unique, 0x10000c35, 4)` | `(unique, 0x10000c61, 4), (unique, 0x10000c41, 4)` | Floating-point addition |
| | | | | | |
| 1628 | `0x5f48dc` | **FLOAT_DIV** | `(unique, 0x10000be5, 4)` | `(unique, 0x10000bcd, 4), (unique, 0x10000c35, 4)` | Floating-point division |
| | | | | | |
| 1629 | `0x5f48de` | **FLOAT_NEG** | `(unique, 0x10000bed, 4)` | `(unique, 0x10000be5, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1630 | `0x5f48e4` | **FLOAT_MULT** | `(unique, 0x10000bf5, 4)` | `(stack, 0xfffffffffffffe24, 4), (unique, 0x10000bed, 4)` | Floating-point multiplication |
| | | | | | |
| 1631 | `0x5f48ea` | **FLOAT_MULT** | `(unique, 0x10000bfd, 4)` | `(stack, 0xfffffffffffffe28, 4), (unique, 0x10000bed, 4)` | Floating-point multiplication |
| | | | | | |
| 1632 | `0x5f48f4` | **FLOAT_MULT** | `(unique, 0x10000c09, 4)` | `(stack, 0xfffffffffffffe2c, 4), (unique, 0x10000bed, 4)` | Floating-point multiplication |
| | | | | | |
| 1633 | `0x5f48fa` | **FLOAT_ADD** | `(unique, 0x10000c25, 4)` | `(unique, 0x10000bf5, 4), (stack, 0xfffffffffffffe3c, 4)` | Floating-point addition |
| | | | | | |
| 1634 | `0x5f4910` | **FLOAT_ADD** | `(unique, 0x10000c91, 4)` | `(unique, 0x10000bfd, 4), (stack, 0xfffffffffffffe40, 4)` | Floating-point addition |
| | | | | | |
| 1635 | `0x5f4920` | **FLOAT_ADD** | `(unique, 0x10000c9d, 4)` | `(unique, 0x10000c09, 4), (stack, 0xfffffffffffffe44, 4)` | Floating-point addition |
| | | | | | |
| 1636 | `0x5f4934` | **BRANCH** | `` | `(ram, 0x5f4938, 1)` | Unconditional jump to target address |
| 1637 | `0x5f4934` | **COPY** | `(unique, 0x100023e8, 4)` | `(unique, 0x10000c25, 4)` | Direct copy/assignment of a value |
| 1638 | `0x5f4934` | **COPY** | `(unique, 0x100023fc, 4)` | `(unique, 0x10000c91, 4)` | Direct copy/assignment of a value |
| 1639 | `0x5f4934` | **COPY** | `(unique, 0x10002410, 4)` | `(unique, 0x10000c9d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1640 | `0x5f4938` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 1641 | `0x5f4938` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 1642 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1643 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1644 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x10000b25, 4), (stack, 0xfffffffffffffe30, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(unique, 0x10000b91, 4), (stack, 0xfffffffffffffe34, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(unique, 0x10000b9d, 4), (stack, 0xfffffffffffffe38, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x100023b8, 4), (stack, 0xfffffffffffffe50, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x100023c8, 4), (stack, 0xfffffffffffffe54, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x100023d8, 4), (stack, 0xfffffffffffffe58, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x10000afd, 4), (stack, 0xfffffffffffffe7c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x5f4938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x10000b09, 4), (stack, 0xfffffffffffffe80, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1658 | `0x5f493f` | **FLOAT_MULT** | `(unique, 0x10000ca9, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffe5...` | Floating-point multiplication |
| | | | | | |
| 1659 | `0x5f4947` | **FLOAT_MULT** | `(unique, 0x10000d15, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1660 | `0x5f494e` | **FLOAT_ADD** | `(unique, 0x10000cb1, 4)` | `(unique, 0x10000d15, 4), (unique, 0x10000ca9, 4)` | Floating-point addition |
| | | | | | |
| 1661 | `0x5f4957` | **FLOAT_MULT** | `(unique, 0x10000d09, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffe5...` | Floating-point multiplication |
| | | | | | |
| 1662 | `0x5f495b` | **FLOAT_ADD** | `(unique, 0x10000cbd, 4)` | `(unique, 0x10000d09, 4), (unique, 0x10000cb1, 4)` | Floating-point addition |
| | | | | | |
| 1663 | `0x5f495d` | **FLOAT_ADD** | `(unique, 0x10000cc5, 4)` | `(unique, 0x10000cbd, 4), (stack, 0xfffffffffffffe9c, 4)` | Floating-point addition |
| | | | | | |
| 1664 | `0x5f496b` | **FLOAT_MULT** | `(unique, 0x10000d29, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffe6...` | Floating-point multiplication |
| | | | | | |
| 1665 | `0x5f4973` | **FLOAT_MULT** | `(unique, 0x10000d59, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1666 | `0x5f497a` | **FLOAT_ADD** | `(unique, 0x10000d31, 4)` | `(unique, 0x10000d59, 4), (unique, 0x10000d29, 4)` | Floating-point addition |
| | | | | | |
| 1667 | `0x5f4980` | **FLOAT_MULT** | `(unique, 0x10000d4d, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1668 | `0x5f4987` | **FLOAT_ADD** | `(unique, 0x10000d3d, 4)` | `(unique, 0x10000d4d, 4), (unique, 0x10000d31, 4)` | Floating-point addition |
| | | | | | |
| 1669 | `0x5f4989` | **FLOAT_ADD** | `(unique, 0x10000d45, 4)` | `(unique, 0x10000d3d, 4), (stack, 0xfffffffffffffe9c, 4)` | Floating-point addition |
| | | | | | |
| 1670 | `0x5f4994` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000cc5, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 1671 | `0x5f499f` | **CBRANCH** | `` | `(ram, 0x5f49b6, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1672 | `0x5f49a5` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000d45, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 1673 | `0x5f49b0` | **CBRANCH** | `` | `(ram, 0x5f4b6d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1674 | `0x5f49b6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000cc5, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1675 | `0x5f49c1` | **CBRANCH** | `` | `(ram, 0x5f4a97, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1676 | `0x5f49cb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000d45, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1677 | `0x5f49d6` | **CBRANCH** | `` | `(ram, 0x5f4a97, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1678 | `0x5f49de` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1679 | `0x5f49ea` | **FLOAT_MULT** | `(unique, 0x10000d90, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffe3...` | Floating-point multiplication |
| | | | | | |
| 1680 | `0x5f49f2` | **FLOAT_MULT** | `(unique, 0x10000e5c, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1681 | `0x5f49f9` | **FLOAT_ADD** | `(unique, 0x10000d98, 4)` | `(unique, 0x10000e5c, 4), (unique, 0x10000d90, 4)` | Floating-point addition |
| | | | | | |
| 1682 | `0x5f49ff` | **FLOAT_MULT** | `(unique, 0x10000e50, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1683 | `0x5f4a06` | **FLOAT_ADD** | `(unique, 0x10000da4, 4)` | `(unique, 0x10000e50, 4), (unique, 0x10000d98, 4)` | Floating-point addition |
| | | | | | |
| 1684 | `0x5f4a08` | **FLOAT_ADD** | `(unique, 0x10000dac, 4)` | `(unique, 0x10000da4, 4), (stack, 0xfffffffffffffe9c, 4)` | Floating-point addition |
| | | | | | |
| 1685 | `0x5f4a16` | **FLOAT_MULT** | `(unique, 0x10000e28, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffe2...` | Floating-point multiplication |
| | | | | | |
| 1686 | `0x5f4a1e` | **FLOAT_MULT** | `(unique, 0x10000e34, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1687 | `0x5f4a25` | **FLOAT_ADD** | `(unique, 0x10000e20, 4)` | `(unique, 0x10000e34, 4), (unique, 0x10000e28, 4)` | Floating-point addition |
| | | | | | |
| 1688 | `0x5f4a2b` | **FLOAT_MULT** | `(unique, 0x10000e40, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1689 | `0x5f4a32` | **FLOAT_ADD** | `(unique, 0x10000e14, 4)` | `(unique, 0x10000e40, 4), (unique, 0x10000e20, 4)` | Floating-point addition |
| | | | | | |
| 1690 | `0x5f4a34` | **FLOAT_DIV** | `(unique, 0x10000dc4, 4)` | `(unique, 0x10000dac, 4), (unique, 0x10000e14, 4)` | Floating-point division |
| | | | | | |
| 1691 | `0x5f4a36` | **FLOAT_NEG** | `(unique, 0x10000dcc, 4)` | `(unique, 0x10000dc4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1692 | `0x5f4a3c` | **FLOAT_MULT** | `(unique, 0x10000dd4, 4)` | `(stack, 0xfffffffffffffe24, 4), (unique, 0x10000dcc, 4)` | Floating-point multiplication |
| | | | | | |
| 1693 | `0x5f4a42` | **FLOAT_MULT** | `(unique, 0x10000ddc, 4)` | `(stack, 0xfffffffffffffe28, 4), (unique, 0x10000dcc, 4)` | Floating-point multiplication |
| | | | | | |
| 1694 | `0x5f4a4c` | **FLOAT_MULT** | `(unique, 0x10000de8, 4)` | `(stack, 0xfffffffffffffe2c, 4), (unique, 0x10000dcc, 4)` | Floating-point multiplication |
| | | | | | |
| 1695 | `0x5f4a55` | **FLOAT_ADD** | `(unique, 0x10000e04, 4)` | `(unique, 0x10000dd4, 4), (stack, 0xfffffffffffffe3c, 4)` | Floating-point addition |
| | | | | | |
| 1696 | `0x5f4a6b` | **FLOAT_ADD** | `(unique, 0x10000e70, 4)` | `(unique, 0x10000ddc, 4), (stack, 0xfffffffffffffe40, 4)` | Floating-point addition |
| | | | | | |
| 1697 | `0x5f4a7e` | **FLOAT_ADD** | `(unique, 0x10000e7c, 4)` | `(unique, 0x10000de8, 4), (stack, 0xfffffffffffffe44, 4)` | Floating-point addition |
| | | | | | |
| 1698 | `0x5f4a92` | **BRANCH** | `` | `(ram, 0x5f4b6f, 1)` | Unconditional jump to target address |
| 1699 | `0x5f4a92` | **COPY** | `(unique, 0x100023b4, 4)` | `(unique, 0x10000e04, 4)` | Direct copy/assignment of a value |
| 1700 | `0x5f4a92` | **COPY** | `(unique, 0x100023c4, 4)` | `(unique, 0x10000e70, 4)` | Direct copy/assignment of a value |
| 1701 | `0x5f4a92` | **COPY** | `(unique, 0x100023d4, 4)` | `(unique, 0x10000e7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1702 | `0x5f4a97` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000cc5, 4)` | Test whether floating-point value is NaN |
| 1703 | `0x5f4a97` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000cc5, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1704 | `0x5f4a97` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000cc5, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1705 | `0x5f4a9f` | **INT_NOTEQUAL** | `(unique, 0x10001c1e, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1706 | `0x5f4aa2` | **CBRANCH** | `` | `(ram, 0x5f4b6f, 1), (unique, 0x10001ce6, 1)` | Conditional branch based on boolean condition |
| 1707 | `0x5f4aa2` | **BOOL_AND** | `(unique, 0x10001ce6, 1)` | `(unique, 0x10001ce7, 1), (unique, 0x10001c1e, 1)` | Boolean AND |
| 1708 | `0x5f4aa2` | **BOOL_NEGATE** | `(unique, 0x10001ce7, 1)` | `(unique, 0x52b00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1709 | `0x5f4aac` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000d45, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1710 | `0x5f4ab7` | **CBRANCH** | `` | `(ram, 0x5f4b6f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1711 | `0x5f4ac4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1712 | `0x5f4ac9` | **FLOAT_MULT** | `(unique, 0x10000e90, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffe3...` | Floating-point multiplication |
| | | | | | |
| 1713 | `0x5f4ad1` | **FLOAT_MULT** | `(unique, 0x10000f5c, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1714 | `0x5f4ad8` | **FLOAT_ADD** | `(unique, 0x10000e98, 4)` | `(unique, 0x10000f5c, 4), (unique, 0x10000e90, 4)` | Floating-point addition |
| | | | | | |
| 1715 | `0x5f4ade` | **FLOAT_MULT** | `(unique, 0x10000f50, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1716 | `0x5f4ae5` | **FLOAT_ADD** | `(unique, 0x10000ea4, 4)` | `(unique, 0x10000f50, 4), (unique, 0x10000e98, 4)` | Floating-point addition |
| | | | | | |
| 1717 | `0x5f4ae7` | **FLOAT_ADD** | `(unique, 0x10000eac, 4)` | `(unique, 0x10000ea4, 4), (stack, 0xfffffffffffffe9c, 4)` | Floating-point addition |
| | | | | | |
| 1718 | `0x5f4af5` | **FLOAT_MULT** | `(unique, 0x10000f28, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffe2...` | Floating-point multiplication |
| | | | | | |
| 1719 | `0x5f4afd` | **FLOAT_MULT** | `(unique, 0x10000f34, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1720 | `0x5f4b04` | **FLOAT_ADD** | `(unique, 0x10000f20, 4)` | `(unique, 0x10000f34, 4), (unique, 0x10000f28, 4)` | Floating-point addition |
| | | | | | |
| 1721 | `0x5f4b0a` | **FLOAT_MULT** | `(unique, 0x10000f40, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1722 | `0x5f4b11` | **FLOAT_ADD** | `(unique, 0x10000f14, 4)` | `(unique, 0x10000f40, 4), (unique, 0x10000f20, 4)` | Floating-point addition |
| | | | | | |
| 1723 | `0x5f4b13` | **FLOAT_DIV** | `(unique, 0x10000ec4, 4)` | `(unique, 0x10000eac, 4), (unique, 0x10000f14, 4)` | Floating-point division |
| | | | | | |
| 1724 | `0x5f4b15` | **FLOAT_NEG** | `(unique, 0x10000ecc, 4)` | `(unique, 0x10000ec4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1725 | `0x5f4b1b` | **FLOAT_MULT** | `(unique, 0x10000ed4, 4)` | `(stack, 0xfffffffffffffe24, 4), (unique, 0x10000ecc, 4)` | Floating-point multiplication |
| | | | | | |
| 1726 | `0x5f4b21` | **FLOAT_MULT** | `(unique, 0x10000edc, 4)` | `(stack, 0xfffffffffffffe28, 4), (unique, 0x10000ecc, 4)` | Floating-point multiplication |
| | | | | | |
| 1727 | `0x5f4b2b` | **FLOAT_MULT** | `(unique, 0x10000ee8, 4)` | `(stack, 0xfffffffffffffe2c, 4), (unique, 0x10000ecc, 4)` | Floating-point multiplication |
| | | | | | |
| 1728 | `0x5f4b31` | **FLOAT_ADD** | `(unique, 0x10000f04, 4)` | `(unique, 0x10000ed4, 4), (stack, 0xfffffffffffffe3c, 4)` | Floating-point addition |
| | | | | | |
| 1729 | `0x5f4b47` | **FLOAT_ADD** | `(unique, 0x10000f70, 4)` | `(unique, 0x10000edc, 4), (stack, 0xfffffffffffffe40, 4)` | Floating-point addition |
| | | | | | |
| 1730 | `0x5f4b57` | **FLOAT_ADD** | `(unique, 0x10000f7c, 4)` | `(unique, 0x10000ee8, 4), (stack, 0xfffffffffffffe44, 4)` | Floating-point addition |
| | | | | | |
| 1731 | `0x5f4b6b` | **BRANCH** | `` | `(ram, 0x5f4b6f, 1)` | Unconditional jump to target address |
| 1732 | `0x5f4b6b` | **COPY** | `(unique, 0x100023e4, 4)` | `(unique, 0x10000f04, 4)` | Direct copy/assignment of a value |
| 1733 | `0x5f4b6b` | **COPY** | `(unique, 0x100023f8, 4)` | `(unique, 0x10000f70, 4)` | Direct copy/assignment of a value |
| 1734 | `0x5f4b6b` | **COPY** | `(unique, 0x1000240c, 4)` | `(unique, 0x10000f7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1735 | `0x5f4b6f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 1736 | `0x5f4b6f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 1737 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1738 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1739 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x10000e04, 4), (stack, 0xfffffffffffffe30, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1740 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(unique, 0x10000e70, 4), (stack, 0xfffffffffffffe34, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1741 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(unique, 0x10000e7c, 4), (stack, 0xfffffffffffffe38, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1742 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x100023b4, 4), (stack, 0xfffffffffffffe50, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1743 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x100023c4, 4), (stack, 0xfffffffffffffe54, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1744 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x100023d4, 4), (stack, 0xfffffffffffffe58, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1745 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1746 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1747 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1748 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1749 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1750 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1751 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x10000ddc, 4), (stack, 0xfffffffffffffe7c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1752 | `0x5f4b6f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x10000de8, 4), (stack, 0xfffffffffffffe80, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1753 | `0x5f4b76` | **FLOAT_MULT** | `(unique, 0x10000f88, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffe5...` | Floating-point multiplication |
| | | | | | |
| 1754 | `0x5f4b7e` | **FLOAT_MULT** | `(unique, 0x10000ff4, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1755 | `0x5f4b85` | **FLOAT_ADD** | `(unique, 0x10000f90, 4)` | `(unique, 0x10000ff4, 4), (unique, 0x10000f88, 4)` | Floating-point addition |
| | | | | | |
| 1756 | `0x5f4b8e` | **FLOAT_MULT** | `(unique, 0x10000fe8, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffe5...` | Floating-point multiplication |
| | | | | | |
| 1757 | `0x5f4b92` | **FLOAT_ADD** | `(unique, 0x10000f9c, 4)` | `(unique, 0x10000fe8, 4), (unique, 0x10000f90, 4)` | Floating-point addition |
| | | | | | |
| 1758 | `0x5f4b94` | **FLOAT_ADD** | `(unique, 0x10000fa4, 4)` | `(unique, 0x10000f9c, 4), (stack, 0xfffffffffffffea0, 4)` | Floating-point addition |
| | | | | | |
| 1759 | `0x5f4ba2` | **FLOAT_MULT** | `(unique, 0x10001008, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffe6...` | Floating-point multiplication |
| | | | | | |
| 1760 | `0x5f4baa` | **FLOAT_MULT** | `(unique, 0x10001038, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1761 | `0x5f4bb1` | **FLOAT_ADD** | `(unique, 0x10001010, 4)` | `(unique, 0x10001038, 4), (unique, 0x10001008, 4)` | Floating-point addition |
| | | | | | |
| 1762 | `0x5f4bb7` | **FLOAT_MULT** | `(unique, 0x1000102c, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffed...` | Floating-point multiplication |
| | | | | | |
| 1763 | `0x5f4bbe` | **FLOAT_ADD** | `(unique, 0x1000101c, 4)` | `(unique, 0x1000102c, 4), (unique, 0x10001010, 4)` | Floating-point addition |
| | | | | | |
| 1764 | `0x5f4bc0` | **FLOAT_ADD** | `(unique, 0x10001024, 4)` | `(unique, 0x1000101c, 4), (stack, 0xfffffffffffffea0, 4)` | Floating-point addition |
| | | | | | |
| 1765 | `0x5f4bcb` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000fa4, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 1766 | `0x5f4bd6` | **CBRANCH** | `` | `(ram, 0x5f4bed, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1767 | `0x5f4bdc` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10001024, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 1768 | `0x5f4be7` | **CBRANCH** | `` | `(ram, 0x5f4da4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1769 | `0x5f4bed` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000fa4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1770 | `0x5f4bf8` | **CBRANCH** | `` | `(ram, 0x5f4cce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1771 | `0x5f4c02` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10001024, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1772 | `0x5f4c0d` | **CBRANCH** | `` | `(ram, 0x5f4cce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1773 | `0x5f4c15` | **COPY** | `(register, 0x14, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1774 | `0x5f4c21` | **FLOAT_MULT** | `(unique, 0x1000106f, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffe3...` | Floating-point multiplication |
| | | | | | |
| 1775 | `0x5f4c29` | **FLOAT_MULT** | `(unique, 0x1000113b, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffed...` | Floating-point multiplication |
| | | | | | |
| 1776 | `0x5f4c30` | **FLOAT_ADD** | `(unique, 0x10001077, 4)` | `(unique, 0x1000113b, 4), (unique, 0x1000106f, 4)` | Floating-point addition |
| | | | | | |
| 1777 | `0x5f4c36` | **FLOAT_MULT** | `(unique, 0x1000112f, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1778 | `0x5f4c3d` | **FLOAT_ADD** | `(unique, 0x10001083, 4)` | `(unique, 0x1000112f, 4), (unique, 0x10001077, 4)` | Floating-point addition |
| | | | | | |
| 1779 | `0x5f4c3f` | **FLOAT_ADD** | `(unique, 0x1000108b, 4)` | `(unique, 0x10001083, 4), (stack, 0xfffffffffffffea0, 4)` | Floating-point addition |
| | | | | | |
| 1780 | `0x5f4c4d` | **FLOAT_MULT** | `(unique, 0x10001107, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffe2...` | Floating-point multiplication |
| | | | | | |
| 1781 | `0x5f4c55` | **FLOAT_MULT** | `(unique, 0x10001113, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffed...` | Floating-point multiplication |
| | | | | | |
| 1782 | `0x5f4c5c` | **FLOAT_ADD** | `(unique, 0x100010ff, 4)` | `(unique, 0x10001113, 4), (unique, 0x10001107, 4)` | Floating-point addition |
| | | | | | |
| 1783 | `0x5f4c62` | **FLOAT_MULT** | `(unique, 0x1000111f, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1784 | `0x5f4c69` | **FLOAT_ADD** | `(unique, 0x100010f3, 4)` | `(unique, 0x1000111f, 4), (unique, 0x100010ff, 4)` | Floating-point addition |
| | | | | | |
| 1785 | `0x5f4c6b` | **FLOAT_DIV** | `(unique, 0x100010a3, 4)` | `(unique, 0x1000108b, 4), (unique, 0x100010f3, 4)` | Floating-point division |
| | | | | | |
| 1786 | `0x5f4c6d` | **FLOAT_NEG** | `(unique, 0x100010ab, 4)` | `(unique, 0x100010a3, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1787 | `0x5f4c73` | **FLOAT_MULT** | `(unique, 0x100010b3, 4)` | `(stack, 0xfffffffffffffe24, 4), (unique, 0x100010ab, 4)` | Floating-point multiplication |
| | | | | | |
| 1788 | `0x5f4c79` | **FLOAT_MULT** | `(unique, 0x100010bb, 4)` | `(stack, 0xfffffffffffffe28, 4), (unique, 0x100010ab, 4)` | Floating-point multiplication |
| | | | | | |
| 1789 | `0x5f4c83` | **FLOAT_MULT** | `(unique, 0x100010c7, 4)` | `(stack, 0xfffffffffffffe2c, 4), (unique, 0x100010ab, 4)` | Floating-point multiplication |
| | | | | | |
| 1790 | `0x5f4c8c` | **FLOAT_ADD** | `(unique, 0x100010e3, 4)` | `(unique, 0x100010b3, 4), (stack, 0xfffffffffffffe3c, 4)` | Floating-point addition |
| | | | | | |
| 1791 | `0x5f4ca2` | **FLOAT_ADD** | `(unique, 0x1000114f, 4)` | `(unique, 0x100010bb, 4), (stack, 0xfffffffffffffe40, 4)` | Floating-point addition |
| | | | | | |
| 1792 | `0x5f4cb5` | **FLOAT_ADD** | `(unique, 0x1000115b, 4)` | `(unique, 0x100010c7, 4), (stack, 0xfffffffffffffe44, 4)` | Floating-point addition |
| | | | | | |
| 1793 | `0x5f4cc9` | **BRANCH** | `` | `(ram, 0x5f4da6, 1)` | Unconditional jump to target address |
| 1794 | `0x5f4cc9` | **COPY** | `(unique, 0x100023b0, 4)` | `(unique, 0x100010e3, 4)` | Direct copy/assignment of a value |
| 1795 | `0x5f4cc9` | **COPY** | `(unique, 0x100023c0, 4)` | `(unique, 0x1000114f, 4)` | Direct copy/assignment of a value |
| 1796 | `0x5f4cc9` | **COPY** | `(unique, 0x100023d0, 4)` | `(unique, 0x1000115b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1797 | `0x5f4cce` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000fa4, 4)` | Test whether floating-point value is NaN |
| 1798 | `0x5f4cce` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000fa4, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1799 | `0x5f4cce` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000fa4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1800 | `0x5f4cd6` | **INT_NOTEQUAL** | `(unique, 0x10001c2f, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1801 | `0x5f4cd9` | **CBRANCH** | `` | `(ram, 0x5f4da6, 1), (unique, 0x10001ceb, 1)` | Conditional branch based on boolean condition |
| 1802 | `0x5f4cd9` | **BOOL_AND** | `(unique, 0x10001ceb, 1)` | `(unique, 0x10001cec, 1), (unique, 0x10001c2f, 1)` | Boolean AND |
| 1803 | `0x5f4cd9` | **BOOL_NEGATE** | `(unique, 0x10001cec, 1)` | `(unique, 0x52b00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1804 | `0x5f4ce3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10001024, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1805 | `0x5f4cee` | **CBRANCH** | `` | `(ram, 0x5f4da6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1806 | `0x5f4cfb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1807 | `0x5f4d00` | **FLOAT_MULT** | `(unique, 0x10001177, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffe3...` | Floating-point multiplication |
| | | | | | |
| 1808 | `0x5f4d08` | **FLOAT_MULT** | `(unique, 0x10001243, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffed...` | Floating-point multiplication |
| | | | | | |
| 1809 | `0x5f4d0f` | **FLOAT_ADD** | `(unique, 0x1000117f, 4)` | `(unique, 0x10001243, 4), (unique, 0x10001177, 4)` | Floating-point addition |
| | | | | | |
| 1810 | `0x5f4d15` | **FLOAT_MULT** | `(unique, 0x10001237, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1811 | `0x5f4d1c` | **FLOAT_ADD** | `(unique, 0x1000118b, 4)` | `(unique, 0x10001237, 4), (unique, 0x1000117f, 4)` | Floating-point addition |
| | | | | | |
| 1812 | `0x5f4d1e` | **FLOAT_ADD** | `(unique, 0x10001193, 4)` | `(unique, 0x1000118b, 4), (stack, 0xfffffffffffffea0, 4)` | Floating-point addition |
| | | | | | |
| 1813 | `0x5f4d2c` | **FLOAT_MULT** | `(unique, 0x1000120f, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffe2...` | Floating-point multiplication |
| | | | | | |
| 1814 | `0x5f4d34` | **FLOAT_MULT** | `(unique, 0x1000121b, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffed...` | Floating-point multiplication |
| | | | | | |
| 1815 | `0x5f4d3b` | **FLOAT_ADD** | `(unique, 0x10001207, 4)` | `(unique, 0x1000121b, 4), (unique, 0x1000120f, 4)` | Floating-point addition |
| | | | | | |
| 1816 | `0x5f4d41` | **FLOAT_MULT** | `(unique, 0x10001227, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffec...` | Floating-point multiplication |
| | | | | | |
| 1817 | `0x5f4d48` | **FLOAT_ADD** | `(unique, 0x100011fb, 4)` | `(unique, 0x10001227, 4), (unique, 0x10001207, 4)` | Floating-point addition |
| | | | | | |
| 1818 | `0x5f4d4a` | **FLOAT_DIV** | `(unique, 0x100011ab, 4)` | `(unique, 0x10001193, 4), (unique, 0x100011fb, 4)` | Floating-point division |
| | | | | | |
| 1819 | `0x5f4d4c` | **FLOAT_NEG** | `(unique, 0x100011b3, 4)` | `(unique, 0x100011ab, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1820 | `0x5f4d52` | **FLOAT_MULT** | `(unique, 0x100011bb, 4)` | `(stack, 0xfffffffffffffe24, 4), (unique, 0x100011b3, 4)` | Floating-point multiplication |
| | | | | | |
| 1821 | `0x5f4d58` | **FLOAT_MULT** | `(unique, 0x100011c3, 4)` | `(stack, 0xfffffffffffffe28, 4), (unique, 0x100011b3, 4)` | Floating-point multiplication |
| | | | | | |
| 1822 | `0x5f4d62` | **FLOAT_MULT** | `(unique, 0x100011cf, 4)` | `(stack, 0xfffffffffffffe2c, 4), (unique, 0x100011b3, 4)` | Floating-point multiplication |
| | | | | | |
| 1823 | `0x5f4d68` | **FLOAT_ADD** | `(unique, 0x100011eb, 4)` | `(unique, 0x100011bb, 4), (stack, 0xfffffffffffffe3c, 4)` | Floating-point addition |
| | | | | | |
| 1824 | `0x5f4d7e` | **FLOAT_ADD** | `(unique, 0x10001257, 4)` | `(unique, 0x100011c3, 4), (stack, 0xfffffffffffffe40, 4)` | Floating-point addition |
| | | | | | |
| 1825 | `0x5f4d8e` | **FLOAT_ADD** | `(unique, 0x10001263, 4)` | `(unique, 0x100011cf, 4), (stack, 0xfffffffffffffe44, 4)` | Floating-point addition |
| | | | | | |
| 1826 | `0x5f4da2` | **BRANCH** | `` | `(ram, 0x5f4da6, 1)` | Unconditional jump to target address |
| 1827 | `0x5f4da2` | **COPY** | `(unique, 0x100023e0, 4)` | `(unique, 0x100011eb, 4)` | Direct copy/assignment of a value |
| 1828 | `0x5f4da2` | **COPY** | `(unique, 0x100023f4, 4)` | `(unique, 0x10001257, 4)` | Direct copy/assignment of a value |
| 1829 | `0x5f4da2` | **COPY** | `(unique, 0x10002408, 4)` | `(unique, 0x10001263, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1830 | `0x5f4da6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1831 | `0x5f4da6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 1832 | `0x5f4da6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 1833 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1834 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 1835 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x100010e3, 4), (stack, 0xfffffffffffffe30, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1836 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(unique, 0x1000114f, 4), (stack, 0xfffffffffffffe34, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1837 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(unique, 0x1000115b, 4), (stack, 0xfffffffffffffe38, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1838 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x100023b0, 4), (stack, 0xfffffffffffffe50, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1839 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x100023c0, 4), (stack, 0xfffffffffffffe54, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1840 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x100023d0, 4), (stack, 0xfffffffffffffe58, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1841 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 1842 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1843 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1844 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1845 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 1846 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 1847 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x100010bb, 4), (stack, 0xfffffffffffffe7c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1848 | `0x5f4da6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x100010c7, 4), (stack, 0xfffffffffffffe80, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1849 | `0x5f4da8` | **CBRANCH** | `` | `(ram, 0x5f5a1f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1850 | `0x5f4dae` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1851 | `0x5f4db0` | **CBRANCH** | `` | `(ram, 0x5f5a1f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1852 | `0x5f4db6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 1853 | `0x5f4db9` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (const, 0x80000003, 4)` | Bitwise AND |
| 1854 | `0x5f4db9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100024e8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1855 | `0x5f4db9` | **CAST** | `(unique, 0x100024e8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1856 | `0x5f4dbf` | **CBRANCH** | `` | `(ram, 0x5f4dc6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1857 | `0x5f4dc1` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1858 | `0x5f4dc2` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| | | | | | |
| 1859 | `0x5f4dc5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1860 | `0x5f4dc6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 1861 | `0x5f4dc6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1862 | `0x5f4dc9` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x80000003, 4)` | Bitwise AND |
| 1863 | `0x5f4dc9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100024ec, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1864 | `0x5f4dc9` | **CAST** | `(unique, 0x100024ec, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1865 | `0x5f4dcf` | **CBRANCH** | `` | `(ram, 0x5f4dd6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1866 | `0x5f4dd1` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1867 | `0x5f4dd2` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| | | | | | |
| 1868 | `0x5f4dd5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1869 | `0x5f4dd6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Integer addition |
| 1870 | `0x5f4dd6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1871 | `0x5f4dd9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x80000003, 4)` | Bitwise AND |
| 1872 | `0x5f4dd9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100024f0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1873 | `0x5f4dd9` | **CAST** | `(unique, 0x100024f0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1874 | `0x5f4dde` | **CBRANCH** | `` | `(ram, 0x5f4de5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1875 | `0x5f4de0` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1876 | `0x5f4de1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| | | | | | |
| 1877 | `0x5f4de4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1878 | `0x5f4de5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 1879 | `0x5f4de5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1880 | `0x5f4de8` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x80000003, 4)` | Bitwise AND |
| 1881 | `0x5f4de8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100024f4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1882 | `0x5f4de8` | **CAST** | `(unique, 0x100024f4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1883 | `0x5f4dee` | **CBRANCH** | `` | `(ram, 0x5f4df5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1884 | `0x5f4df0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1885 | `0x5f4df1` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| | | | | | |
| 1886 | `0x5f4df4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1887 | `0x5f4df5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| 1888 | `0x5f4df5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1889 | `0x5f4dfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1890 | `0x5f4e00` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1891 | `0x5f4e07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1892 | `0x5f4e07` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1893 | `0x5f4e0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1894 | `0x5f4e0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1895 | `0x5f4e0d` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1896 | `0x5f4e17` | **PTRSUB** | `(unique, 0x10001e80, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 1897 | `0x5f4e17` | **INT_MULT** | `(unique, 0x1000216c, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 1898 | `0x5f4e17` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001e80, 4), (unique, 0x1000216c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1899 | `0x5f4e1e` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1900 | `0x5f4e25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 1901 | `0x5f4e27` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1902 | `0x5f4e2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1903 | `0x5f4e2e` | **PTRSUB** | `(unique, 0x1000217c, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 1904 | `0x5f4e2e` | **INT_MULT** | `(unique, 0x1000226c, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 1905 | `0x5f4e2e` | **INT_ADD** | `(unique, 0x10002270, 4)` | `(unique, 0x1000226c, 4), (const, 0x1, 4)` | Integer addition |
| 1906 | `0x5f4e2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000217c, 4), (unique, 0x10002270, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1907 | `0x5f4e31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1908 | `0x5f4e31` | **PTRSUB** | `(unique, 0x1000218c, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 1909 | `0x5f4e31` | **INT_MULT** | `(unique, 0x10002278, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 1910 | `0x5f4e31` | **INT_ADD** | `(unique, 0x1000227c, 4)` | `(unique, 0x10002278, 4), (const, 0x2, 4)` | Integer addition |
| 1911 | `0x5f4e31` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000218c, 4), (unique, 0x1000227c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1912 | `0x5f4e34` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1913 | `0x5f4e3b` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1914 | `0x5f4e42` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1915 | `0x5f4e4d` | **CBRANCH** | `` | `(ram, 0x5f4ea7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1916 | `0x5f4e4f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1917 | `0x5f4e60` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 1918 | `0x5f4e60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x5f4e60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x7f00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0x5f4e60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1921 | `0x5f4e63` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000003, 4)` | Bitwise AND |
| 1922 | `0x5f4e63` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100024f8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1923 | `0x5f4e63` | **CAST** | `(unique, 0x100024f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1924 | `0x5f4e68` | **CBRANCH** | `` | `(ram, 0x5f4e6f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1925 | `0x5f4e6a` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1926 | `0x5f4e6b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| | | | | | |
| 1927 | `0x5f4e6e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1928 | `0x5f4e6f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1929 | `0x5f4e76` | **PTRSUB** | `(unique, 0x10001e9c, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 1930 | `0x5f4e76` | **INT_MULT** | `(unique, 0x10002194, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 1931 | `0x5f4e76` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001e9c, 4), (unique, 0x10002194, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1932 | `0x5f4e7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 1933 | `0x5f4e7f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffe74, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 1934 | `0x5f4e81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1935 | `0x5f4e81` | **PTRSUB** | `(unique, 0x100021a4, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 1936 | `0x5f4e81` | **INT_MULT** | `(unique, 0x10002284, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 1937 | `0x5f4e81` | **INT_ADD** | `(unique, 0x10002288, 4)` | `(unique, 0x10002284, 4), (const, 0x1, 4)` | Integer addition |
| 1938 | `0x5f4e81` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100021a4, 4), (unique, 0x10002288, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1939 | `0x5f4e84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1940 | `0x5f4e84` | **PTRSUB** | `(unique, 0x100021b4, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 1941 | `0x5f4e84` | **INT_MULT** | `(unique, 0x10002290, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 1942 | `0x5f4e84` | **INT_ADD** | `(unique, 0x10002294, 4)` | `(unique, 0x10002290, 4), (const, 0x2, 4)` | Integer addition |
| 1943 | `0x5f4e84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100021b4, 4), (unique, 0x10002294, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1944 | `0x5f4e87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1945 | `0x5f4e87` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1946 | `0x5f4e91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1947 | `0x5f4e91` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1948 | `0x5f4e94` | **INT_ADD** | `(unique, 0x10002500, 4)` | `(unique, 0x100024fc, 4), (const, 0x1, 4)` | Integer addition |
| 1949 | `0x5f4e94` | **CAST** | `(unique, 0x100024fc, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | Type cast without changing bit representation |
| 1950 | `0x5f4e94` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10002500, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1951 | `0x5f4e95` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1952 | `0x5f4e98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1953 | `0x5f4ea5` | **CBRANCH** | `` | `(ram, 0x5f4e60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1954 | `0x5f4ea7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1955 | `0x5f4ea7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1956 | `0x5f4eb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1957 | `0x5f4eba` | **PTRSUB** | `(unique, 0x10001ec0, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 1958 | `0x5f4eba` | **INT_MULT** | `(unique, 0x100021bc, 4)` | `(unique, 0x10002504, 4), (const, 0x3, 4)` | Integer multiplication |
| 1959 | `0x5f4eba` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001ec0, 4), (unique, 0x100021bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1960 | `0x5f4eba` | **CAST** | `(unique, 0x10002504, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1961 | `0x5f4ec1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1962 | `0x5f4ec1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x5f4ec1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x5f4ec1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x5f4ec1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x5f4ec1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x5f4ec1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1968 | `0x5f4ec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1969 | `0x5f4ec3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1970 | `0x5f4ec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1971 | `0x5f4ec6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1972 | `0x5f4ec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1973 | `0x5f4ec9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1411, 4)` | Indirect effect: value implicitly modified thro... |
| 1974 | `0x5f4ec9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1411, 4)` | Indirect effect: value implicitly modified thro... |
| 1975 | `0x5f4ec9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1411, 4)` | Indirect effect: value implicitly modified thro... |
| 1976 | `0x5f4ec9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1411, 4)` | Indirect effect: value implicitly modified thro... |
| 1977 | `0x5f4ec9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1411, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x5f4ec9` | **PTRSUB** | `(unique, 0x100021cc, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 1979 | `0x5f4ec9` | **INT_MULT** | `(unique, 0x1000229c, 4)` | `(unique, 0x10002508, 4), (const, 0x3, 4)` | Integer multiplication |
| 1980 | `0x5f4ec9` | **INT_ADD** | `(unique, 0x100022a0, 4)` | `(unique, 0x1000229c, 4), (const, 0x1, 4)` | Integer addition |
| 1981 | `0x5f4ec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100021cc, 4), (unique, 0x100022a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1982 | `0x5f4ec9` | **CAST** | `(unique, 0x10002508, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1983 | `0x5f4ecc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1984 | `0x5f4ecc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1414, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x5f4ecc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1414, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x5f4ecc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1414, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x5f4ecc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1414, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x5f4ecc` | **PTRSUB** | `(unique, 0x100021dc, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 1989 | `0x5f4ecc` | **INT_MULT** | `(unique, 0x100022a8, 4)` | `(unique, 0x1000250c, 4), (const, 0x3, 4)` | Integer multiplication |
| 1990 | `0x5f4ecc` | **INT_ADD** | `(unique, 0x100022ac, 4)` | `(unique, 0x100022a8, 4), (const, 0x2, 4)` | Integer addition |
| 1991 | `0x5f4ecc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100021dc, 4), (unique, 0x100022ac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1992 | `0x5f4ecc` | **CAST** | `(unique, 0x1000250c, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1993 | `0x5f4ed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1994 | `0x5f4ed8` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1995 | `0x5f4edf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1996 | `0x5f4edf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1997 | `0x5f4ee2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1998 | `0x5f4ee2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1999 | `0x5f4ee5` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2000 | `0x5f4eef` | **PTRSUB** | `(unique, 0x10001ee8, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 2001 | `0x5f4eef` | **INT_MULT** | `(unique, 0x100021e4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 2002 | `0x5f4eef` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001ee8, 4), (unique, 0x100021e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2003 | `0x5f4ef6` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2004 | `0x5f4efd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 2005 | `0x5f4eff` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2006 | `0x5f4f06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2007 | `0x5f4f06` | **PTRSUB** | `(unique, 0x100021f4, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 2008 | `0x5f4f06` | **INT_MULT** | `(unique, 0x100022b4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 2009 | `0x5f4f06` | **INT_ADD** | `(unique, 0x100022b8, 4)` | `(unique, 0x100022b4, 4), (const, 0x1, 4)` | Integer addition |
| 2010 | `0x5f4f06` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100021f4, 4), (unique, 0x100022b8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2011 | `0x5f4f09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2012 | `0x5f4f09` | **PTRSUB** | `(unique, 0x10002204, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 2013 | `0x5f4f09` | **INT_MULT** | `(unique, 0x100022c0, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| 2014 | `0x5f4f09` | **INT_ADD** | `(unique, 0x100022c4, 4)` | `(unique, 0x100022c0, 4), (const, 0x2, 4)` | Integer addition |
| 2015 | `0x5f4f09` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10002204, 4), (unique, 0x100022c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2016 | `0x5f4f0c` | **INT_ADD** | `(unique, 0x10002514, 4)` | `(unique, 0x10002510, 4), (const, 0x1, 4)` | Integer addition |
| 2017 | `0x5f4f0c` | **CAST** | `(unique, 0x10002510, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | Type cast without changing bit representation |
| 2018 | `0x5f4f0c` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10002514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2019 | `0x5f4f0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2020 | `0x5f4f0f` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2021 | `0x5f4f1d` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2022 | `0x5f4f24` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2023 | `0x5f4f31` | **CBRANCH** | `` | `(ram, 0x5f4f81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2024 | `0x5f4f33` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2025 | `0x5f4f3a` | **COPY** | `(unique, 0x10002354, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2026 | `0x5f4f40` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| 2027 | `0x5f4f40` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2028 | `0x5f4f40` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10002354, 4), (unique, 0x10002358, 4)` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x5f4f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x5f4f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2031 | `0x5f4f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2032 | `0x5f4f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2033 | `0x5f4f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2034 | `0x5f4f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2035 | `0x5f4f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2036 | `0x5f4f43` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000003, 4)` | Bitwise AND |
| 2037 | `0x5f4f43` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10002518, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2038 | `0x5f4f43` | **CAST** | `(unique, 0x10002518, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2039 | `0x5f4f48` | **CBRANCH** | `` | `(ram, 0x5f4f4f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2040 | `0x5f4f4a` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 2041 | `0x5f4f4b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise OR |
| | | | | | |
| 2042 | `0x5f4f4e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2043 | `0x5f4f4f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2044 | `0x5f4f52` | **PTRSUB** | `(unique, 0x10001f04, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 2045 | `0x5f4f52` | **INT_MULT** | `(unique, 0x1000220c, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 2046 | `0x5f4f52` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001f04, 4), (unique, 0x1000220c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2047 | `0x5f4f59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 2048 | `0x5f4f5d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2049 | `0x5f4f5d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x5f4f5d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x5f4f5d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x5f4f5d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x5f4f5d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x5f4f5d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2055 | `0x5f4f5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2056 | `0x5f4f5f` | **PTRSUB** | `(unique, 0x1000221c, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 2057 | `0x5f4f5f` | **INT_MULT** | `(unique, 0x100022cc, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 2058 | `0x5f4f5f` | **INT_ADD** | `(unique, 0x100022d0, 4)` | `(unique, 0x100022cc, 4), (const, 0x1, 4)` | Integer addition |
| 2059 | `0x5f4f5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000221c, 4), (unique, 0x100022d0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2060 | `0x5f4f62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2061 | `0x5f4f62` | **PTRSUB** | `(unique, 0x1000222c, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 2062 | `0x5f4f62` | **INT_MULT** | `(unique, 0x100022d8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 2063 | `0x5f4f62` | **INT_ADD** | `(unique, 0x100022dc, 4)` | `(unique, 0x100022d8, 4), (const, 0x2, 4)` | Integer addition |
| 2064 | `0x5f4f62` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000222c, 4), (unique, 0x100022dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2065 | `0x5f4f65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2066 | `0x5f4f65` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x149f, 4)` | Indirect effect: value implicitly modified thro... |
| 2067 | `0x5f4f65` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x149f, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x5f4f65` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x149f, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x5f4f65` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x149f, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x5f4f65` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x149f, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x5f4f65` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x149f, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x5f4f65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2073 | `0x5f4f6f` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2074 | `0x5f4f70` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2075 | `0x5f4f73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2076 | `0x5f4f75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2077 | `0x5f4f75` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x5f4f75` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x5f4f75` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x5f4f75` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x5f4f75` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x5f4f75` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x5f4f75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2084 | `0x5f4f7f` | **CBRANCH** | `` | `(ram, 0x5f4f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2085 | `0x5f4f7f` | **COPY** | `(unique, 0x10002358, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2086 | `0x5f4f81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2087 | `0x5f4f81` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2088 | `0x5f4f81` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2089 | `0x5f4f81` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2090 | `0x5f4f81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2091 | `0x5f4f81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2092 | `0x5f4f81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2093 | `0x5f4f8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 2094 | `0x5f4f94` | **PTRSUB** | `(unique, 0x10001f28, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 2095 | `0x5f4f94` | **INT_MULT** | `(unique, 0x10002234, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3, 4)` | Integer multiplication |
| 2096 | `0x5f4f94` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10001f28, 4), (unique, 0x10002234, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2097 | `0x5f4f9b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2098 | `0x5f4f9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2099 | `0x5f4f9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14de, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x5f4f9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14de, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x5f4f9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14de, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x5f4f9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14de, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x5f4f9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14de, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x5f4f9c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14de, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x5f4f9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14de, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x5f4f9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14de, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x5f4f9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14de, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x5f4f9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14de, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x5f4f9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14de, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x5f4f9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2111 | `0x5f4f9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2112 | `0x5f4f9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2113 | `0x5f4fa1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2114 | `0x5f4fa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2115 | `0x5f4fb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2116 | `0x5f4fb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2117 | `0x5f4fb4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x5f4fb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x5f4fb4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x5f4fb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x5f4fb4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x5f4fb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2123 | `0x5f4fb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x5f4fb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2125 | `0x5f4fb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x5f4fb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2127 | `0x5f4fb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14f6, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x5f4fb4` | **PTRSUB** | `(unique, 0x10002244, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 2129 | `0x5f4fb4` | **INT_MULT** | `(unique, 0x100022e4, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3, 4)` | Integer multiplication |
| 2130 | `0x5f4fb4` | **INT_ADD** | `(unique, 0x100022e8, 4)` | `(unique, 0x100022e4, 4), (const, 0x1, 4)` | Integer addition |
| 2131 | `0x5f4fb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10002244, 4), (unique, 0x100022e8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2132 | `0x5f4fb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2133 | `0x5f4fb7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x5f4fb7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x5f4fb7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x5f4fb7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x5f4fb7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x5f4fb7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x5f4fb7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x5f4fb7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x5f4fb7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x5f4fb7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x5f4fb7` | **PTRSUB** | `(unique, 0x10002254, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 2144 | `0x5f4fb7` | **INT_MULT** | `(unique, 0x100022f0, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3, 4)` | Integer multiplication |
| 2145 | `0x5f4fb7` | **INT_ADD** | `(unique, 0x100022f4, 4)` | `(unique, 0x100022f0, 4), (const, 0x2, 4)` | Integer addition |
| 2146 | `0x5f4fb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10002254, 4), (unique, 0x100022f4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2147 | `0x5f4fba` | **CBRANCH** | `` | `(ram, 0x5f5750, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2148 | `0x5f4fba` | **COPY** | `(unique, 0x10002470, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2149 | `0x5f4fe2` | **FLOAT_ADD** | `(unique, 0x100012af, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff3...` | Floating-point addition |
| | | | | | |
| 2150 | `0x5f4fe9` | **COPY** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2151 | `0x5f5001` | **FLOAT_ADD** | `(unique, 0x100012c7, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff3...` | Floating-point addition |
| | | | | | |
| 2152 | `0x5f5008` | **COPY** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2153 | `0x5f5017` | **FLOAT_ADD** | `(unique, 0x100012ef, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | Floating-point addition |
| | | | | | |
| 2154 | `0x5f501e` | **COPY** | `(stack, 0xfffffffffffffe1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2155 | `0x5f502a` | **FLOAT_ADD** | `(unique, 0x1000132f, 4)` | `(unique, 0x100012af, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point addition |
| | | | | | |
| 2156 | `0x5f5031` | **COPY** | `(stack, 0xfffffffffffffe4b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2157 | `0x5f5036` | **COPY** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2158 | `0x5f503a` | **COPY** | `(stack, 0xfffffffffffffe90, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2159 | `0x5f5047` | **FLOAT_ADD** | `(unique, 0x100012db, 4)` | `(unique, 0x100012c7, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| | | | | | |
| 2160 | `0x5f5052` | **FLOAT_ADD** | `(unique, 0x10001307, 4)` | `(unique, 0x100012ef, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| | | | | | |
| 2161 | `0x5f505d` | **FLOAT_ADD** | `(unique, 0x1000133b, 4)` | `(unique, 0x1000132f, 4), (stack, 0xffffffffffffff4c, 4)` | Floating-point addition |
| | | | | | |
| 2162 | `0x5f5068` | **FLOAT_ADD** | `(unique, 0x10001363, 4)` | `(unique, 0x100012db, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| | | | | | |
| 2163 | `0x5f5075` | **FLOAT_ADD** | `(unique, 0x1000131b, 4)` | `(unique, 0x10001307, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| | | | | | |
| 2164 | `0x5f5080` | **FLOAT_MULT** | `(unique, 0x10001353, 4)` | `(unique, 0x1000133b, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 2165 | `0x5f508e` | **FLOAT_MULT** | `(unique, 0x1000136f, 4)` | `(unique, 0x10001363, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 2166 | `0x5f509c` | **FLOAT_MULT** | `(unique, 0x1000137b, 4)` | `(unique, 0x1000131b, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 2167 | `0x5f50a6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x1000251c, 4)` | Signed integer less-than (<) |
| 2168 | `0x5f50a6` | **CBRANCH** | `` | `(ram, 0x5f532d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 2169 | `0x5f50a6` | **COPY** | `(unique, 0x1000242c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 2170 | `0x5f50a6` | **CAST** | `(unique, 0x1000251c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2171 | `0x5f50ac` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2172 | `0x5f50b3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2173 | `0x5f50c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2174 | `0x5f50c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7f00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2175 | `0x5f50c0` | **MULTIEQUAL** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (ram, 0x8d22b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2176 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2177 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2178 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2179 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 2180 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2181 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2182 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 2183 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 2184 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2185 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2186 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2187 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 2188 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2189 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2190 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 2191 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0x10001353, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2192 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x1000136f, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple contro... |
| 2193 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x1000137b, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple contro... |
| 2194 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2195 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 2196 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 2197 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x1000242c, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2198 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 2199 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 2200 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2201 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 2202 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x10002470, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple contro... |
| 2203 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2204 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2205 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2206 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2207 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 2208 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2209 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2210 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2211 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2212 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2213 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2214 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2215 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2216 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2217 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2218 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2219 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2220 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2221 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2222 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2223 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2224 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2225 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2226 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2227 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2228 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2229 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2230 | `0x5f50c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2231 | `0x5f50c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2232 | `0x5f50c0` | **COPY** | `(unique, 0x1000233c, 4)` | `(stack, 0xfffffffffffffe90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2233 | `0x5f50c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2234 | `0x5f50c6` | **FLOAT_SUB** | `(unique, 0x10001387, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffe10, 4)` | Floating-point subtraction |
| | | | | | |
| 2235 | `0x5f50ce` | **COPY** | `(stack, 0xfffffffffffffe38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2236 | `0x5f50da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 2237 | `0x5f50dc` | **FLOAT_SUB** | `(unique, 0x10001393, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffe14, 4)` | Floating-point subtraction |
| | | | | | |
| 2238 | `0x5f50e4` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 2239 | `0x5f50e4` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x10001387, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(unique, 0x10001393, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe4b, 1)` | `(stack, 0xfffffffffffffe4b, 1), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x5f50e4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1681, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)