_Part 3 of 6_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1531 | `0x55d917` | **CBRANCH** | `` | `(ram, 0x55d923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1532 | `0x55d917` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1533 | `0x55d91a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x3f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1534 | `0x55d920` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1535 | `0x55d923` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8649a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1536 | `0x55d92a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1537 | `0x55d92f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1538 | `0x55d92f` | **COPY** | `(unique, 0x10000d5d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1539 | `0x55d92f` | **COPY** | `(unique, 0x100012f5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1540 | `0x55d931` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1541 | `0x55d931` | **CBRANCH** | `` | `(ram, 0x55d933, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1542 | `0x55d931` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1543 | `0x55d931` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1544 | `0x55d931` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1545 | `0x55d931` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1546 | `0x55d931` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1547 | `0x55d931` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1548 | `0x55d931` | **CBRANCH** | `` | `(ram, 0x55d931, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1549 | `0x55d931` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x55d931` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d5d, 4), (unique, 0x10000d61, 4)` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x55d931` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100012f5, 4), (unique, 0x100012f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x55d931` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x55d931` | **COPY** | `(unique, 0x10000d61, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1554 | `0x55d931` | **COPY** | `(unique, 0x100012f9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1555 | `0x55d933` | **CBRANCH** | `` | `(ram, 0x55d93f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1556 | `0x55d933` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1557 | `0x55d936` | **COPY** | `(register, 0x0, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1558 | `0x55d93c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1559 | `0x55d93f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864994, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1560 | `0x55d946` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1561 | `0x55d94b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1562 | `0x55d94b` | **COPY** | `(unique, 0x10000d55, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1563 | `0x55d94b` | **COPY** | `(unique, 0x100012ed, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1564 | `0x55d94d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1565 | `0x55d94d` | **CBRANCH** | `` | `(ram, 0x55d94f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1566 | `0x55d94d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1567 | `0x55d94d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1568 | `0x55d94d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1569 | `0x55d94d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1570 | `0x55d94d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1571 | `0x55d94d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1572 | `0x55d94d` | **CBRANCH** | `` | `(ram, 0x55d94d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1573 | `0x55d94d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x55d94d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d55, 4), (unique, 0x10000d59, 4)` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x55d94d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100012ed, 4), (unique, 0x100012f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x55d94d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x55d94d` | **COPY** | `(unique, 0x10000d59, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1578 | `0x55d94d` | **COPY** | `(unique, 0x100012f1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1579 | `0x55d94f` | **CBRANCH** | `` | `(ram, 0x55d95b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1580 | `0x55d94f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1581 | `0x55d952` | **COPY** | `(register, 0x0, 1)` | `(const, 0x41, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1582 | `0x55d958` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1583 | `0x55d95b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864980, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1584 | `0x55d962` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1585 | `0x55d967` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1586 | `0x55d967` | **COPY** | `(unique, 0x10000d4d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1587 | `0x55d967` | **COPY** | `(unique, 0x100012e5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1588 | `0x55d969` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1589 | `0x55d969` | **CBRANCH** | `` | `(ram, 0x55d96b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1590 | `0x55d969` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1591 | `0x55d969` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1592 | `0x55d969` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1593 | `0x55d969` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1594 | `0x55d969` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1595 | `0x55d969` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1596 | `0x55d969` | **CBRANCH** | `` | `(ram, 0x55d969, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1597 | `0x55d969` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1598 | `0x55d969` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d4d, 4), (unique, 0x10000d51, 4)` | SSA phi-node: merge values from multiple contro... |
| 1599 | `0x55d969` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100012e5, 4), (unique, 0x100012e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1600 | `0x55d969` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x55d969` | **COPY** | `(unique, 0x10000d51, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1602 | `0x55d969` | **COPY** | `(unique, 0x100012e9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1603 | `0x55d96b` | **CBRANCH** | `` | `(ram, 0x55d977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1604 | `0x55d96b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1605 | `0x55d96e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x42, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1606 | `0x55d974` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1607 | `0x55d977` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864978, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1608 | `0x55d97e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1609 | `0x55d983` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1610 | `0x55d983` | **COPY** | `(unique, 0x10000d45, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1611 | `0x55d983` | **COPY** | `(unique, 0x100012dd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1612 | `0x55d985` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1613 | `0x55d985` | **CBRANCH** | `` | `(ram, 0x55d987, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1614 | `0x55d985` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1615 | `0x55d985` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1616 | `0x55d985` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1617 | `0x55d985` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1618 | `0x55d985` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1619 | `0x55d985` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1620 | `0x55d985` | **CBRANCH** | `` | `(ram, 0x55d985, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1621 | `0x55d985` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x55d985` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d45, 4), (unique, 0x10000d49, 4)` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x55d985` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100012dd, 4), (unique, 0x100012e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x55d985` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x55d985` | **COPY** | `(unique, 0x10000d49, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1626 | `0x55d985` | **COPY** | `(unique, 0x100012e1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1627 | `0x55d987` | **CBRANCH** | `` | `(ram, 0x55d993, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1628 | `0x55d987` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1629 | `0x55d98a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1630 | `0x55d990` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1631 | `0x55d993` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864970, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1632 | `0x55d99a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1633 | `0x55d99f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1634 | `0x55d99f` | **COPY** | `(unique, 0x10000d3d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1635 | `0x55d99f` | **COPY** | `(unique, 0x100012d5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1636 | `0x55d9a1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1637 | `0x55d9a1` | **CBRANCH** | `` | `(ram, 0x55d9a3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1638 | `0x55d9a1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1639 | `0x55d9a1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1640 | `0x55d9a1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1641 | `0x55d9a1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1642 | `0x55d9a1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1643 | `0x55d9a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1644 | `0x55d9a1` | **CBRANCH** | `` | `(ram, 0x55d9a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1645 | `0x55d9a1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x55d9a1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d3d, 4), (unique, 0x10000d41, 4)` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x55d9a1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100012d5, 4), (unique, 0x100012d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x55d9a1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x55d9a1` | **COPY** | `(unique, 0x10000d41, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1650 | `0x55d9a1` | **COPY** | `(unique, 0x100012d9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1651 | `0x55d9a3` | **CBRANCH** | `` | `(ram, 0x55d9af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1652 | `0x55d9a3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1653 | `0x55d9a6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x44, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1654 | `0x55d9ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1655 | `0x55d9af` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86495c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1656 | `0x55d9b6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1657 | `0x55d9bb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1658 | `0x55d9bb` | **COPY** | `(unique, 0x10000d35, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1659 | `0x55d9bb` | **COPY** | `(unique, 0x100012cd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1660 | `0x55d9bd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1661 | `0x55d9bd` | **CBRANCH** | `` | `(ram, 0x55d9bf, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1662 | `0x55d9bd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1663 | `0x55d9bd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1664 | `0x55d9bd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1665 | `0x55d9bd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1666 | `0x55d9bd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1667 | `0x55d9bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1668 | `0x55d9bd` | **CBRANCH** | `` | `(ram, 0x55d9bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1669 | `0x55d9bd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x55d9bd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d35, 4), (unique, 0x10000d39, 4)` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x55d9bd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100012cd, 4), (unique, 0x100012d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x55d9bd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x55d9bd` | **COPY** | `(unique, 0x10000d39, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1674 | `0x55d9bd` | **COPY** | `(unique, 0x100012d1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1675 | `0x55d9bf` | **CBRANCH** | `` | `(ram, 0x55d9cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1676 | `0x55d9bf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1677 | `0x55d9c2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x45, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1678 | `0x55d9c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1679 | `0x55d9cb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1680 | `0x55d9d2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1681 | `0x55d9d7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1682 | `0x55d9d7` | **COPY** | `(unique, 0x10000d2d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1683 | `0x55d9d7` | **COPY** | `(unique, 0x100012c5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1684 | `0x55d9d9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1685 | `0x55d9d9` | **CBRANCH** | `` | `(ram, 0x55d9db, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1686 | `0x55d9d9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1687 | `0x55d9d9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1688 | `0x55d9d9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1689 | `0x55d9d9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1690 | `0x55d9d9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1691 | `0x55d9d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1692 | `0x55d9d9` | **CBRANCH** | `` | `(ram, 0x55d9d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1693 | `0x55d9d9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x55d9d9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d2d, 4), (unique, 0x10000d31, 4)` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x55d9d9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100012c5, 4), (unique, 0x100012c9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x55d9d9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x55d9d9` | **COPY** | `(unique, 0x10000d31, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1698 | `0x55d9d9` | **COPY** | `(unique, 0x100012c9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1699 | `0x55d9db` | **CBRANCH** | `` | `(ram, 0x55d9e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1700 | `0x55d9db` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1701 | `0x55d9de` | **COPY** | `(register, 0x0, 1)` | `(const, 0x46, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1702 | `0x55d9e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1703 | `0x55d9e7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864948, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1704 | `0x55d9ee` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1705 | `0x55d9f3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1706 | `0x55d9f3` | **COPY** | `(unique, 0x10000d25, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1707 | `0x55d9f3` | **COPY** | `(unique, 0x100012bd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1708 | `0x55d9f5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1709 | `0x55d9f5` | **CBRANCH** | `` | `(ram, 0x55d9f7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1710 | `0x55d9f5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1711 | `0x55d9f5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1712 | `0x55d9f5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1713 | `0x55d9f5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1714 | `0x55d9f5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1715 | `0x55d9f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1716 | `0x55d9f5` | **CBRANCH** | `` | `(ram, 0x55d9f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1717 | `0x55d9f5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x55d9f5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d25, 4), (unique, 0x10000d29, 4)` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x55d9f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100012bd, 4), (unique, 0x100012c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x55d9f5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x55d9f5` | **COPY** | `(unique, 0x10000d29, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1722 | `0x55d9f5` | **COPY** | `(unique, 0x100012c1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1723 | `0x55d9f7` | **CBRANCH** | `` | `(ram, 0x55da03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1724 | `0x55d9f7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1725 | `0x55d9fa` | **COPY** | `(register, 0x0, 1)` | `(const, 0x47, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1726 | `0x55da00` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1727 | `0x55da03` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86493c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1728 | `0x55da0a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1729 | `0x55da0f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1730 | `0x55da0f` | **COPY** | `(unique, 0x10000d1d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1731 | `0x55da0f` | **COPY** | `(unique, 0x100012b5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1732 | `0x55da11` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1733 | `0x55da11` | **CBRANCH** | `` | `(ram, 0x55da13, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1734 | `0x55da11` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1735 | `0x55da11` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1736 | `0x55da11` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1737 | `0x55da11` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1738 | `0x55da11` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1739 | `0x55da11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1740 | `0x55da11` | **CBRANCH** | `` | `(ram, 0x55da11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1741 | `0x55da11` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1742 | `0x55da11` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d1d, 4), (unique, 0x10000d21, 4)` | SSA phi-node: merge values from multiple contro... |
| 1743 | `0x55da11` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100012b5, 4), (unique, 0x100012b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1744 | `0x55da11` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1745 | `0x55da11` | **COPY** | `(unique, 0x10000d21, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1746 | `0x55da11` | **COPY** | `(unique, 0x100012b9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1747 | `0x55da13` | **CBRANCH** | `` | `(ram, 0x55da1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1748 | `0x55da13` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1749 | `0x55da16` | **COPY** | `(register, 0x0, 1)` | `(const, 0x48, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1750 | `0x55da1c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1751 | `0x55da1f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864930, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1752 | `0x55da26` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1753 | `0x55da2b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1754 | `0x55da2b` | **COPY** | `(unique, 0x10000d15, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1755 | `0x55da2b` | **COPY** | `(unique, 0x100012ad, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1756 | `0x55da2d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1757 | `0x55da2d` | **CBRANCH** | `` | `(ram, 0x55da2f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1758 | `0x55da2d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1759 | `0x55da2d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1760 | `0x55da2d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1761 | `0x55da2d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1762 | `0x55da2d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1763 | `0x55da2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1764 | `0x55da2d` | **CBRANCH** | `` | `(ram, 0x55da2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1765 | `0x55da2d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x55da2d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d15, 4), (unique, 0x10000d19, 4)` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x55da2d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100012ad, 4), (unique, 0x100012b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x55da2d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x55da2d` | **COPY** | `(unique, 0x10000d19, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1770 | `0x55da2d` | **COPY** | `(unique, 0x100012b1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1771 | `0x55da2f` | **CBRANCH** | `` | `(ram, 0x55da3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1772 | `0x55da2f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1773 | `0x55da32` | **COPY** | `(register, 0x0, 1)` | `(const, 0x49, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1774 | `0x55da38` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1775 | `0x55da3b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864928, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1776 | `0x55da42` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1777 | `0x55da47` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1778 | `0x55da47` | **COPY** | `(unique, 0x10000d0d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1779 | `0x55da47` | **COPY** | `(unique, 0x100012a5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1780 | `0x55da49` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1781 | `0x55da49` | **CBRANCH** | `` | `(ram, 0x55da4b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1782 | `0x55da49` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1783 | `0x55da49` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1784 | `0x55da49` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1785 | `0x55da49` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1786 | `0x55da49` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1787 | `0x55da49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1788 | `0x55da49` | **CBRANCH** | `` | `(ram, 0x55da49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1789 | `0x55da49` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1790 | `0x55da49` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d0d, 4), (unique, 0x10000d11, 4)` | SSA phi-node: merge values from multiple contro... |
| 1791 | `0x55da49` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100012a5, 4), (unique, 0x100012a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1792 | `0x55da49` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x55da49` | **COPY** | `(unique, 0x10000d11, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1794 | `0x55da49` | **COPY** | `(unique, 0x100012a9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1795 | `0x55da4b` | **CBRANCH** | `` | `(ram, 0x55da57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1796 | `0x55da4b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1797 | `0x55da4e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1798 | `0x55da54` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1799 | `0x55da57` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864918, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1800 | `0x55da5e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1801 | `0x55da63` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1802 | `0x55da63` | **COPY** | `(unique, 0x10000d05, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1803 | `0x55da63` | **COPY** | `(unique, 0x1000129d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1804 | `0x55da65` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1805 | `0x55da65` | **CBRANCH** | `` | `(ram, 0x55da67, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1806 | `0x55da65` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1807 | `0x55da65` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1808 | `0x55da65` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1809 | `0x55da65` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1810 | `0x55da65` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1811 | `0x55da65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1812 | `0x55da65` | **CBRANCH** | `` | `(ram, 0x55da65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1813 | `0x55da65` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1814 | `0x55da65` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000d05, 4), (unique, 0x10000d09, 4)` | SSA phi-node: merge values from multiple contro... |
| 1815 | `0x55da65` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000129d, 4), (unique, 0x100012a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1816 | `0x55da65` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1817 | `0x55da65` | **COPY** | `(unique, 0x10000d09, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1818 | `0x55da65` | **COPY** | `(unique, 0x100012a1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1819 | `0x55da67` | **CBRANCH** | `` | `(ram, 0x55da73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1820 | `0x55da67` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1821 | `0x55da6a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1822 | `0x55da70` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1823 | `0x55da73` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86490c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1824 | `0x55da7a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1825 | `0x55da7f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1826 | `0x55da7f` | **COPY** | `(unique, 0x10000cfd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1827 | `0x55da7f` | **COPY** | `(unique, 0x10001295, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1828 | `0x55da81` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1829 | `0x55da81` | **CBRANCH** | `` | `(ram, 0x55da83, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1830 | `0x55da81` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1831 | `0x55da81` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1832 | `0x55da81` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1833 | `0x55da81` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1834 | `0x55da81` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1835 | `0x55da81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1836 | `0x55da81` | **CBRANCH** | `` | `(ram, 0x55da81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1837 | `0x55da81` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1838 | `0x55da81` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000cfd, 4), (unique, 0x10000d01, 4)` | SSA phi-node: merge values from multiple contro... |
| 1839 | `0x55da81` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001295, 4), (unique, 0x10001299, 4)` | SSA phi-node: merge values from multiple contro... |
| 1840 | `0x55da81` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1841 | `0x55da81` | **COPY** | `(unique, 0x10000d01, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1842 | `0x55da81` | **COPY** | `(unique, 0x10001299, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1843 | `0x55da83` | **CBRANCH** | `` | `(ram, 0x55da8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1844 | `0x55da83` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1845 | `0x55da86` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1846 | `0x55da8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1847 | `0x55da8f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8648fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1848 | `0x55da96` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1849 | `0x55da9b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1850 | `0x55da9b` | **COPY** | `(unique, 0x10000cf5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1851 | `0x55da9b` | **COPY** | `(unique, 0x1000128d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1852 | `0x55da9d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1853 | `0x55da9d` | **CBRANCH** | `` | `(ram, 0x55da9f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1854 | `0x55da9d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1855 | `0x55da9d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1856 | `0x55da9d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1857 | `0x55da9d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1858 | `0x55da9d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1859 | `0x55da9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1860 | `0x55da9d` | **CBRANCH** | `` | `(ram, 0x55da9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1861 | `0x55da9d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1862 | `0x55da9d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000cf5, 4), (unique, 0x10000cf9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1863 | `0x55da9d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000128d, 4), (unique, 0x10001291, 4)` | SSA phi-node: merge values from multiple contro... |
| 1864 | `0x55da9d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1865 | `0x55da9d` | **COPY** | `(unique, 0x10000cf9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1866 | `0x55da9d` | **COPY** | `(unique, 0x10001291, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1867 | `0x55da9f` | **CBRANCH** | `` | `(ram, 0x55daab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1868 | `0x55da9f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1869 | `0x55daa2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1870 | `0x55daa8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1871 | `0x55daab` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8648ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1872 | `0x55dab2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1873 | `0x55dab7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1874 | `0x55dab7` | **COPY** | `(unique, 0x10000ced, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1875 | `0x55dab7` | **COPY** | `(unique, 0x10001285, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1876 | `0x55dab9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1877 | `0x55dab9` | **CBRANCH** | `` | `(ram, 0x55dabb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1878 | `0x55dab9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1879 | `0x55dab9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1880 | `0x55dab9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1881 | `0x55dab9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1882 | `0x55dab9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1883 | `0x55dab9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1884 | `0x55dab9` | **CBRANCH** | `` | `(ram, 0x55dab9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1885 | `0x55dab9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1886 | `0x55dab9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ced, 4), (unique, 0x10000cf1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1887 | `0x55dab9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001285, 4), (unique, 0x10001289, 4)` | SSA phi-node: merge values from multiple contro... |
| 1888 | `0x55dab9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1889 | `0x55dab9` | **COPY** | `(unique, 0x10000cf1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1890 | `0x55dab9` | **COPY** | `(unique, 0x10001289, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1891 | `0x55dabb` | **CBRANCH** | `` | `(ram, 0x55dac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1892 | `0x55dabb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1893 | `0x55dabe` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1894 | `0x55dac4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1895 | `0x55dac7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8648e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1896 | `0x55dace` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1897 | `0x55dad3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1898 | `0x55dad3` | **COPY** | `(unique, 0x10000ce5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1899 | `0x55dad3` | **COPY** | `(unique, 0x1000127d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1900 | `0x55dad5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1901 | `0x55dad5` | **CBRANCH** | `` | `(ram, 0x55dad7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1902 | `0x55dad5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1903 | `0x55dad5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1904 | `0x55dad5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1905 | `0x55dad5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1906 | `0x55dad5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1907 | `0x55dad5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1908 | `0x55dad5` | **CBRANCH** | `` | `(ram, 0x55dad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1909 | `0x55dad5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1910 | `0x55dad5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ce5, 4), (unique, 0x10000ce9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1911 | `0x55dad5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000127d, 4), (unique, 0x10001281, 4)` | SSA phi-node: merge values from multiple contro... |
| 1912 | `0x55dad5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1913 | `0x55dad5` | **COPY** | `(unique, 0x10000ce9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1914 | `0x55dad5` | **COPY** | `(unique, 0x10001281, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1915 | `0x55dad7` | **CBRANCH** | `` | `(ram, 0x55dae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1916 | `0x55dad7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1917 | `0x55dada` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1918 | `0x55dae0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1919 | `0x55dae3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8648d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1920 | `0x55daea` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1921 | `0x55daef` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1922 | `0x55daef` | **COPY** | `(unique, 0x10000cdd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1923 | `0x55daef` | **COPY** | `(unique, 0x10001275, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1924 | `0x55daf1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1925 | `0x55daf1` | **CBRANCH** | `` | `(ram, 0x55daf3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1926 | `0x55daf1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1927 | `0x55daf1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1928 | `0x55daf1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1929 | `0x55daf1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1930 | `0x55daf1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1931 | `0x55daf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1932 | `0x55daf1` | **CBRANCH** | `` | `(ram, 0x55daf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1933 | `0x55daf1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1934 | `0x55daf1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000cdd, 4), (unique, 0x10000ce1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1935 | `0x55daf1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001275, 4), (unique, 0x10001279, 4)` | SSA phi-node: merge values from multiple contro... |
| 1936 | `0x55daf1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1937 | `0x55daf1` | **COPY** | `(unique, 0x10000ce1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1938 | `0x55daf1` | **COPY** | `(unique, 0x10001279, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1939 | `0x55daf3` | **CBRANCH** | `` | `(ram, 0x55daff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1940 | `0x55daf3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1941 | `0x55daf6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1942 | `0x55dafc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1943 | `0x55daff` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8648c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1944 | `0x55db06` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1945 | `0x55db0b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1946 | `0x55db0b` | **COPY** | `(unique, 0x10000cd5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1947 | `0x55db0b` | **COPY** | `(unique, 0x1000126d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1948 | `0x55db0d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1949 | `0x55db0d` | **CBRANCH** | `` | `(ram, 0x55db0f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1950 | `0x55db0d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1951 | `0x55db0d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1952 | `0x55db0d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1953 | `0x55db0d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1954 | `0x55db0d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1955 | `0x55db0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1956 | `0x55db0d` | **CBRANCH** | `` | `(ram, 0x55db0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1957 | `0x55db0d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1958 | `0x55db0d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000cd5, 4), (unique, 0x10000cd9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1959 | `0x55db0d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000126d, 4), (unique, 0x10001271, 4)` | SSA phi-node: merge values from multiple contro... |
| 1960 | `0x55db0d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1961 | `0x55db0d` | **COPY** | `(unique, 0x10000cd9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1962 | `0x55db0d` | **COPY** | `(unique, 0x10001271, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1963 | `0x55db0f` | **CBRANCH** | `` | `(ram, 0x55db1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1964 | `0x55db0f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1965 | `0x55db12` | **COPY** | `(register, 0x0, 1)` | `(const, 0x51, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1966 | `0x55db18` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1967 | `0x55db1b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8648b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1968 | `0x55db22` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1969 | `0x55db27` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1970 | `0x55db27` | **COPY** | `(unique, 0x10000ccd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1971 | `0x55db27` | **COPY** | `(unique, 0x10001265, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1972 | `0x55db29` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1973 | `0x55db29` | **CBRANCH** | `` | `(ram, 0x55db2b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1974 | `0x55db29` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1975 | `0x55db29` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1976 | `0x55db29` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1977 | `0x55db29` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1978 | `0x55db29` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1979 | `0x55db29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1980 | `0x55db29` | **CBRANCH** | `` | `(ram, 0x55db29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1981 | `0x55db29` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x55db29` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ccd, 4), (unique, 0x10000cd1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x55db29` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001265, 4), (unique, 0x10001269, 4)` | SSA phi-node: merge values from multiple contro... |
| 1984 | `0x55db29` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x55db29` | **COPY** | `(unique, 0x10000cd1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1986 | `0x55db29` | **COPY** | `(unique, 0x10001269, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1987 | `0x55db2b` | **CBRANCH** | `` | `(ram, 0x55db37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1988 | `0x55db2b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1989 | `0x55db2e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x52, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1990 | `0x55db34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 1991 | `0x55db37` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8648a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1992 | `0x55db3e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1993 | `0x55db43` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1994 | `0x55db43` | **COPY** | `(unique, 0x10000cc5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1995 | `0x55db43` | **COPY** | `(unique, 0x1000125d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1996 | `0x55db45` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1997 | `0x55db45` | **CBRANCH** | `` | `(ram, 0x55db47, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1998 | `0x55db45` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1999 | `0x55db45` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2000 | `0x55db45` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2001 | `0x55db45` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2002 | `0x55db45` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2003 | `0x55db45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2004 | `0x55db45` | **CBRANCH** | `` | `(ram, 0x55db45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2005 | `0x55db45` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2006 | `0x55db45` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000cc5, 4), (unique, 0x10000cc9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2007 | `0x55db45` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000125d, 4), (unique, 0x10001261, 4)` | SSA phi-node: merge values from multiple contro... |
| 2008 | `0x55db45` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2009 | `0x55db45` | **COPY** | `(unique, 0x10000cc9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2010 | `0x55db45` | **COPY** | `(unique, 0x10001261, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2011 | `0x55db47` | **CBRANCH** | `` | `(ram, 0x55db53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2012 | `0x55db47` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2013 | `0x55db4a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x53, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2014 | `0x55db50` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2015 | `0x55db53` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86489c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2016 | `0x55db5a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2017 | `0x55db5f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2018 | `0x55db5f` | **COPY** | `(unique, 0x10000cbd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2019 | `0x55db5f` | **COPY** | `(unique, 0x10001255, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2020 | `0x55db61` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2021 | `0x55db61` | **CBRANCH** | `` | `(ram, 0x55db63, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2022 | `0x55db61` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2023 | `0x55db61` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2024 | `0x55db61` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2025 | `0x55db61` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2026 | `0x55db61` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2027 | `0x55db61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2028 | `0x55db61` | **CBRANCH** | `` | `(ram, 0x55db61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2029 | `0x55db61` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x55db61` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000cbd, 4), (unique, 0x10000cc1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2031 | `0x55db61` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001255, 4), (unique, 0x10001259, 4)` | SSA phi-node: merge values from multiple contro... |
| 2032 | `0x55db61` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2033 | `0x55db61` | **COPY** | `(unique, 0x10000cc1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2034 | `0x55db61` | **COPY** | `(unique, 0x10001259, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2035 | `0x55db63` | **CBRANCH** | `` | `(ram, 0x55db6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2036 | `0x55db63` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2037 | `0x55db66` | **COPY** | `(register, 0x0, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2038 | `0x55db6c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2039 | `0x55db6f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864890, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2040 | `0x55db76` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2041 | `0x55db7b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2042 | `0x55db7b` | **COPY** | `(unique, 0x10000cb5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2043 | `0x55db7b` | **COPY** | `(unique, 0x1000124d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2044 | `0x55db7d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2045 | `0x55db7d` | **CBRANCH** | `` | `(ram, 0x55db7f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2046 | `0x55db7d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2047 | `0x55db7d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2048 | `0x55db7d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2049 | `0x55db7d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2050 | `0x55db7d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2051 | `0x55db7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2052 | `0x55db7d` | **CBRANCH** | `` | `(ram, 0x55db7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2053 | `0x55db7d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2054 | `0x55db7d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000cb5, 4), (unique, 0x10000cb9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2055 | `0x55db7d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000124d, 4), (unique, 0x10001251, 4)` | SSA phi-node: merge values from multiple contro... |
| 2056 | `0x55db7d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2057 | `0x55db7d` | **COPY** | `(unique, 0x10000cb9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2058 | `0x55db7d` | **COPY** | `(unique, 0x10001251, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2059 | `0x55db7f` | **CBRANCH** | `` | `(ram, 0x55db8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2060 | `0x55db7f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2061 | `0x55db82` | **COPY** | `(register, 0x0, 1)` | `(const, 0x55, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2062 | `0x55db88` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2063 | `0x55db8b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864880, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2064 | `0x55db92` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2065 | `0x55db97` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2066 | `0x55db97` | **COPY** | `(unique, 0x10000cad, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2067 | `0x55db97` | **COPY** | `(unique, 0x10001245, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2068 | `0x55db99` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2069 | `0x55db99` | **CBRANCH** | `` | `(ram, 0x55db9b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2070 | `0x55db99` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2071 | `0x55db99` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2072 | `0x55db99` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2073 | `0x55db99` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2074 | `0x55db99` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2075 | `0x55db99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2076 | `0x55db99` | **CBRANCH** | `` | `(ram, 0x55db99, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2077 | `0x55db99` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2078 | `0x55db99` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000cad, 4), (unique, 0x10000cb1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2079 | `0x55db99` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001245, 4), (unique, 0x10001249, 4)` | SSA phi-node: merge values from multiple contro... |
| 2080 | `0x55db99` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2081 | `0x55db99` | **COPY** | `(unique, 0x10000cb1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2082 | `0x55db99` | **COPY** | `(unique, 0x10001249, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2083 | `0x55db9b` | **CBRANCH** | `` | `(ram, 0x55dba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2084 | `0x55db9b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2085 | `0x55db9e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x56, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2086 | `0x55dba4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2087 | `0x55dba7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864874, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2088 | `0x55dbae` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2089 | `0x55dbb3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2090 | `0x55dbb3` | **COPY** | `(unique, 0x10000ca5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2091 | `0x55dbb3` | **COPY** | `(unique, 0x1000123d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2092 | `0x55dbb5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2093 | `0x55dbb5` | **CBRANCH** | `` | `(ram, 0x55dbb7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2094 | `0x55dbb5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2095 | `0x55dbb5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2096 | `0x55dbb5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2097 | `0x55dbb5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2098 | `0x55dbb5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2099 | `0x55dbb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2100 | `0x55dbb5` | **CBRANCH** | `` | `(ram, 0x55dbb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2101 | `0x55dbb5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x55dbb5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ca5, 4), (unique, 0x10000ca9, 4)` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x55dbb5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000123d, 4), (unique, 0x10001241, 4)` | SSA phi-node: merge values from multiple contro... |
| 2104 | `0x55dbb5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2105 | `0x55dbb5` | **COPY** | `(unique, 0x10000ca9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2106 | `0x55dbb5` | **COPY** | `(unique, 0x10001241, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2107 | `0x55dbb7` | **CBRANCH** | `` | `(ram, 0x55dbc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2108 | `0x55dbb7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2109 | `0x55dbba` | **COPY** | `(register, 0x0, 1)` | `(const, 0x57, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2110 | `0x55dbc0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2111 | `0x55dbc3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864864, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2112 | `0x55dbca` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2113 | `0x55dbcf` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2114 | `0x55dbcf` | **COPY** | `(unique, 0x10000c9d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2115 | `0x55dbcf` | **COPY** | `(unique, 0x10001235, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2116 | `0x55dbd1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2117 | `0x55dbd1` | **CBRANCH** | `` | `(ram, 0x55dbd3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2118 | `0x55dbd1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2119 | `0x55dbd1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2120 | `0x55dbd1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2121 | `0x55dbd1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2122 | `0x55dbd1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2123 | `0x55dbd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2124 | `0x55dbd1` | **CBRANCH** | `` | `(ram, 0x55dbd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2125 | `0x55dbd1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2126 | `0x55dbd1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c9d, 4), (unique, 0x10000ca1, 4)` | SSA phi-node: merge values from multiple contro... |
| 2127 | `0x55dbd1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001235, 4), (unique, 0x10001239, 4)` | SSA phi-node: merge values from multiple contro... |
| 2128 | `0x55dbd1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2129 | `0x55dbd1` | **COPY** | `(unique, 0x10000ca1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2130 | `0x55dbd1` | **COPY** | `(unique, 0x10001239, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2131 | `0x55dbd3` | **CBRANCH** | `` | `(ram, 0x55dbdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2132 | `0x55dbd3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2133 | `0x55dbd6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x58, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2134 | `0x55dbdc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2135 | `0x55dbdf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864858, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2136 | `0x55dbe6` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2137 | `0x55dbeb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2138 | `0x55dbeb` | **COPY** | `(unique, 0x10000c95, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2139 | `0x55dbeb` | **COPY** | `(unique, 0x1000122d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2140 | `0x55dbed` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2141 | `0x55dbed` | **CBRANCH** | `` | `(ram, 0x55dbef, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2142 | `0x55dbed` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2143 | `0x55dbed` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2144 | `0x55dbed` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2145 | `0x55dbed` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2146 | `0x55dbed` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2147 | `0x55dbed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2148 | `0x55dbed` | **CBRANCH** | `` | `(ram, 0x55dbed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2149 | `0x55dbed` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2150 | `0x55dbed` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c95, 4), (unique, 0x10000c99, 4)` | SSA phi-node: merge values from multiple contro... |
| 2151 | `0x55dbed` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000122d, 4), (unique, 0x10001231, 4)` | SSA phi-node: merge values from multiple contro... |
| 2152 | `0x55dbed` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2153 | `0x55dbed` | **COPY** | `(unique, 0x10000c99, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2154 | `0x55dbed` | **COPY** | `(unique, 0x10001231, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2155 | `0x55dbef` | **CBRANCH** | `` | `(ram, 0x55dbfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2156 | `0x55dbef` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2157 | `0x55dbf2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x59, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2158 | `0x55dbf8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2159 | `0x55dbfb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864848, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2160 | `0x55dc02` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2161 | `0x55dc07` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2162 | `0x55dc07` | **COPY** | `(unique, 0x10000c8d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2163 | `0x55dc07` | **COPY** | `(unique, 0x10001225, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2164 | `0x55dc09` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2165 | `0x55dc09` | **CBRANCH** | `` | `(ram, 0x55dc0b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2166 | `0x55dc09` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2167 | `0x55dc09` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2168 | `0x55dc09` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2169 | `0x55dc09` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2170 | `0x55dc09` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2171 | `0x55dc09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2172 | `0x55dc09` | **CBRANCH** | `` | `(ram, 0x55dc09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2173 | `0x55dc09` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2174 | `0x55dc09` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c8d, 4), (unique, 0x10000c91, 4)` | SSA phi-node: merge values from multiple contro... |
| 2175 | `0x55dc09` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001225, 4), (unique, 0x10001229, 4)` | SSA phi-node: merge values from multiple contro... |
| 2176 | `0x55dc09` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2177 | `0x55dc09` | **COPY** | `(unique, 0x10000c91, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2178 | `0x55dc09` | **COPY** | `(unique, 0x10001229, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2179 | `0x55dc0b` | **CBRANCH** | `` | `(ram, 0x55dc17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2180 | `0x55dc0b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2181 | `0x55dc0e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x5a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2182 | `0x55dc14` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2183 | `0x55dc17` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86483c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2184 | `0x55dc1e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2185 | `0x55dc23` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2186 | `0x55dc23` | **COPY** | `(unique, 0x10000c85, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2187 | `0x55dc23` | **COPY** | `(unique, 0x1000121d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2188 | `0x55dc25` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2189 | `0x55dc25` | **CBRANCH** | `` | `(ram, 0x55dc27, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2190 | `0x55dc25` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2191 | `0x55dc25` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2192 | `0x55dc25` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2193 | `0x55dc25` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2194 | `0x55dc25` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2195 | `0x55dc25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2196 | `0x55dc25` | **CBRANCH** | `` | `(ram, 0x55dc25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2197 | `0x55dc25` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2198 | `0x55dc25` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c85, 4), (unique, 0x10000c89, 4)` | SSA phi-node: merge values from multiple contro... |
| 2199 | `0x55dc25` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000121d, 4), (unique, 0x10001221, 4)` | SSA phi-node: merge values from multiple contro... |
| 2200 | `0x55dc25` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2201 | `0x55dc25` | **COPY** | `(unique, 0x10000c89, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2202 | `0x55dc25` | **COPY** | `(unique, 0x10001221, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2203 | `0x55dc27` | **CBRANCH** | `` | `(ram, 0x55dc33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2204 | `0x55dc27` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2205 | `0x55dc2a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x5b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2206 | `0x55dc30` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2207 | `0x55dc33` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864830, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2208 | `0x55dc3a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2209 | `0x55dc3f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2210 | `0x55dc3f` | **COPY** | `(unique, 0x10000c7d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2211 | `0x55dc3f` | **COPY** | `(unique, 0x10001215, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2212 | `0x55dc41` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2213 | `0x55dc41` | **CBRANCH** | `` | `(ram, 0x55dc43, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2214 | `0x55dc41` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2215 | `0x55dc41` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2216 | `0x55dc41` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2217 | `0x55dc41` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2218 | `0x55dc41` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2219 | `0x55dc41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2220 | `0x55dc41` | **CBRANCH** | `` | `(ram, 0x55dc41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2221 | `0x55dc41` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2222 | `0x55dc41` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c7d, 4), (unique, 0x10000c81, 4)` | SSA phi-node: merge values from multiple contro... |
| 2223 | `0x55dc41` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001215, 4), (unique, 0x10001219, 4)` | SSA phi-node: merge values from multiple contro... |
| 2224 | `0x55dc41` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2225 | `0x55dc41` | **COPY** | `(unique, 0x10000c81, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2226 | `0x55dc41` | **COPY** | `(unique, 0x10001219, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2227 | `0x55dc43` | **CBRANCH** | `` | `(ram, 0x55dc4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2228 | `0x55dc43` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2229 | `0x55dc46` | **COPY** | `(register, 0x0, 1)` | `(const, 0x5c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2230 | `0x55dc4c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2231 | `0x55dc4f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864824, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2232 | `0x55dc56` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2233 | `0x55dc5b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2234 | `0x55dc5b` | **COPY** | `(unique, 0x10000c75, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2235 | `0x55dc5b` | **COPY** | `(unique, 0x1000120d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2236 | `0x55dc5d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2237 | `0x55dc5d` | **CBRANCH** | `` | `(ram, 0x55dc5f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2238 | `0x55dc5d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2239 | `0x55dc5d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2240 | `0x55dc5d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2241 | `0x55dc5d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2242 | `0x55dc5d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2243 | `0x55dc5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2244 | `0x55dc5d` | **CBRANCH** | `` | `(ram, 0x55dc5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2245 | `0x55dc5d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2246 | `0x55dc5d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c75, 4), (unique, 0x10000c79, 4)` | SSA phi-node: merge values from multiple contro... |
| 2247 | `0x55dc5d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000120d, 4), (unique, 0x10001211, 4)` | SSA phi-node: merge values from multiple contro... |
| 2248 | `0x55dc5d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2249 | `0x55dc5d` | **COPY** | `(unique, 0x10000c79, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2250 | `0x55dc5d` | **COPY** | `(unique, 0x10001211, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2251 | `0x55dc5f` | **CBRANCH** | `` | `(ram, 0x55dc6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2252 | `0x55dc5f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2253 | `0x55dc62` | **COPY** | `(register, 0x0, 1)` | `(const, 0x5d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2254 | `0x55dc68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2255 | `0x55dc6b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864810, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2256 | `0x55dc72` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2257 | `0x55dc77` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2258 | `0x55dc77` | **COPY** | `(unique, 0x10000c6d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2259 | `0x55dc77` | **COPY** | `(unique, 0x10001205, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2260 | `0x55dc79` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2261 | `0x55dc79` | **CBRANCH** | `` | `(ram, 0x55dc7b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2262 | `0x55dc79` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2263 | `0x55dc79` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2264 | `0x55dc79` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2265 | `0x55dc79` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2266 | `0x55dc79` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2267 | `0x55dc79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2268 | `0x55dc79` | **CBRANCH** | `` | `(ram, 0x55dc79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2269 | `0x55dc79` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2270 | `0x55dc79` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c6d, 4), (unique, 0x10000c71, 4)` | SSA phi-node: merge values from multiple contro... |
| 2271 | `0x55dc79` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001205, 4), (unique, 0x10001209, 4)` | SSA phi-node: merge values from multiple contro... |
| 2272 | `0x55dc79` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2273 | `0x55dc79` | **COPY** | `(unique, 0x10000c71, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2274 | `0x55dc79` | **COPY** | `(unique, 0x10001209, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2275 | `0x55dc7b` | **CBRANCH** | `` | `(ram, 0x55dc87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2276 | `0x55dc7b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2277 | `0x55dc7e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x5e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2278 | `0x55dc84` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2279 | `0x55dc87` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864804, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2280 | `0x55dc8e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2281 | `0x55dc93` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2282 | `0x55dc93` | **COPY** | `(unique, 0x10000c65, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2283 | `0x55dc93` | **COPY** | `(unique, 0x100011fd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2284 | `0x55dc95` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2285 | `0x55dc95` | **CBRANCH** | `` | `(ram, 0x55dc97, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 2286 | `0x55dc95` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2287 | `0x55dc95` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2288 | `0x55dc95` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2289 | `0x55dc95` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2290 | `0x55dc95` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2291 | `0x55dc95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 2292 | `0x55dc95` | **CBRANCH** | `` | `(ram, 0x55dc95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2293 | `0x55dc95` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2294 | `0x55dc95` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000c65, 4), (unique, 0x10000c69, 4)` | SSA phi-node: merge values from multiple contro... |
| 2295 | `0x55dc95` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100011fd, 4), (unique, 0x10001201, 4)` | SSA phi-node: merge values from multiple contro... |
| 2296 | `0x55dc95` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2297 | `0x55dc95` | **COPY** | `(unique, 0x10000c69, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2298 | `0x55dc95` | **COPY** | `(unique, 0x10001201, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2299 | `0x55dc97` | **CBRANCH** | `` | `(ram, 0x55dca3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2300 | `0x55dc97` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2301 | `0x55dc9a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x5f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2302 | `0x55dca0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 2303 | `0x55dca3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8647f0, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_4.md)