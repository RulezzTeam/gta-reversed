_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1527 | `0x4204fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 1528 | `0x4204fb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x4204fb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x4204fb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x4204fb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x4204fb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x4204fb` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x4204fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1535 | `0x420500` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1536 | `0x420503` | **CBRANCH** | `` | `(ram, 0x420553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1537 | `0x420505` | **INT_ADD** | `(unique, 0x10000b0e, 4)` | `(unique, 0x10000b0a, 4), (const, 0x3bb, 4)` | Integer addition |
| 1538 | `0x420505` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 1539 | `0x420505` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x420505` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x420505` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x420505` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x420505` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x420505` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x420505` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x420505` | **CAST** | `(unique, 0x10000b0a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1547 | `0x420505` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1548 | `0x420511` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 1549 | `0x420516` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1550 | `0x420516` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x420516` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x420516` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x420516` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x420516` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x420516` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x420516` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x420516` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1558 | `0x42051c` | **BRANCH** | `` | `(ram, 0x420553, 1)` | Unconditional jump to target address |
| | | | | | |
| 1559 | `0x420520` | **CBRANCH** | `` | `(ram, 0x420553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1560 | `0x420522` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1561 | `0x420522` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1562 | `0x420522` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x420522` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x420522` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x420522` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x420522` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1567 | `0x420524` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 1568 | `0x420524` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x420524` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x420524` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x420524` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x420524` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x420524` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x420524` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1575 | `0x420529` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1576 | `0x42052c` | **CBRANCH** | `` | `(ram, 0x42053a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1577 | `0x420530` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 1578 | `0x420530` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x420530` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x420530` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x420530` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x420530` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x420530` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x420530` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1585 | `0x420535` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1586 | `0x420538` | **CBRANCH** | `` | `(ram, 0x420553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1587 | `0x42053a` | **INT_ADD** | `(unique, 0x10000b06, 4)` | `(unique, 0x10000b02, 4), (const, 0x3bb, 4)` | Integer addition |
| 1588 | `0x42053a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 1589 | `0x42053a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x42053a` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x42053a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x42053a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1593 | `0x42053a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x42053a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1595 | `0x42053a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x42053a` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1597 | `0x42053a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x42053a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1599 | `0x42053a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x42053a` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x42053a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x42053a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1603 | `0x42053a` | **CAST** | `(unique, 0x10000b02, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1604 | `0x42053a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1605 | `0x420547` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 1606 | `0x42054d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 1607 | `0x42054d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x42054d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x42054d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x42054d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x42054d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x42054d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x42054d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x42054d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1615 | `0x420553` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x420553` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1617 | `0x420553` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1618 | `0x420553` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x420553` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x420553` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x420553` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x420553` | **COPY** | `(unique, 0x100008cd, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1623 | `0x420559` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x10000681, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 1624 | `0x42055c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0xe, 1)` | Integer equality comparison (==) |
| 1625 | `0x42055c` | **SUBPIECE** | `(unique, 0x10000681, 1)` | `(ram, 0xb7cb4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1626 | `0x42055f` | **CBRANCH** | `` | `(ram, 0x420660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1627 | `0x420565` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000b12, 4)` | Load value from memory address |
| 1628 | `0x420565` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1629 | `0x420565` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1630 | `0x420565` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1631 | `0x420565` | **CAST** | `(unique, 0x10000b12, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1632 | `0x42056c` | **CBRANCH** | `` | `(ram, 0x420660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1633 | `0x420572` | **INT_ADD** | `(unique, 0x10000b1a, 4)` | `(unique, 0x10000b16, 4), (const, 0x36, 4)` | Integer addition |
| 1634 | `0x420572` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1635 | `0x420572` | **CAST** | `(unique, 0x10000b16, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1636 | `0x420572` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1637 | `0x420575` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1638 | `0x420578` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1639 | `0x42057a` | **CBRANCH** | `` | `(ram, 0x420584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1640 | `0x42057c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1641 | `0x42057e` | **CBRANCH** | `` | `(ram, 0x420660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1642 | `0x420584` | **INT_ADD** | `(unique, 0x10000b22, 4)` | `(unique, 0x10000b1e, 4), (const, 0x3ba, 4)` | Integer addition |
| 1643 | `0x420584` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1644 | `0x420584` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1645 | `0x420584` | **CAST** | `(unique, 0x10000b1e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1646 | `0x420584` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1647 | `0x42058b` | **CBRANCH** | `` | `(ram, 0x420660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1648 | `0x420591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1649 | `0x420591` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1650 | `0x420597` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1651 | `0x420599` | **CBRANCH** | `` | `(ram, 0x420660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1652 | `0x4205a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1653 | `0x4205a6` | **CBRANCH** | `` | `(ram, 0x420660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1654 | `0x4205b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1655 | `0x4205b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1656 | `0x4205b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1657 | `0x4205b7` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1658 | `0x4205bf` | **CBRANCH** | `` | `(ram, 0x420645, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1659 | `0x4205c7` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 1660 | `0x4205d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1661 | `0x4205d0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x4205d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x4205d0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x4205d0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x4205d0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x4205d0` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x4205d0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x4205d0` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x4205d0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x4205d0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x4205d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100008cd, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1672 | `0x4205d3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1673 | `0x4205d3` | **INT_ADD** | `(unique, 0x10000b26, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1674 | `0x4205d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1675 | `0x4205d3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000b26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1676 | `0x4205d7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1677 | `0x4205d8` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 1678 | `0x4205de` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 1679 | `0x4205e0` | **CBRANCH** | `` | `(ram, 0x420641, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1680 | `0x4205e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008cd, 4)` | Load value from memory address |
| | | | | | |
| 1681 | `0x4205e5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 1682 | `0x4205e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1683 | `0x4205e7` | **CBRANCH** | `` | `(ram, 0x420641, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1684 | `0x4205e9` | **INT_ADD** | `(unique, 0x10000b2a, 4)` | `(register, 0x0, 4), (const, 0x598, 4)` | Integer addition |
| 1685 | `0x4205e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1686 | `0x4205e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1687 | `0x4205f2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 1688 | `0x4205f2` | **CBRANCH** | `` | `(ram, 0x420641, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1689 | `0x4205f7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Signed integer less-than (<) |
| 1690 | `0x4205f7` | **CBRANCH** | `` | `(ram, 0x420641, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1691 | `0x420621` | **CALL** | `` | `(ram, 0x40fe60, 8)` | Direct function call |
| 1692 | `0x420621` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0x420621` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0x420621` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x420621` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x420621` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x420621` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x420621` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1699 | `0x42062b` | **CALL** | `(unique, 0x10000b2e, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1700 | `0x42062b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x42062b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x42062b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x42062b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x42062b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x42062b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x42062b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x42062b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b2e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1708 | `0x420630` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| 1709 | `0x420630` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 1710 | `0x42063b` | **CBRANCH** | `` | `(ram, 0x420641, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1711 | `0x42063d` | **INT_ADD** | `(unique, 0x10000b3c, 4)` | `(unique, 0x10000b38, 4), (const, 0x1, 4)` | Integer addition |
| 1712 | `0x42063d` | **CAST** | `(unique, 0x10000b38, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 1713 | `0x42063d` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000b3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1714 | `0x420641` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1715 | `0x420641` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 1716 | `0x420641` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x420641` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x420641` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x420641` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x420641` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x420641` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1722 | `0x420641` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1723 | `0x420643` | **CBRANCH** | `` | `(ram, 0x4205d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1724 | `0x420645` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 1725 | `0x420645` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1726 | `0x420645` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1727 | `0x420645` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 1728 | `0x420645` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1729 | `0x420645` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1730 | `0x420645` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1731 | `0x42064e` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xa, 4), (unique, 0x10000b40, 4)` | Integer subtraction |
| 1732 | `0x42064e` | **CAST** | `(unique, 0x10000b40, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1733 | `0x420653` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1734 | `0x420653` | **CBRANCH** | `` | `(ram, 0x42065a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1735 | `0x420655` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1736 | `0x42065a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b44, 4), (register, 0x...` | Store value to memory address |
| 1737 | `0x42065a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1738 | `0x42065a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1739 | `0x42065a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x42065a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x42065a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x42065a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x42065a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x42065a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x81d, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x42065a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1746 | `0x42065a` | **CAST** | `(unique, 0x10000b44, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1747 | `0x420660` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 1748 | `0x420660` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1749 | `0x420660` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1750 | `0x420660` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 1751 | `0x420660` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1752 | `0x420660` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1753 | `0x42066b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x288, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1754 | `0x420678` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1755 | `0x420678` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 1756 | `0x420678` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 1757 | `0x420678` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1758 | `0x420678` | **COPY** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4)` | Direct copy/assignment of a value |
| 1759 | `0x420678` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1760 | `0x420678` | **COPY** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1)` | Direct copy/assignment of a value |
| 1761 | `0x420678` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ABS** | Floating-point absolute value |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |