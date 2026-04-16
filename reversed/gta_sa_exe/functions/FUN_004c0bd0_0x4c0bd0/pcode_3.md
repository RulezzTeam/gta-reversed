_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| | | | | | |
| 1505 | `0x4c14ef` | **BRANCH** | `` | `(ram, 0x4c14f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1506 | `0x4c14f1` | **INT_ADD** | `(unique, 0x1000094c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1507 | `0x4c14f1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000094c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1508 | `0x4c14f4` | **BRANCH** | `` | `(ram, 0x4c1493, 1)` | Unconditional jump to target address |
| | | | | | |
| 1509 | `0x4c14f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1510 | `0x4c14f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1511 | `0x4c14f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1512 | `0x4c14f8` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1513 | `0x4c14f8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1514 | `0x4c14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x4c14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x4c14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x4c14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x4c14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x4c14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1520 | `0x4c14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x4c14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x4c14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x4c14f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x4c14f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x4c14f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1526 | `0x4c151f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1527 | `0x4c152a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1528 | `0x4c152a` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x4c152a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcef, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x4c152a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1531 | `0x4c152d` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100007cf, 4), (unique, 0x1...` | Direct function call |
| 1532 | `0x4c152d` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x4c152d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x4c152d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x4c152d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x4c152d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x4c152d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x4c152d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x4c152d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x4c152d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x4c152d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x4c152d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x4c152d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x4c152d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x4c152d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x4c152d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x4c152d` | **COPY** | `(unique, 0x100007cf, 4)` | `(const, 0x85ba9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1548 | `0x4c1532` | **BRANCH** | `` | `(ram, 0x4c156d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1549 | `0x4c1539` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x190, 4)` | Signed integer less-than (<) |
| 1550 | `0x4c1539` | **CBRANCH** | `` | `(ram, 0x4c156d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1551 | `0x4c153b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1552 | `0x4c1562` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100007d3, 4), (unique, 0x1...` | Direct function call |
| 1553 | `0x4c1562` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x4c1562` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x4c1562` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x4c1562` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x4c1562` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x4c1562` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x4c1562` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x4c1562` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x4c1562` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x4c1562` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x4c1562` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x4c1562` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x4c1562` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x4c1562` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x4c1562` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd38, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x4c1562` | **COPY** | `(unique, 0x100007d3, 4)` | `(const, 0x85ba9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1569 | `0x4c1567` | **BRANCH** | `` | `(ram, 0x4c156d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1570 | `0x4c1571` | **CALL** | `` | `(ram, 0x402239, 8)` | Direct function call |
| 1571 | `0x4c1571` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1572 | `0x4c1571` | **INDIRECT** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x4c1571` | **COPY** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4)` | Direct copy/assignment of a value |
| 1574 | `0x4c1571` | **MULTIEQUAL** | `(ram, 0xc18ce4, 4)` | `(ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4), (ram, 0xc18ce4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x4c1571` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x4c1571` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1577 | `0x4c1571` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000089c, 4), (unique, 0x100008a0, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x4c1571` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x4c1571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x4c1571` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x4c1571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x4c1571` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x4c1571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x4c1571` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x4c1571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x4c1571` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x4c1571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x4c1571` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x4c1571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x4c1571` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x4c1571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1592 | `0x4c1571` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x4c1571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x4c1571` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x4c1571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1596 | `0x4c1571` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x4c1571` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1598 | `0x4c1571` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x4c1571` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1600 | `0x4c1571` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x4c1571` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x4c1571` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x4c1571` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **FLOAT2FLOAT** | P-code operation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |