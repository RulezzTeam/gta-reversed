_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1536 | `0x6e2321` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1537 | `0x6e2323` | **CBRANCH** | `` | `(ram, 0x6e2342, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1538 | `0x6e2325` | **INT_ADD** | `(unique, 0x10000d0d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1539 | `0x6e2325` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1540 | `0x6e2328` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1541 | `0x6e232e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 1542 | `0x6e2332` | **INT_ADD** | `(unique, 0x10000d11, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1543 | `0x6e2332` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1544 | `0x6e2332` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1545 | `0x6e2339` | **INT_ADD** | `(unique, 0x10000d15, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1546 | `0x6e2339` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1547 | `0x6e2339` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1548 | `0x6e2340` | **BRANCH** | `` | `(ram, 0x6e235a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1549 | `0x6e2342` | **INT_ADD** | `(unique, 0x10000cf1, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1550 | `0x6e2342` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1551 | `0x6e2342` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1552 | `0x6e2342` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1553 | `0x6e2345` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1554 | `0x6e234d` | **CALLOTHER** | `(unique, 0x10000cf5, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1555 | `0x6e234d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cf5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1556 | `0x6e234f` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1557 | `0x6e2351` | **INT_ADD** | `(unique, 0x10000cff, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1558 | `0x6e2351` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1559 | `0x6e2351` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1560 | `0x6e2351` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1561 | `0x6e2354` | **CALLOTHER** | `(unique, 0x10000d03, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1562 | `0x6e2354` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d03, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1563 | `0x6e2356` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1564 | `0x6e235a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d4ccccd, 4)` | P-code operation |
| 1565 | `0x6e235a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1566 | `0x6e235a` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x6e235a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x6e235a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1569 | `0x6e2366` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1570 | `0x6e236c` | **FLOAT_MULT** | `(unique, 0x100004c3, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1571 | `0x6e2376` | **FLOAT_MULT** | `(unique, 0x100004eb, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1572 | `0x6e2382` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 1573 | `0x6e2382` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1574 | `0x6e2386` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1575 | `0x6e238a` | **FLOAT_ADD** | `(unique, 0x100004db, 4)` | `(unique, 0x100004c3, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 1576 | `0x6e2396` | **FLOAT_ADD** | `(unique, 0x100004f7, 4)` | `(unique, 0x100004eb, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 1577 | `0x6e23a2` | **FLOAT_ADD** | `(unique, 0x10000503, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 1578 | `0x6e23a4` | **FLOAT_SUB** | `(unique, 0x10000507, 4)` | `(unique, 0xa900, 4), (unique, 0x10000503, 4)` | Floating-point subtraction |
| | | | | | |
| 1579 | `0x6e23ac` | **CBRANCH** | `` | `(ram, 0x6e23b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1580 | `0x6e23ae` | **INT_ADD** | `(unique, 0x10000d1d, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 1581 | `0x6e23ae` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000d1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1582 | `0x6e23b1` | **BRANCH** | `` | `(ram, 0x6e23b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1583 | `0x6e23b3` | **PTRSUB** | `(unique, 0x10000d19, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1584 | `0x6e23b3` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000d19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1585 | `0x6e23b8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x6e23b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1587 | `0x6e23bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1588 | `0x6e23c3` | **CALL** | `(unique, 0x10000d21, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 1589 | `0x6e23c3` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x6e23c3` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x6e23c3` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x6e23c3` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x6e23c3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x6e23c3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x6e23c3` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x6e23c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x6e23c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x6e23c3` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x6e23c3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x6e23c3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x6e23c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x6e23c3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000507, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x6e23c3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100004db, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x6e23c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100004f7, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x6e23c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x6e23c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x6e23c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100004eb, 4), (const, 0xe48, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x6e23c3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1609 | `0x6e23c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1610 | `0x6e23c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1611 | `0x6e23cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1612 | `0x6e23cb` | **FLOAT_SUB** | `(unique, 0x10000523, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1613 | `0x6e23cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1614 | `0x6e23d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1615 | `0x6e23d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1616 | `0x6e23d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1617 | `0x6e23d8` | **FLOAT_SUB** | `(unique, 0x1000053f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1618 | `0x6e23d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1619 | `0x6e23db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 1620 | `0x6e23de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1621 | `0x6e23de` | **FLOAT_SUB** | `(unique, 0x10000553, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1622 | `0x6e23ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c970, 8)` | Direct function call |
| 1623 | `0x6e23ec` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x6e23ec` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x6e23ec` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x6e23ec` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x6e23ec` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x6e23ec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x6e23ec` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x6e23ec` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x6e23ec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x6e23ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x6e23ec` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x6e23ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000553, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x6e23ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000053f, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x6e23ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000523, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x6e23ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x6e23ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x6e23ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x6e23ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x6e23ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x6e23ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1643 | `0x6e23f3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1644 | `0x6e23fb` | **INT_ADD** | `(unique, 0x10000d25, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1645 | `0x6e23fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1646 | `0x6e23fb` | **FLOAT_MULT** | `(unique, 0x10000563, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1647 | `0x6e23fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1648 | `0x6e2402` | **INT_ADD** | `(unique, 0x10000d29, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1649 | `0x6e2402` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1650 | `0x6e2402` | **FLOAT_MULT** | `(unique, 0x1000058b, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1651 | `0x6e2402` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1652 | `0x6e2405` | **FLOAT_ADD** | `(unique, 0x1000056b, 4)` | `(unique, 0x1000058b, 4), (unique, 0x10000563, 4)` | Floating-point addition |
| | | | | | |
| 1653 | `0x6e240b` | **INT_ADD** | `(unique, 0x10000d2d, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1654 | `0x6e240b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1655 | `0x6e240b` | **FLOAT_MULT** | `(unique, 0x1000057f, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1656 | `0x6e240b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1657 | `0x6e240e` | **FLOAT_ADD** | `(unique, 0x10000577, 4)` | `(unique, 0x1000057f, 4), (unique, 0x1000056b, 4)` | Floating-point addition |
| | | | | | |
| 1658 | `0x6e2414` | **CBRANCH** | `` | `(ram, 0x6e263b, 1), (unique, 0x10000a36, 1)` | Conditional branch based on boolean condition |
| 1659 | `0x6e2414` | **BOOL_NEGATE** | `(unique, 0x10000a36, 1)` | `(unique, 0x10000a33, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1660 | `0x6e241e` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000577, 4)` | Test whether floating-point value is NaN |
| 1661 | `0x6e241e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000577, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1662 | `0x6e241e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000577, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1663 | `0x6e241e` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 1664 | `0x6e241e` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 1665 | `0x6e241e` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 1666 | `0x6e241e` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 1667 | `0x6e241e` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 1668 | `0x6e241e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 1669 | `0x6e241e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 1670 | `0x6e241e` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 1671 | `0x6e2424` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000b61, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1672 | `0x6e2424` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 1673 | `0x6e2424` | **INT_RIGHT** | `(unique, 0x10000b61, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1674 | `0x6e2426` | **INT_EQUAL** | `(unique, 0x10000918, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1675 | `0x6e2426` | **INT_EQUAL** | `(unique, 0x1000095e, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1676 | `0x6e2429` | **CBRANCH** | `` | `(ram, 0x6e263b, 1), (unique, 0x10000a37, 1)` | Conditional branch based on boolean condition |
| 1677 | `0x6e2429` | **BOOL_AND** | `(unique, 0x10000a37, 1)` | `(unique, 0x1000095e, 1), (unique, 0x10000918, 1)` | Boolean AND |
| | | | | | |
| 1678 | `0x6e242f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1679 | `0x6e243c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1680 | `0x6e243c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 1681 | `0x6e243c` | **PTRSUB** | `(unique, 0x10000ab5, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 1682 | `0x6e243c` | **INT_MULT** | `(unique, 0x10000af9, 4)` | `(register, 0x8, 4), (const, 0x11c, 4)` | Integer multiplication |
| 1683 | `0x6e243c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab5, 4), (unique, 0x10000af9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1684 | `0x6e2444` | **CBRANCH** | `` | `(ram, 0x6e245a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1685 | `0x6e244a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 1686 | `0x6e244a` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x6e244a` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x6e244a` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x6e244a` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x6e244a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x6e244a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x6e244a` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x6e244a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x6e244a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x6e244a` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x6e244a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x6e244a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x6e244a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x6e244a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x6e244a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x6e244a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x6e244a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x6e244a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x6e244a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1705 | `0x6e2452` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1706 | `0x6e2454` | **CBRANCH** | `` | `(ram, 0x6e263b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1707 | `0x6e245a` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 1708 | `0x6e245a` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1709 | `0x6e245a` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 1710 | `0x6e245a` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 1711 | `0x6e245a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1712 | `0x6e245a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1713 | `0x6e245a` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 1714 | `0x6e245a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1715 | `0x6e245a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1716 | `0x6e245a` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x6e245a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x6e245a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x6e245a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x6e245a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x6e245a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1722 | `0x6e245a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1723 | `0x6e245a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1724 | `0x6e245a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1725 | `0x6e245a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1726 | `0x6e245e` | **INT_ADD** | `(unique, 0x10000d31, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 1727 | `0x6e245e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1728 | `0x6e245e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1729 | `0x6e2464` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1730 | `0x6e2467` | **FLOAT_SQRT** | `(unique, 0x100005c9, 4)` | `(unique, 0x10000577, 4)` | Floating-point square root |
| | | | | | |
| 1731 | `0x6e246d` | **COPY** | `(unique, 0x100005d1, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1732 | `0x6e2473` | **CBRANCH** | `` | `(ram, 0x6e2485, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1733 | `0x6e2475` | **INT_ADD** | `(unique, 0x10000d35, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1734 | `0x6e2475` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1735 | `0x6e2475` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c1, 2)` | Integer inequality comparison (!=) |
| 1736 | `0x6e2475` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1737 | `0x6e247b` | **CBRANCH** | `` | `(ram, 0x6e2485, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1738 | `0x6e247f` | **COPY** | `(unique, 0x100005e1, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1739 | `0x6e2485` | **MULTIEQUAL** | `(unique, 0x100005d5, 4)` | `(unique, 0x100005d1, 4), (unique, 0x100005d1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1740 | `0x6e2493` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100005d5, 4), (unique, 0x100005c9, 4)` | Floating-point less-than |
| | | | | | |
| 1741 | `0x6e2496` | **CBRANCH** | `` | `(ram, 0x6e2546, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1742 | `0x6e24a0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x42200000, 4)` | Floating-point less-than |
| | | | | | |
| 1743 | `0x6e24ab` | **CBRANCH** | `` | `(ram, 0x6e2546, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1744 | `0x6e2539` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 1745 | `0x6e253e` | **CALL** | `` | `(ram, 0x6fc580, 8), (unique, 0x6600, 4)` | Direct function call |
| 1746 | `0x6e253e` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x6e253e` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x6e253e` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x6e253e` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x6e253e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x6e253e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x6e253e` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x6e253e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x6e253e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x6e253e` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x6e253e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x6e253e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x6e253e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x6e253e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x6e253e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x6e253e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x6e253e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x6e253e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x6e253e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1765 | `0x6e2546` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x6e2546` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x6e2546` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x6e2546` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x6e2546` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x6e2546` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x6e2546` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x6e2546` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x6e2546` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x6e2546` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x6e2546` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x6e2546` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x6e2546` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x6e2546` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x6e2546` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x6e2546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x6e2546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1782 | `0x6e2546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1783 | `0x6e2546` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1784 | `0x6e25ae` | **INT_ADD** | `(unique, 0x10000d39, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 1785 | `0x6e25ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1786 | `0x6e25ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1787 | `0x6e25b4` | **INT_ADD** | `(unique, 0x10000d3d, 4)` | `(unique, 0x17200, 4), (const, 0xd0, 4)` | Integer addition |
| 1788 | `0x6e25b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1789 | `0x6e25b4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Bitwise AND |
| 1790 | `0x6e25b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1791 | `0x6e25b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1792 | `0x6e25be` | **CBRANCH** | `` | `(ram, 0x6e25d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1793 | `0x6e25c8` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1794 | `0x6e25c8` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x6e25c8` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x6e25c8` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x6e25c8` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x6e25c8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x6e25c8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x6e25c8` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x6e25c8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x6e25c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x6e25c8` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x6e25c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x6e25c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x6e25c8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x6e25c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x6e25c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x6e25c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x6e25c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x6e25c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x6e25c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1813 | `0x6e25d3` | **BRANCH** | `` | `(ram, 0x6e25e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1814 | `0x6e25dd` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1815 | `0x6e25dd` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x6e25dd` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x6e25dd` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x6e25dd` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x6e25dd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x6e25dd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x6e25dd` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x6e25dd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x6e25dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x6e25dd` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x6e25dd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x6e25dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x6e25dd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x6e25dd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x6e25dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x6e25dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x6e25dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x6e25dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x6e25dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1725, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1834 | `0x6e25e8` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 1835 | `0x6e25e8` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1836 | `0x6e25e8` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 1837 | `0x6e25e8` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 1838 | `0x6e25e8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1839 | `0x6e25e8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1840 | `0x6e25e8` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 1841 | `0x6e25e8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1842 | `0x6e25e8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1843 | `0x6e25e8` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 1844 | `0x6e25e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1845 | `0x6e25e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1846 | `0x6e25e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1847 | `0x6e25e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1848 | `0x6e25e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1849 | `0x6e25e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1850 | `0x6e25e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1851 | `0x6e25e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1852 | `0x6e25e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1853 | `0x6e25ea` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 1854 | `0x6e25ea` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x6e25ea` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x6e25ea` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x6e25ea` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x6e25ea` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x6e25ea` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x6e25ea` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x6e25ea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x6e25ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x6e25ea` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x6e25ea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x6e25ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x6e25ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x6e25ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x6e25ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x6e25ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x6e25ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x6e25ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x6e25ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1873 | `0x6e262e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1874 | `0x6e2633` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6fc580, 8), (unique, 0x6600, 4)` | Direct function call |
| 1875 | `0x6e2633` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x6e2633` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x6e2633` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x6e2633` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x6e2633` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x6e2633` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x6e2633` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x6e2633` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x6e2633` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x6e2633` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x6e2633` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x6e2633` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x6e2633` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x6e2633` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x6e2633` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x6e2633` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x6e2633` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x6e2633` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x6e2633` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1894 | `0x6e263b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1895 | `0x6e263b` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4), (ram, 0x8d3684, 4...` | SSA phi-node: merge values from multiple contro... |
| 1896 | `0x6e263b` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4), (ram, 0x8d368c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1897 | `0x6e263b` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4), (ram, 0x8d3690, 4...` | SSA phi-node: merge values from multiple contro... |
| 1898 | `0x6e263b` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4), (ram, 0x8d3694, 4...` | SSA phi-node: merge values from multiple contro... |
| 1899 | `0x6e263b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1900 | `0x6e263b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1901 | `0x6e263b` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| 1902 | `0x6e263b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1903 | `0x6e263b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1904 | `0x6e263b` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1...` | SSA phi-node: merge values from multiple contro... |
| 1905 | `0x6e263b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1906 | `0x6e263b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1907 | `0x6e263b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1908 | `0x6e263b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1909 | `0x6e263b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1910 | `0x6e263b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1911 | `0x6e263b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1912 | `0x6e263b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1913 | `0x6e263b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1914 | `0x6e2641` | **CBRANCH** | `` | `(ram, 0x6e264f, 1), (unique, 0x10000a8d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1915 | `0x6e2647` | **BOOL_NEGATE** | `(unique, 0x10000a92, 1)` | `(unique, 0x10000a90, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1916 | `0x6e2649` | **CBRANCH** | `` | `(ram, 0x6e264f, 1), (unique, 0x10000a92, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1917 | `0x6e264b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1918 | `0x6e264d` | **BRANCH** | `` | `(ram, 0x6e2653, 1)` | Unconditional jump to target address |
| | | | | | |
| 1919 | `0x6e2651` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1920 | `0x6e2653` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1921 | `0x6e2657` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1922 | `0x6e2662` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e1780, 8), (const, 0x0, 4), (stack, 0x4, 4), (co...` | Direct function call |
| 1923 | `0x6e2662` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x6e2662` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x6e2662` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x6e2662` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x6e2662` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x6e2662` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x6e2662` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x6e2662` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x6e2662` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x6e2662` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x6e2662` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000b77, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x6e2662` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x6e2662` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x6e2662` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x6e2662` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x6e2662` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x6e2662` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x6e2662` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x6e2662` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x6e2662` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x6e2662` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x6e2662` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1945 | `0x6e2662` | **COPY** | `(unique, 0x10000b77, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1946 | `0x6e2667` | **INT_ADD** | `(unique, 0x10000d41, 4)` | `(register, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 1947 | `0x6e2667` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1948 | `0x6e2667` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1949 | `0x6e266d` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| 1950 | `0x6e266d` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1951 | `0x6e2670` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 1952 | `0x6e2672` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 1953 | `0x6e2674` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 1954 | `0x6e2678` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000933, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1955 | `0x6e2678` | **INT_AND** | `(unique, 0x10000933, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 1956 | `0x6e267a` | **INT_ADD** | `(unique, 0x10000d45, 4)` | `(register, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 1957 | `0x6e267a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 1958 | `0x6e267a` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x6e267a` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x6e267a` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x6e267a` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x6e267a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x6e267a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x6e267a` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x6e267a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x6e267a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x6e267a` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x12b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x6e267a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1969 | `0x6e2680` | **CBRANCH** | `` | `(ram, 0x6e26a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1970 | `0x6e2684` | **CBRANCH** | `` | `(ram, 0x6e2692, 1), (unique, 0x10000a8d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1971 | `0x6e2686` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1972 | `0x6e268a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1973 | `0x6e268c` | **CBRANCH** | `` | `(ram, 0x6e2692, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1974 | `0x6e268e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 1975 | `0x6e2690` | **BRANCH** | `` | `(ram, 0x6e2696, 1)` | Unconditional jump to target address |
| | | | | | |
| 1976 | `0x6e2694` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1977 | `0x6e2696` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1978 | `0x6e26a1` | **CALL** | `` | `(ram, 0x6e1780, 8), (const, 0x1, 4), (stack, 0x4, 4), (co...` | Direct function call |
| 1979 | `0x6e26a1` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x6e26a1` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x6e26a1` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x6e26a1` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x6e26a1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x6e26a1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x6e26a1` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x6e26a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x6e26a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x6e26a1` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x6e26a1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x6e26a1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x6e26a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x6e26a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x6e26a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x6e26a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x6e26a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x6e26a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x6e26a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x6e26a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x6e26a1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x12f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2000 | `0x6e26a6` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 2001 | `0x6e26a6` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2002 | `0x6e26a6` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 2003 | `0x6e26a6` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 2004 | `0x6e26a6` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2005 | `0x6e26a6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2006 | `0x6e26a6` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 2007 | `0x6e26a6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2008 | `0x6e26a6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2009 | `0x6e26a6` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 2010 | `0x6e26a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2011 | `0x6e26a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2012 | `0x6e26a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2013 | `0x6e26a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2014 | `0x6e26a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2015 | `0x6e26a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2016 | `0x6e26a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2017 | `0x6e26a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2018 | `0x6e26a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2019 | `0x6e26a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2020 | `0x6e26a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2021 | `0x6e26aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2022 | `0x6e26ac` | **CBRANCH** | `` | `(ram, 0x6e2711, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2023 | `0x6e26b0` | **CBRANCH** | `` | `(ram, 0x6e26be, 1), (unique, 0x10000a8d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2024 | `0x6e26b2` | **SUBPIECE** | `(stack, 0xffffffffffffffad, 1)` | `(unique, 0x10000b65, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2025 | `0x6e26b2` | **INT_RIGHT** | `(unique, 0x10000b65, 2)` | `(unique, 0x10000d49, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2026 | `0x6e26b2` | **CAST** | `(unique, 0x10000d49, 2)` | `(stack, 0xffffffffffffffac, 2)` | Type cast without changing bit representation |
| | | | | | |
| 2027 | `0x6e26b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2028 | `0x6e26b8` | **CBRANCH** | `` | `(ram, 0x6e26be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2029 | `0x6e26ba` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 2030 | `0x6e26bc` | **BRANCH** | `` | `(ram, 0x6e26c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 2031 | `0x6e26c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2032 | `0x6e26c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2033 | `0x6e26cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e1780, 8), (const, 0x0, 4), (stack, 0x4, 4), (co...` | Direct function call |
| 2034 | `0x6e26cd` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x6e26cd` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0x6e26cd` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0x6e26cd` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x6e26cd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0x6e26cd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0x6e26cd` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x6e26cd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0x6e26cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0x6e26cd` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x6e26cd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0x6e26cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0x6e26cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x6e26cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0x6e26cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0x6e26cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x6e26cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0x6e26cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0x6e26cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x6e26cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| 2054 | `0x6e26cd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x1336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2055 | `0x6e26d2` | **INT_ADD** | `(unique, 0x10000d4b, 4)` | `(register, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 2056 | `0x6e26d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2057 | `0x6e26d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2058 | `0x6e26d8` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 4)` | Left bit shift |
| 2059 | `0x6e26d8` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2060 | `0x6e26db` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 2061 | `0x6e26dd` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Bitwise AND |
| | | | | | |
| 2062 | `0x6e26df` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 2063 | `0x6e26e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000944, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2064 | `0x6e26e3` | **INT_AND** | `(unique, 0x10000944, 1)` | `(register, 0x4, 1), (const, 0x8, 1)` | Bitwise AND |
| | | | | | |
| 2065 | `0x6e26e5` | **INT_ADD** | `(unique, 0x10000d4f, 4)` | `(register, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 2066 | `0x6e26e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 2067 | `0x6e26e5` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x6e26e5` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 2069 | `0x6e26e5` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 2070 | `0x6e26e5` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x6e26e5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x6e26e5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x6e26e5` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x6e26e5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x6e26e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x6e26e5` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x1386, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x6e26e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2078 | `0x6e26eb` | **CBRANCH** | `` | `(ram, 0x6e2711, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2079 | `0x6e26ef` | **CBRANCH** | `` | `(ram, 0x6e26fd, 1), (unique, 0x10000a8d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2080 | `0x6e26f1` | **SUBPIECE** | `(stack, 0xffffffffffffffad, 1)` | `(unique, 0x10000b67, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2081 | `0x6e26f1` | **INT_RIGHT** | `(unique, 0x10000b67, 2)` | `(unique, 0x10000d53, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2082 | `0x6e26f1` | **CAST** | `(unique, 0x10000d53, 2)` | `(stack, 0xffffffffffffffac, 2)` | Type cast without changing bit representation |
| | | | | | |
| 2083 | `0x6e26f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2084 | `0x6e26f7` | **CBRANCH** | `` | `(ram, 0x6e26fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2085 | `0x6e26f9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 2086 | `0x6e26fb` | **BRANCH** | `` | `(ram, 0x6e2701, 1)` | Unconditional jump to target address |
| | | | | | |
| 2087 | `0x6e26ff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2088 | `0x6e2701` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2089 | `0x6e270c` | **CALL** | `` | `(ram, 0x6e1780, 8), (const, 0x1, 4), (stack, 0x4, 4), (co...` | Direct function call |
| 2090 | `0x6e270c` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x6e270c` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x6e270c` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x6e270c` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x6e270c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x6e270c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x6e270c` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x6e270c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x6e270c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x6e270c` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x6e270c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2101 | `0x6e270c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2102 | `0x6e270c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2103 | `0x6e270c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x6e270c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2105 | `0x6e270c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x6e270c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2107 | `0x6e270c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x6e270c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2109 | `0x6e270c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x6e270c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x13bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2111 | `0x6e2711` | **INT_ADD** | `(unique, 0x10000d55, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 2112 | `0x6e2711` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2113 | `0x6e2711` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2114 | `0x6e2711` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 2115 | `0x6e2711` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2116 | `0x6e2711` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 2117 | `0x6e2711` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 2118 | `0x6e2711` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2119 | `0x6e2711` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2120 | `0x6e2711` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 2121 | `0x6e2711` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2122 | `0x6e2711` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2123 | `0x6e2711` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 2124 | `0x6e2711` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2125 | `0x6e2711` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2126 | `0x6e2711` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2127 | `0x6e2711` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2128 | `0x6e2711` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2129 | `0x6e2711` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2130 | `0x6e2711` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2131 | `0x6e2711` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2132 | `0x6e2711` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2133 | `0x6e2711` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2134 | `0x6e2711` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2135 | `0x6e2711` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2136 | `0x6e2718` | **CBRANCH** | `` | `(ram, 0x6e2737, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2137 | `0x6e271c` | **CBRANCH** | `` | `(ram, 0x6e28ef, 1), (unique, 0x10000a8d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2138 | `0x6e2730` | **CALL** | `` | `(ram, 0x6e1720, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 2139 | `0x6e2730` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x6e2730` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x6e2730` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x6e2730` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x6e2730` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x6e2730` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2145 | `0x6e2730` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2146 | `0x6e2730` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2147 | `0x6e2730` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2148 | `0x6e2730` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2149 | `0x6e2730` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2150 | `0x6e2730` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x6e2730` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x6e2730` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x6e2730` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x6e2730` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x6e2730` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x6e2730` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x6e2730` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x6e2730` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x6e2730` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2160 | `0x6e2735` | **BRANCH** | `` | `(ram, 0x6e273f, 1)` | Unconditional jump to target address |
| | | | | | |
| 2161 | `0x6e2739` | **CBRANCH** | `` | `(ram, 0x6e28ef, 1), (unique, 0x10000a8d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2162 | `0x6e273f` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 2163 | `0x6e273f` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2164 | `0x6e273f` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 2165 | `0x6e273f` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 2166 | `0x6e273f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2167 | `0x6e273f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2168 | `0x6e273f` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 2169 | `0x6e273f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2170 | `0x6e273f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2171 | `0x6e273f` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 2172 | `0x6e273f` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2173 | `0x6e273f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2174 | `0x6e273f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2175 | `0x6e273f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2176 | `0x6e273f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2177 | `0x6e273f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2178 | `0x6e273f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2179 | `0x6e273f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2180 | `0x6e273f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2181 | `0x6e273f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2182 | `0x6e273f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2183 | `0x6e273f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2184 | `0x6e2743` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2185 | `0x6e2745` | **CBRANCH** | `` | `(ram, 0x6e2753, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2186 | `0x6e2747` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2187 | `0x6e274b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2188 | `0x6e274d` | **CBRANCH** | `` | `(ram, 0x6e27ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2189 | `0x6e2753` | **INT_ADD** | `(unique, 0x10000d59, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 2190 | `0x6e2753` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2191 | `0x6e2753` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2192 | `0x6e2756` | **INT_ADD** | `(unique, 0x10000d5d, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 2193 | `0x6e2756` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2194 | `0x6e2756` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2195 | `0x6e275b` | **FLOAT_MULT** | `(unique, 0x100007b7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2196 | `0x6e275f` | **FLOAT_MULT** | `(unique, 0x100007a3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2197 | `0x6e2761` | **FLOAT_ADD** | `(unique, 0x100007a7, 4)` | `(unique, 0x100007a3, 4), (unique, 0x100007b7, 4)` | Floating-point addition |
| | | | | | |
| 2198 | `0x6e2763` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e4f5c28, 4), (unique, 0x100007a7, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2199 | `0x6e2772` | **INT_ADD** | `(unique, 0x10000d61, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2200 | `0x6e2772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2201 | `0x6e2772` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2202 | `0x6e2775` | **CBRANCH** | `` | `(ram, 0x6e2791, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2203 | `0x6e2777` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2204 | `0x6e2779` | **CBRANCH** | `` | `(ram, 0x6e2786, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2205 | `0x6e277f` | **INT_ADD** | `(unique, 0x10000d71, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2206 | `0x6e277f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2207 | `0x6e2782` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2208 | `0x6e2784` | **BRANCH** | `` | `(ram, 0x6e27a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 2209 | `0x6e278a` | **INT_ADD** | `(unique, 0x10000d6d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2210 | `0x6e278a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2211 | `0x6e278d` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2212 | `0x6e278f` | **BRANCH** | `` | `(ram, 0x6e27a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 2213 | `0x6e2791` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2214 | `0x6e2793` | **CBRANCH** | `` | `(ram, 0x6e279a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2215 | `0x6e2795` | **INT_ADD** | `(unique, 0x10000d69, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2216 | `0x6e2795` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2217 | `0x6e2798` | **BRANCH** | `` | `(ram, 0x6e279d, 1)` | Unconditional jump to target address |
| | | | | | |
| 2218 | `0x6e279a` | **INT_ADD** | `(unique, 0x10000d65, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2219 | `0x6e279a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2220 | `0x6e279d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2221 | `0x6e27a1` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2222 | `0x6e27a3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2223 | `0x6e27a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2224 | `0x6e27ba` | **INT_ADD** | `(unique, 0x10000d75, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2225 | `0x6e27ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2226 | `0x6e27bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 2227 | `0x6e27c3` | **INT_ADD** | `(unique, 0x10000d79, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2228 | `0x6e27c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2229 | `0x6e27c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2230 | `0x6e27c6` | **INT_ADD** | `(unique, 0x10000d7d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2231 | `0x6e27c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2232 | `0x6e27c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2233 | `0x6e27cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2234 | `0x6e27d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2235 | `0x6e27d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2236 | `0x6e27db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2237 | `0x6e27db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2238 | `0x6e27e6` | **CALL** | `` | `(ram, 0x7000e0, 8), (const, 0x1, 4), (unique, 0x17200, 4)...` | Direct function call |
| 2239 | `0x6e27e6` | **INDIRECT** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x6e27e6` | **INDIRECT** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x6e27e6` | **INDIRECT** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x6e27e6` | **INDIRECT** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x6e27e6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x6e27e6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x6e27e6` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x6e27e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x6e27e6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x6e27e6` | **INDIRECT** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x6e27e6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x6e27e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x6e27e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x6e27e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x6e27e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x6e27e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x6e27e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x6e27e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x6e27e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x6e27e6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x14e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2259 | `0x6e27ee` | **INT_ADD** | `(unique, 0x10000d81, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2260 | `0x6e27ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2261 | `0x6e27ee` | **MULTIEQUAL** | `(ram, 0x8d3684, 4)` | `(ram, 0x8d3684, 4), (ram, 0x8d3684, 4)` | SSA phi-node: merge values from multiple contro... |
| 2262 | `0x6e27ee` | **MULTIEQUAL** | `(ram, 0x8d368c, 4)` | `(ram, 0x8d368c, 4), (ram, 0x8d368c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2263 | `0x6e27ee` | **MULTIEQUAL** | `(ram, 0x8d3690, 4)` | `(ram, 0x8d3690, 4), (ram, 0x8d3690, 4)` | SSA phi-node: merge values from multiple contro... |
| 2264 | `0x6e27ee` | **MULTIEQUAL** | `(ram, 0x8d3694, 4)` | `(ram, 0x8d3694, 4), (ram, 0x8d3694, 4)` | SSA phi-node: merge values from multiple contro... |
| 2265 | `0x6e27ee` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2266 | `0x6e27ee` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2267 | `0x6e27ee` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 2268 | `0x6e27ee` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2269 | `0x6e27ee` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2270 | `0x6e27ee` | **MULTIEQUAL** | `(ram, 0xc1cc18, 1)` | `(ram, 0xc1cc18, 1), (ram, 0xc1cc18, 1)` | SSA phi-node: merge values from multiple contro... |
| 2271 | `0x6e27ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2272 | `0x6e27ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2273 | `0x6e27ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2274 | `0x6e27ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2275 | `0x6e27ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2276 | `0x6e27ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2277 | `0x6e27ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2278 | `0x6e27ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2279 | `0x6e27f1` | **INT_ADD** | `(unique, 0x10000d85, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2280 | `0x6e27f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2281 | `0x6e27f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2282 | `0x6e27f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2283 | `0x6e27f6` | **FLOAT_MULT** | `(unique, 0x10000817, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 2284 | `0x6e27fc` | **INT_ADD** | `(unique, 0x10000d89, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2285 | `0x6e27fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2286 | `0x6e27fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2287 | `0x6e27ff` | **FLOAT_MULT** | `(unique, 0x1000083b, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 2288 | `0x6e2805` | **INT_ADD** | `(unique, 0x10000d8d, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2289 | `0x6e2805` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2290 | `0x6e2805` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2291 | `0x6e2808` | **FLOAT_MULT** | `(unique, 0x10000863, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 2292 | `0x6e2812` | **CBRANCH** | `` | `(ram, 0x6e2819, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2293 | `0x6e2814` | **INT_ADD** | `(unique, 0x10000d95, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2294 | `0x6e2814` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2295 | `0x6e2817` | **BRANCH** | `` | `(ram, 0x6e281c, 1)` | Unconditional jump to target address |
| | | | | | |
| 2296 | `0x6e2819` | **INT_ADD** | `(unique, 0x10000d91, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2297 | `0x6e2819` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2298 | `0x6e281c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2299 | `0x6e281c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2300 | `0x6e281e` | **FLOAT_SUB** | `(unique, 0x1000082b, 4)` | `(unique, 0xa900, 4), (unique, 0x10000817, 4)` | Floating-point subtraction |
| | | | | | |
| 2301 | `0x6e2824` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2302 | `0x6e2824` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2303 | `0x6e2827` | **FLOAT_SUB** | `(unique, 0x10000853, 4)` | `(unique, 0xa900, 4), (unique, 0x1000083b, 4)` | Floating-point subtraction |
| | | | | | |
| 2304 | `0x6e2831` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2305 | `0x6e2831` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2306 | `0x6e2834` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2307 | `0x6e2838` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2308 | `0x6e283a` | **FLOAT_SUB** | `(unique, 0x1000086f, 4)` | `(unique, 0xa900, 4), (unique, 0x10000863, 4)` | Floating-point subtraction |
| | | | | | |
| 2309 | `0x6e2842` | **CBRANCH** | `` | `(ram, 0x6e2850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2310 | `0x6e2844` | **SUBPIECE** | `(stack, 0xffffffffffffffad, 1)` | `(unique, 0x10000b69, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2311 | `0x6e2844` | **INT_RIGHT** | `(unique, 0x10000b69, 2)` | `(unique, 0x10000d99, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2312 | `0x6e2844` | **CAST** | `(unique, 0x10000d99, 2)` | `(stack, 0xffffffffffffffac, 2)` | Type cast without changing bit representation |
| | | | | | |
| 2313 | `0x6e2848` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffad, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2314 | `0x6e284a` | **CBRANCH** | `` | `(ram, 0x6e28ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2315 | `0x6e2850` | **INT_ADD** | `(unique, 0x10000d9b, 4)` | `(register, 0x4, 4), (const, 0x4a0, 4)` | Integer addition |
| 2316 | `0x6e2850` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2317 | `0x6e2850` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2318 | `0x6e285e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 2319 | `0x6e2861` | **CBRANCH** | `` | `(ram, 0x6e28ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2320 | `0x6e2867` | **INT_ADD** | `(unique, 0x10000d9f, 4)` | `(register, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 2321 | `0x6e2867` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2322 | `0x6e2867` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 2323 | `0x6e2867` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2324 | `0x6e2867` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d9f, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_4.md)