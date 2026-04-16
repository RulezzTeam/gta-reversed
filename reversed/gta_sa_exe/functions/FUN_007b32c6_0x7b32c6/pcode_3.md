_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1522 | `0x7b396f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1523 | `0x7b396f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000770, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x7b396f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x7b396f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x7b396f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x7b396f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1528 | `0x7b396f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1529 | `0x7b396f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x7b396f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1531 | `0x7b396f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x7b396f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x7b396f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x7b396f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x7b396f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x7b396f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1537 | `0x7b3971` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1538 | `0x7b3973` | **CBRANCH** | `` | `(ram, 0x7b398c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1539 | `0x7b3975` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1540 | `0x7b3977` | **INT_ADD** | `(unique, 0x10000a6c, 4)` | `(register, 0x18, 4), (unique, 0x10000a68, 4)` | Integer addition |
| 1541 | `0x7b3977` | **CAST** | `(unique, 0x10000a68, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1542 | `0x7b3977` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1543 | `0x7b397e` | **INT_ADD** | `(unique, 0x10000a70, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 1544 | `0x7b397e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1545 | `0x7b397e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x6c...` | Indirect (virtual/computed) function call |
| 1546 | `0x7b397e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x7b397e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x7b397e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x7b397e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x7b397e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x7b397e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x7b397e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x7b397e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x7b397e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x7b397e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x7b397e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x7b397e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x7b397e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc48, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x7b397e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1560 | `0x7b3981` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1561 | `0x7b3983` | **CBRANCH** | `` | `(ram, 0x7b398c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1562 | `0x7b3985` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1563 | `0x7b398c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1564 | `0x7b398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x7b398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x7b398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x7b398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x7b398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x7b398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x7b398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x7b398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x7b398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1573 | `0x7b398c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x7b398c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x7b398c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x7b398c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1577 | `0x7b398f` | **INT_ADD** | `(unique, 0x10000a78, 4)` | `(unique, 0x10000a74, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1578 | `0x7b398f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1579 | `0x7b398f` | **CAST** | `(unique, 0x10000a74, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 1580 | `0x7b398f` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000a78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1581 | `0x7b3992` | **CBRANCH** | `` | `(ram, 0x7b396f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1582 | `0x7b3994` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1583 | `0x7b3994` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x7b3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x7b3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x7b3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x7b3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x7b3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1589 | `0x7b3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x7b3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x7b3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1592 | `0x7b3994` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1593 | `0x7b3994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x7b3994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1595 | `0x7b3994` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1596 | `0x7b3998` | **INT_ADD** | `(unique, 0x10000a7c, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1597 | `0x7b3998` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1598 | `0x7b3998` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1599 | `0x7b3998` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x7b3998` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x7b3998` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x7b3998` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x7b3998` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x7b3998` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x7b3998` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x7b3998` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x7b3998` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x7b3998` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x7b3998` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x7b3998` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x7b3998` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc79, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x7b3998` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1613 | `0x7b399d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1614 | `0x7b399f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1615 | `0x7b39a1` | **CBRANCH** | `` | `(ram, 0x7b3b40, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1616 | `0x7b39aa` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1617 | `0x7b39aa` | **CBRANCH** | `` | `(ram, 0x7b39cf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1618 | `0x7b39ac` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x7b39ac` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x7b39ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x7b39ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x7b39ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x7b39ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x7b39ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x7b39ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x7b39ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x7b39ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x7b39ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x7b39ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x7b39ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x7b39ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1632 | `0x7b39af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1633 | `0x7b39af` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x18, 4), (con...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1634 | `0x7b39b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1635 | `0x7b39b4` | **CBRANCH** | `` | `(ram, 0x7b39c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1636 | `0x7b39b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1637 | `0x7b39bb` | **INT_ADD** | `(unique, 0x10000a80, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1638 | `0x7b39bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1639 | `0x7b39bb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1640 | `0x7b39bb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x7b39bb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x7b39bb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x7b39bb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x7b39bb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x7b39bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x7b39bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x7b39bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x7b39bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x7b39bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x7b39bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x7b39bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x7b39bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x7b39bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1654 | `0x7b39be` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1655 | `0x7b39c0` | **CBRANCH** | `` | `(ram, 0x7b39c9, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1656 | `0x7b39c2` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1657 | `0x7b39c9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 1658 | `0x7b39c9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x7b39c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x7b39c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x7b39c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x7b39c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x7b39c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x7b39c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x7b39c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x7b39c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x7b39c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x7b39c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x7b39c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x7b39c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1671 | `0x7b39ca` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (stack, 0xffffffffffffffe4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1672 | `0x7b39cd` | **CBRANCH** | `` | `(ram, 0x7b39ac, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1673 | `0x7b39cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1674 | `0x7b39cf` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x7b39cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x7b39cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x7b39cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x7b39cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x7b39cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x7b39cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x7b39cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x7b39cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x7b39cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x7b39cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x7b39cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x7b39cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1687 | `0x7b39d3` | **CBRANCH** | `` | `(ram, 0x7b3a0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1688 | `0x7b39de` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000a84, 4), (unique, 0x10000a88, 4)` | Integer subtraction |
| 1689 | `0x7b39de` | **CAST** | `(unique, 0x10000a84, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 1690 | `0x7b39de` | **CAST** | `(unique, 0x10000a88, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1691 | `0x7b39e0` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1692 | `0x7b39e0` | **COPY** | `(unique, 0x1000076c, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1693 | `0x7b39e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1694 | `0x7b39e3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000076c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x7b39e3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x7b39e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x7b39e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1698 | `0x7b39e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1699 | `0x7b39e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1700 | `0x7b39e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x7b39e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1702 | `0x7b39e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1703 | `0x7b39e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1704 | `0x7b39e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1705 | `0x7b39e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1706 | `0x7b39e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1707 | `0x7b39e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1708 | `0x7b39e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1709 | `0x7b39e7` | **CBRANCH** | `` | `(ram, 0x7b3a02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1710 | `0x7b39e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1711 | `0x7b39ed` | **INT_ADD** | `(unique, 0x10000a90, 4)` | `(register, 0x18, 4), (unique, 0x10000a8c, 4)` | Integer addition |
| 1712 | `0x7b39ed` | **CAST** | `(unique, 0x10000a8c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1713 | `0x7b39ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1714 | `0x7b39f4` | **INT_ADD** | `(unique, 0x10000a94, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 1715 | `0x7b39f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1716 | `0x7b39f4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x6c...` | Indirect (virtual/computed) function call |
| 1717 | `0x7b39f4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x7b39f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x7b39f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x7b39f4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x7b39f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x7b39f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x7b39f4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x7b39f4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x7b39f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x7b39f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x7b39f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x7b39f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x7b39f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x7b39f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1731 | `0x7b39f7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1732 | `0x7b39f9` | **CBRANCH** | `` | `(ram, 0x7b3a02, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1733 | `0x7b39fb` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1734 | `0x7b3a02` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1735 | `0x7b3a02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1736 | `0x7b3a02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1737 | `0x7b3a02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1738 | `0x7b3a02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1739 | `0x7b3a02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1740 | `0x7b3a02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1741 | `0x7b3a02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1742 | `0x7b3a02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1743 | `0x7b3a02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1744 | `0x7b3a02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1745 | `0x7b3a02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1746 | `0x7b3a02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1747 | `0x7b3a02` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1748 | `0x7b3a05` | **INT_ADD** | `(unique, 0x10000a9c, 4)` | `(unique, 0x10000a98, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1749 | `0x7b3a05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1750 | `0x7b3a05` | **CAST** | `(unique, 0x10000a98, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 1751 | `0x7b3a05` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000a9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1752 | `0x7b3a08` | **CBRANCH** | `` | `(ram, 0x7b39e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1753 | `0x7b3a0a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1754 | `0x7b3a0a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1755 | `0x7b3a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x7b3a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1757 | `0x7b3a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x7b3a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1759 | `0x7b3a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x7b3a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1761 | `0x7b3a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1762 | `0x7b3a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1763 | `0x7b3a0a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1764 | `0x7b3a0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x7b3a0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x7b3a0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1767 | `0x7b3a0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1768 | `0x7b3a0f` | **CBRANCH** | `` | `(ram, 0x7b3a1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1769 | `0x7b3a1b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1770 | `0x7b3a20` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1771 | `0x7b3a20` | **CBRANCH** | `` | `(ram, 0x7b3a60, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1772 | `0x7b3a22` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x7b3a22` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x7b3a22` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1775 | `0x7b3a25` | **INT_ADD** | `(unique, 0x10000aa4, 4)` | `(register, 0x4, 4), (unique, 0x10000aa0, 4)` | Integer addition |
| 1776 | `0x7b3a25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1777 | `0x7b3a25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1778 | `0x7b3a25` | **CAST** | `(unique, 0x10000aa0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 1779 | `0x7b3a25` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000aa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1780 | `0x7b3a29` | **CBRANCH** | `` | `(ram, 0x7b3a57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1781 | `0x7b3a2b` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1782 | `0x7b3a2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1783 | `0x7b3a31` | **CBRANCH** | `` | `(ram, 0x7b3a57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1784 | `0x7b3a36` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000aa8, 4), (unique, 0x10000aac, 4)` | Integer subtraction |
| 1785 | `0x7b3a36` | **COPY** | `(unique, 0x10000748, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 1786 | `0x7b3a36` | **CAST** | `(unique, 0x10000aa8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 1787 | `0x7b3a36` | **CAST** | `(unique, 0x10000aac, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1788 | `0x7b3a38` | **INT_ADD** | `(unique, 0x10000ab4, 4)` | `(register, 0x8, 4), (unique, 0x10000ab0, 4)` | Integer addition |
| 1789 | `0x7b3a38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1790 | `0x7b3a38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1791 | `0x7b3a38` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000748, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1792 | `0x7b3a38` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x7b3a38` | **CAST** | `(unique, 0x10000ab0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1794 | `0x7b3a38` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ab4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1795 | `0x7b3a3c` | **CBRANCH** | `` | `(ram, 0x7b3a4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1796 | `0x7b3a41` | **INT_ADD** | `(unique, 0x10000abc, 4)` | `(register, 0x4, 4), (unique, 0x10000ab8, 4)` | Integer addition |
| 1797 | `0x7b3a41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1798 | `0x7b3a41` | **CAST** | `(unique, 0x10000ab8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 1799 | `0x7b3a41` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000abc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1800 | `0x7b3a44` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1801 | `0x7b3a44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1802 | `0x7b3a46` | **CBRANCH** | `` | `(ram, 0x7b3bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1803 | `0x7b3a4c` | **INT_ADD** | `(unique, 0x10000ac4, 4)` | `(unique, 0x10000ac0, 4), (const, 0x1, 4)` | Integer addition |
| 1804 | `0x7b3a4c` | **CAST** | `(unique, 0x10000ac0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1805 | `0x7b3a4c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000ac4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1806 | `0x7b3a4f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1807 | `0x7b3a52` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1808 | `0x7b3a55` | **CBRANCH** | `` | `(ram, 0x7b3a38, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1809 | `0x7b3a57` | **INT_ADD** | `(unique, 0x10000acc, 4)` | `(unique, 0x10000ac8, 4), (const, 0x1, 4)` | Integer addition |
| 1810 | `0x7b3a57` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x7b3a57` | **CAST** | `(unique, 0x10000ac8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1812 | `0x7b3a57` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000acc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1813 | `0x7b3a58` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1814 | `0x7b3a5b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1815 | `0x7b3a5e` | **CBRANCH** | `` | `(ram, 0x7b3a22, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1816 | `0x7b3a60` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1817 | `0x7b3a62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b00be, 8)` | Direct function call |
| 1818 | `0x7b3a62` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x7b3a62` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x7b3a62` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x7b3a62` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x7b3a62` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x7b3a62` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x7b3a62` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x7b3a62` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x7b3a62` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x7b3a62` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x7b3a62` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x7b3a62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x7b3a62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1831 | `0x7b3a69` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1832 | `0x7b3a6b` | **CBRANCH** | `` | `(ram, 0x7b3b40, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1833 | `0x7b3a71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1834 | `0x7b3a75` | **INT_ADD** | `(unique, 0x10000ad0, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 1835 | `0x7b3a75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1836 | `0x7b3a75` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1837 | `0x7b3a75` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x7b3a75` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x7b3a75` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x7b3a75` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x7b3a75` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x7b3a75` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x7b3a75` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x7b3a75` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x7b3a75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x7b3a75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x7b3a75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x7b3a75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x7b3a75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe2a, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x7b3a75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1851 | `0x7b3a7a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1852 | `0x7b3a7c` | **CBRANCH** | `` | `(ram, 0x7b3b40, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1853 | `0x7b3a84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25d6, 8)` | Direct function call |
| 1854 | `0x7b3a84` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x7b3a84` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x7b3a84` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x7b3a84` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x7b3a84` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x7b3a84` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x7b3a84` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x7b3a84` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x7b3a84` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x7b3a84` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x7b3a84` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x7b3a84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x7b3a84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1867 | `0x7b3a8b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1868 | `0x7b3a8d` | **CBRANCH** | `` | `(ram, 0x7b3b40, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1869 | `0x7b3a93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000ad4, 4)` | Load value from memory address |
| 1870 | `0x7b3a93` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1871 | `0x7b3a93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1872 | `0x7b3a93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1873 | `0x7b3a93` | **CAST** | `(unique, 0x10000ad4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1874 | `0x7b3a97` | **CBRANCH** | `` | `(ram, 0x7b3aaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1875 | `0x7b3a9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b2c7b, 8)` | Direct function call |
| 1876 | `0x7b3a9b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x7b3a9b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x7b3a9b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x7b3a9b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x7b3a9b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x7b3a9b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x7b3a9b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x7b3a9b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x7b3a9b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x7b3a9b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x7b3a9b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x7b3a9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x7b3a9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1889 | `0x7b3aa2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1890 | `0x7b3aa4` | **CBRANCH** | `` | `(ram, 0x7b3b40, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1891 | `0x7b3aaa` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1892 | `0x7b3aaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1893 | `0x7b3aaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1894 | `0x7b3aaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1895 | `0x7b3aaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1896 | `0x7b3aaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1897 | `0x7b3aaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1898 | `0x7b3aaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1899 | `0x7b3aaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1900 | `0x7b3aaa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1901 | `0x7b3aaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1902 | `0x7b3aaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1903 | `0x7b3aaa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1904 | `0x7b3ab1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8), (const, 0xffff, 4)` | Direct function call |
| 1905 | `0x7b3ab1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x7b3ab1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x7b3ab1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x7b3ab1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x7b3ab1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x7b3ab1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x7b3ab1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x7b3ab1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x7b3ab1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x7b3ab1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified thro... |
| 1915 | `0x7b3ab1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified thro... |
| 1916 | `0x7b3ab1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified thro... |
| 1917 | `0x7b3ab1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1918 | `0x7b3ab8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1919 | `0x7b3aba` | **CBRANCH** | `` | `(ram, 0x7b3b40, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1920 | `0x7b3ac2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7affb1, 8)` | Direct function call |
| 1921 | `0x7b3ac2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x7b3ac2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x7b3ac2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x7b3ac2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x7b3ac2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x7b3ac2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x7b3ac2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x7b3ac2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x7b3ac2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x7b3ac2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x7b3ac2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x7b3ac2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x7b3ac2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1934 | `0x7b3ac9` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1935 | `0x7b3acb` | **CBRANCH** | `` | `(ram, 0x7b3b40, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1936 | `0x7b3acd` | **LOAD** | `(unique, 0x10000ad8, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1937 | `0x7b3acd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x42, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1938 | `0x7b3acd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000ad8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1939 | `0x7b3ad3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1940 | `0x7b3ad5` | **CBRANCH** | `` | `(ram, 0x7b3ae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1941 | `0x7b3ad7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1942 | `0x7b3ad7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1943 | `0x7b3ad7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1944 | `0x7b3adb` | **CBRANCH** | `` | `(ram, 0x7b3ae9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1945 | `0x7b3add` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1946 | `0x7b3ae0` | **INT_ADD** | `(unique, 0x10000adc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1947 | `0x7b3ae0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1948 | `0x7b3ae0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1949 | `0x7b3ae0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x7b3ae0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x7b3ae0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x7b3ae0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x7b3ae0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x7b3ae0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x7b3ae0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x7b3ae0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x7b3ae0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0x7b3ae0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0x7b3ae0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x7b3ae0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x7b3ae0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x7b3ae0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000adc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1963 | `0x7b3ae5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1964 | `0x7b3ae7` | **CBRANCH** | `` | `(ram, 0x7b3b40, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1965 | `0x7b3ae9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1966 | `0x7b3ae9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1967 | `0x7b3ae9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1968 | `0x7b3ae9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1969 | `0x7b3ae9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1970 | `0x7b3ae9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1971 | `0x7b3ae9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1972 | `0x7b3ae9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1973 | `0x7b3ae9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1974 | `0x7b3ae9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1975 | `0x7b3ae9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1976 | `0x7b3ae9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1977 | `0x7b3ae9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1978 | `0x7b3ae9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1979 | `0x7b3aed` | **CBRANCH** | `` | `(ram, 0x7b3b3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1980 | `0x7b3aef` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1981 | `0x7b3af3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1982 | `0x7b3af3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1983 | `0x7b3af9` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 1984 | `0x7b3afd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x780e8c, 8), (register, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| 1985 | `0x7b3afd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x7b3afd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x7b3afd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x7b3afd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x7b3afd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x7b3afd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x7b3afd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x7b3afd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x7b3afd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x7b3afd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x7b3afd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x7b3afd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x7b3afd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1998 | `0x7b3b04` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1999 | `0x7b3b06` | **CBRANCH** | `` | `(ram, 0x7b3b40, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2000 | `0x7b3b08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2001 | `0x7b3b08` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2002 | `0x7b3b0e` | **LOAD** | `(unique, 0x10000ae0, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2003 | `0x7b3b0e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2004 | `0x7b3b0e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000ae0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2005 | `0x7b3b14` | **INT_LEFT** | `(unique, 0x10000ae4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| 2006 | `0x7b3b14` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ae4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2007 | `0x7b3b1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2008 | `0x7b3b20` | **INT_ADD** | `(unique, 0x10000ae8, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 2009 | `0x7b3b20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2010 | `0x7b3b20` | **CALLIND** | `(unique, 0x10000aec, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 2011 | `0x7b3b20` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x7b3b20` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x7b3b20` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x7b3b20` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x7b3b20` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x7b3b20` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x7b3b20` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x7b3b20` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x7b3b20` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x7b3b20` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x7b3b20` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x7b3b20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x7b3b20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3f, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x7b3b20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae8, 4)` | Type cast without changing bit representation |
| 2025 | `0x7b3b20` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000aec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2026 | `0x7b3b2a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000af0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2027 | `0x7b3b2a` | **COPY** | `(unique, 0x10000754, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 2028 | `0x7b3b2a` | **COPY** | `(unique, 0x10000764, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 2029 | `0x7b3b2a` | **CAST** | `(unique, 0x10000af0, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2030 | `0x7b3b2d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2031 | `0x7b3b2d` | **CBRANCH** | `` | `(ram, 0x7b3b2f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 2032 | `0x7b3b2d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 2033 | `0x7b3b2d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2034 | `0x7b3b2d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 2035 | `0x7b3b2d` | **BRANCH** | `` | `(ram, 0x7b3b2d, 1)` | Unconditional jump to target address |
| 2036 | `0x7b3b2d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2037 | `0x7b3b2d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000754, 4), (unique, 0x10000758, 4)` | SSA phi-node: merge values from multiple contro... |
| 2038 | `0x7b3b2d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000764, 4), (unique, 0x10000768, 4)` | SSA phi-node: merge values from multiple contro... |
| 2039 | `0x7b3b2d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2040 | `0x7b3b2d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2041 | `0x7b3b2d` | **COPY** | `(unique, 0x10000758, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 2042 | `0x7b3b2d` | **COPY** | `(unique, 0x10000768, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2043 | `0x7b3b31` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000af4, 4), (const, 0x3, 4)` | Bitwise AND |
| 2044 | `0x7b3b31` | **COPY** | `(unique, 0x1000074c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 2045 | `0x7b3b31` | **COPY** | `(unique, 0x1000075c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 2046 | `0x7b3b31` | **CAST** | `(unique, 0x10000af4, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2047 | `0x7b3b34` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2048 | `0x7b3b34` | **CBRANCH** | `` | `(ram, 0x7b3b36, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 2049 | `0x7b3b34` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 2050 | `0x7b3b34` | **INT_ADD** | `(unique, 0x10000afc, 4)` | `(unique, 0x10000af8, 4), (const, 0x1, 4)` | Integer addition |
| 2051 | `0x7b3b34` | **INT_ADD** | `(unique, 0x10000b04, 4)` | `(unique, 0x10000b00, 4), (const, 0x1, 4)` | Integer addition |
| 2052 | `0x7b3b34` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000b08, 4)` | Load value from memory address |
| 2053 | `0x7b3b34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b0c, 4), (unique, 0x12...` | Store value to memory address |
| 2054 | `0x7b3b34` | **BRANCH** | `` | `(ram, 0x7b3b34, 1)` | Unconditional jump to target address |
| 2055 | `0x7b3b34` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2056 | `0x7b3b34` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000074c, 4), (unique, 0x10000750, 4)` | SSA phi-node: merge values from multiple contro... |
| 2057 | `0x7b3b34` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000075c, 4), (unique, 0x10000760, 4)` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x7b3b34` | **COPY** | `(unique, 0x10000750, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2059 | `0x7b3b34` | **COPY** | `(unique, 0x10000760, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 2060 | `0x7b3b34` | **CAST** | `(unique, 0x10000af8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2061 | `0x7b3b34` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000afc, 4)` | Type cast without changing bit representation |
| 2062 | `0x7b3b34` | **CAST** | `(unique, 0x10000b00, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 2063 | `0x7b3b34` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000b04, 4)` | Type cast without changing bit representation |
| 2064 | `0x7b3b34` | **CAST** | `(unique, 0x10000b08, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 2065 | `0x7b3b34` | **CAST** | `(unique, 0x10000b0c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2066 | `0x7b3b3c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000b10, 4)` | Store value to memory address |
| 2067 | `0x7b3b3c` | **CAST** | `(unique, 0x10000b10, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2068 | `0x7b3b40` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 2069 | `0x7b3b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2070 | `0x7b3b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2071 | `0x7b3b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2072 | `0x7b3b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2073 | `0x7b3b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2074 | `0x7b3b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2075 | `0x7b3b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2076 | `0x7b3b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2077 | `0x7b3b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2078 | `0x7b3b40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2079 | `0x7b3b40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2080 | `0x7b3b40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2081 | `0x7b3b43` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xfffffffffffffff0, 4)` | Direct function call |
| 2082 | `0x7b3b43` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2083 | `0x7b3b43` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x7b3b43` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 2085 | `0x7b3b43` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x7b3b43` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x7b3b43` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x7b3b43` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x7b3b43` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x7b3b43` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x7b3b43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x7b3b43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x7b3b43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x7b3b43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x7b3b43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2096 | `0x7b3bd3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 2097 | `0x7b3bd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2098 | `0x7b3bd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2099 | `0x7b3bd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2100 | `0x7b3bd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2101 | `0x7b3bd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x7b3bd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x7b3bd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2104 | `0x7b3bd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 2105 | `0x7b3bd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2106 | `0x7b3bd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2107 | `0x7b3bd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2108 | `0x7b3bd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2109 | `0x7b3bd4` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| 2110 | `0x7b3bd4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2111 | `0x7b3bd4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x7b3bd4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2113 | `0x7b3bd4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x7b3bd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2115 | `0x7b3bd4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x7b3bd4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2117 | `0x7b3bd4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x7b3bd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2119 | `0x7b3bd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x7b3bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2121 | `0x7b3bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x7b3bd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2123 | `0x7b3bdc` | **BRANCH** | `` | `(ram, 0x7b3a11, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |