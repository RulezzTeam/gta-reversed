_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1508 | `0x55b1c9` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1509 | `0x55b1d0` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864228, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1510 | `0x55b1d5` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1511 | `0x55b1dd` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1d, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 1512 | `0x55b1dd` | **CBRANCH** | `` | `(ram, 0x55b1f8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1513 | `0x55b1df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1514 | `0x55b1e1` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1515 | `0x55b1e7` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1516 | `0x55b1ee` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864220, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1517 | `0x55b1f3` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1518 | `0x55b1fb` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 1519 | `0x55b1fb` | **CBRANCH** | `` | `(ram, 0x55b21a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1520 | `0x55b1fd` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1521 | `0x55b1ff` | **CBRANCH** | `` | `(ram, 0x55b21a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1522 | `0x55b201` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1523 | `0x55b203` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1524 | `0x55b209` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1525 | `0x55b210` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864218, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1526 | `0x55b215` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1527 | `0x55b21d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 1528 | `0x55b21d` | **CBRANCH** | `` | `(ram, 0x55b23c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1529 | `0x55b21f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1530 | `0x55b221` | **CBRANCH** | `` | `(ram, 0x55b23c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1531 | `0x55b223` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1532 | `0x55b225` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1533 | `0x55b22b` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1534 | `0x55b232` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864210, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1535 | `0x55b237` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1536 | `0x55b23f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 1537 | `0x55b23f` | **CBRANCH** | `` | `(ram, 0x55b25e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1538 | `0x55b241` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1539 | `0x55b243` | **CBRANCH** | `` | `(ram, 0x55b25e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1540 | `0x55b245` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1541 | `0x55b247` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1542 | `0x55b24d` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1543 | `0x55b254` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864208, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1544 | `0x55b259` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1545 | `0x55b261` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x15, 4)` | Signed integer less-than (<) |
| 1546 | `0x55b261` | **CBRANCH** | `` | `(ram, 0x55b280, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1547 | `0x55b263` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1548 | `0x55b265` | **CBRANCH** | `` | `(ram, 0x55b280, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1549 | `0x55b267` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1550 | `0x55b269` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1551 | `0x55b26f` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1552 | `0x55b276` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1553 | `0x55b27b` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1554 | `0x55b283` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 1555 | `0x55b283` | **CBRANCH** | `` | `(ram, 0x55b2a2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1556 | `0x55b285` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1557 | `0x55b287` | **CBRANCH** | `` | `(ram, 0x55b2a2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1558 | `0x55b289` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1559 | `0x55b28b` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1560 | `0x55b291` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1561 | `0x55b298` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8641f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1562 | `0x55b29d` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1563 | `0x55b2a5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 1564 | `0x55b2a5` | **CBRANCH** | `` | `(ram, 0x55b2c4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1565 | `0x55b2a7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1566 | `0x55b2a9` | **CBRANCH** | `` | `(ram, 0x55b2c4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1567 | `0x55b2ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1568 | `0x55b2ad` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1569 | `0x55b2b3` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1570 | `0x55b2ba` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8641f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1571 | `0x55b2bf` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1572 | `0x55b2c7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 1573 | `0x55b2c7` | **CBRANCH** | `` | `(ram, 0x55b2e7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1574 | `0x55b2cc` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1575 | `0x55b2cc` | **CBRANCH** | `` | `(ram, 0x55b2e7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1576 | `0x55b2ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1577 | `0x55b2d0` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1578 | `0x55b2d6` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1579 | `0x55b2dd` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8641e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1580 | `0x55b2e2` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1581 | `0x55b2ea` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x33, 4)` | Signed integer less-than (<) |
| 1582 | `0x55b2ea` | **CBRANCH** | `` | `(ram, 0x55b309, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1583 | `0x55b2ec` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1584 | `0x55b2ee` | **CBRANCH** | `` | `(ram, 0x55b309, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1585 | `0x55b2f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1586 | `0x55b2f2` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1587 | `0x55b2f8` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1588 | `0x55b2ff` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8641e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1589 | `0x55b304` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1590 | `0x55b30c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x65, 4)` | Signed integer less-than (<) |
| 1591 | `0x55b30c` | **CBRANCH** | `` | `(ram, 0x55b32b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1592 | `0x55b30e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1593 | `0x55b310` | **CBRANCH** | `` | `(ram, 0x55b32b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1594 | `0x55b312` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1595 | `0x55b314` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1596 | `0x55b31a` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1597 | `0x55b321` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8641d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1598 | `0x55b326` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1599 | `0x55b32b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1600 | `0x55b32d` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1601 | `0x55b333` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1602 | `0x55b33a` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8641d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1603 | `0x55b33f` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1604 | `0x55b344` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x558ec0, 8)` | Direct function call |
| 1605 | `0x55b344` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x55b344` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x55b344` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x55b344` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x55b344` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x55b344` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x55b344` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x55b344` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x55b344` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x55b344` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x55b344` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x55b344` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x55b344` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xef5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1618 | `0x55b349` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1619 | `0x55b34b` | **CBRANCH** | `` | `(ram, 0x55b5a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1620 | `0x55b351` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1621 | `0x55b353` | **CBRANCH** | `` | `(ram, 0x55b60d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1622 | `0x55b359` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1623 | `0x55b35e` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000a5d, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1624 | `0x55b35f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x558fa0, 8), (unique, 0x7600, 4)` | Direct function call |
| 1625 | `0x55b35f` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x55b35f` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x55b35f` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x55b35f` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x55b35f` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x55b35f` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x55b35f` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x55b35f` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x55b35f` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x55b35f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x55b35f` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x55b35f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x55b35f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x7600, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x55b35f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1639 | `0x55b36a` | **CALL** | `` | `(ram, 0x507010, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 1640 | `0x55b36a` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x55b36a` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x55b36a` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x55b36a` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x55b36a` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x55b36a` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x55b36a` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x55b36a` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x55b36a` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x55b36a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x55b36a` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x55b36a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x55b36a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1653 | `0x55b36f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1654 | `0x55b371` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1655 | `0x55b377` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1656 | `0x55b37b` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1657 | `0x55b383` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1658 | `0x55b388` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x558ec0, 8)` | Direct function call |
| 1659 | `0x55b388` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x55b388` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x55b388` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x55b388` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x55b388` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x55b388` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x55b388` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x55b388` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x55b388` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x55b388` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x55b388` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x55b388` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x55b388` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xeb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1672 | `0x55b38d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1673 | `0x55b38f` | **CBRANCH** | `` | `(ram, 0x55b5a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1674 | `0x55b395` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1675 | `0x55b397` | **CBRANCH** | `` | `(ram, 0x55b60d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1676 | `0x55b39d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1677 | `0x55b3a2` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000a5d, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1678 | `0x55b3a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x559010, 8), (unique, 0x7600, 4)` | Direct function call |
| 1679 | `0x55b3a3` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x55b3a3` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0x55b3a3` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0x55b3a3` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0x55b3a3` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xed8, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x55b3a3` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x55b3a3` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x55b3a3` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x55b3a3` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xed8, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x55b3a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0x55b3a3` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xed8, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0x55b3a3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0x55b3a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x7600, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0x55b3a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1693 | `0x55b3ae` | **CALL** | `` | `(ram, 0x507010, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 1694 | `0x55b3ae` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0x55b3ae` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1696 | `0x55b3ae` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x55b3ae` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x55b3ae` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x55b3ae` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x55b3ae` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x55b3ae` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x55b3ae` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x55b3ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x55b3ae` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x55b3ae` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x55b3ae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1707 | `0x55b3b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1708 | `0x55b3b5` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1709 | `0x55b3bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1710 | `0x55b3bf` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1711 | `0x55b3c7` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1712 | `0x55b3ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1713 | `0x55b3ce` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x55b3ce` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x55b3ce` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x55b3ce` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1717 | `0x55b3ce` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1718 | `0x55b3ce` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1719 | `0x55b3ce` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1720 | `0x55b3ce` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1721 | `0x55b3ce` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1722 | `0x55b3ce` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x55b3ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x55b3ce` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x55b3ce` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x55b3ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1727 | `0x55b3d3` | **INT_ADD** | `(unique, 0x10000bac, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 1728 | `0x55b3d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1729 | `0x55b3d3` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1730 | `0x55b3d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1731 | `0x55b3da` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1732 | `0x55b3dd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 1733 | `0x55b3dd` | **INT_ADD** | `(unique, 0x10000bb0, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 1734 | `0x55b3dd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1735 | `0x55b3dd` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1736 | `0x55b3e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1737 | `0x55b3ec` | **CBRANCH** | `` | `(ram, 0x55b3f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1738 | `0x55b3ee` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1739 | `0x55b3f3` | **BRANCH** | `` | `(ram, 0x55b409, 1)` | Unconditional jump to target address |
| | | | | | |
| 1740 | `0x55b3f5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x16, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1741 | `0x55b3f9` | **CBRANCH** | `` | `(ram, 0x55b5a6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1742 | `0x55b403` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x20, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 1743 | `0x55b403` | **CBRANCH** | `` | `(ram, 0x55b5a6, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1744 | `0x55b409` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x15, 1)` | Integer subtraction |
| 1745 | `0x55b409` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1746 | `0x55b409` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1747 | `0x55b40b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1748 | `0x55b40f` | **CBRANCH** | `` | `(ram, 0x55b619, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1749 | `0x55b417` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000a5d, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1750 | `0x55b418` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1751 | `0x55b418` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x55b418` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x55b418` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x55b418` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x55b418` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x55b418` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x55b418` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x55b418` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x55b418` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x55b418` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x55b418` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x55b418` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x55b418` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1764 | `0x55b41d` | **INT_ADD** | `(unique, 0x10000bbc, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 1765 | `0x55b41d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1766 | `0x55b41d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1767 | `0x55b41d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1768 | `0x55b424` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1769 | `0x55b427` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 1770 | `0x55b427` | **INT_ADD** | `(unique, 0x10000bc0, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 1771 | `0x55b427` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1772 | `0x55b427` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000bc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1773 | `0x55b431` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1774 | `0x55b434` | **CBRANCH** | `` | `(ram, 0x55b443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1775 | `0x55b43b` | **COPY** | `(stack, 0xffffffffffffffd4, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1776 | `0x55b43c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8641c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1777 | `0x55b441` | **BRANCH** | `` | `(ram, 0x55b46c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1778 | `0x55b443` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1779 | `0x55b446` | **CBRANCH** | `` | `(ram, 0x55b453, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1780 | `0x55b44c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8641bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1781 | `0x55b451` | **BRANCH** | `` | `(ram, 0x55b46c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1782 | `0x55b453` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x64, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1783 | `0x55b456` | **CBRANCH** | `` | `(ram, 0x55b463, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1784 | `0x55b45c` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8641c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1785 | `0x55b461` | **BRANCH** | `` | `(ram, 0x55b46c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1786 | `0x55b467` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8641b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1787 | `0x55b46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1788 | `0x55b46c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (register, 0x0, 1), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1789 | `0x55b471` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x100009a9, 4), (stack, 0xff...` | Direct function call |
| 1790 | `0x55b471` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x55b471` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x55b471` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x55b471` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x55b471` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x55b471` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x55b471` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x55b471` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x55b471` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xe42, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x55b471` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x55b471` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xe42, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x55b471` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x55b471` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe42, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x55b471` | **PTRSUB** | `(unique, 0x100009a9, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1804 | `0x55b479` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1805 | `0x55b47b` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1806 | `0x55b481` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1807 | `0x55b488` | **PTRSUB** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1808 | `0x55b48d` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1809 | `0x55b492` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1810 | `0x55b494` | **CBRANCH** | `` | `(ram, 0x55b626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1811 | `0x55b49e` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000a5d, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1812 | `0x55b49f` | **COPY** | `(register, 0x14, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1813 | `0x55b4a4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 2), (const, 0xa, 2)` | Unsigned integer less-than (<) |
| 1814 | `0x55b4a4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1815 | `0x55b4a4` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| 1816 | `0x55b4a4` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1817 | `0x55b4a4` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1818 | `0x55b4a4` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4)` | SSA phi-node: merge values from multiple contro... |
| 1819 | `0x55b4a4` | **MULTIEQUAL** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4)` | SSA phi-node: merge values from multiple contro... |
| 1820 | `0x55b4a4` | **MULTIEQUAL** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (ram, 0xb71510, 1)` | SSA phi-node: merge values from multiple contro... |
| 1821 | `0x55b4a4` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1822 | `0x55b4a4` | **MULTIEQUAL** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (ram, 0xb7940c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1823 | `0x55b4a4` | **MULTIEQUAL** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (ram, 0xb79414, 4)` | SSA phi-node: merge values from multiple contro... |
| 1824 | `0x55b4a4` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 1825 | `0x55b4a4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x55b4a4` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1)` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x55b4a4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1828 | `0x55b4a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1829 | `0x55b4a8` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(register, 0x14, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1830 | `0x55b4ac` | **CBRANCH** | `` | `(ram, 0x55b4b5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1831 | `0x55b4ae` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8641bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1832 | `0x55b4b3` | **BRANCH** | `` | `(ram, 0x55b4c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1833 | `0x55b4b5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 2), (const, 0x64, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1834 | `0x55b4b9` | **CBRANCH** | `` | `(ram, 0x55b4c2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1835 | `0x55b4bb` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8641c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1836 | `0x55b4c0` | **BRANCH** | `` | `(ram, 0x55b4c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1837 | `0x55b4c2` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x8641b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1838 | `0x55b4c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1839 | `0x55b4cc` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x100009ad, 4), (stack, 0xff...` | Direct function call |
| 1840 | `0x55b4cc` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x55b4cc` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x55b4cc` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x55b4cc` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x55b4cc` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x55b4cc` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x55b4cc` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x55b4cc` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x55b4cc` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x55b4cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x55b4cc` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x55b4cc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x55b4cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x55b4cc` | **PTRSUB** | `(unique, 0x100009ad, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1854 | `0x55b4d4` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x15, 4)` | Integer addition |
| | | | | | |
| 1855 | `0x55b4da` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4), (register, 0x...` | Direct function call |
| 1856 | `0x55b4da` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x55b4da` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x55b4da` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x55b4da` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x55b4da` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x55b4da` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x55b4da` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x55b4da` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x55b4da` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x55b4da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x55b4da` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x55b4da` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x55b4da` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x1c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x55b4da` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1870 | `0x55b4e4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e3b60, 8), (stack, 0xffffffffffffffd4, 4)` | Direct function call |
| 1871 | `0x55b4e4` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x55b4e4` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x55b4e4` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x55b4e4` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x55b4e4` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x55b4e4` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x55b4e4` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x55b4e4` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x55b4e4` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x55b4e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x55b4e4` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x55b4e4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x55b4e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd00, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1884 | `0x55b4ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1885 | `0x55b4ed` | **CBRANCH** | `` | `(ram, 0x55b500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1886 | `0x55b4ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1887 | `0x55b4f0` | **CBRANCH** | `` | `(ram, 0x55b4f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1888 | `0x55b4f2` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8641ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1889 | `0x55b4f7` | **BRANCH** | `` | `(ram, 0x55b505, 1)` | Unconditional jump to target address |
| | | | | | |
| 1890 | `0x55b4f9` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8641a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1891 | `0x55b4fe` | **BRANCH** | `` | `(ram, 0x55b505, 1)` | Unconditional jump to target address |
| | | | | | |
| 1892 | `0x55b500` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x86419c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1893 | `0x55b505` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1894 | `0x55b50a` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000981, 4), (stack, 0xff...` | Direct function call |
| 1895 | `0x55b50a` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x55b50a` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x55b50a` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x55b50a` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x55b50a` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x55b50a` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x55b50a` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x55b50a` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x55b50a` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x55b50a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x55b50a` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x55b50a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x55b50a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x55b50a` | **PTRSUB** | `(unique, 0x10000981, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1909 | `0x55b512` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1910 | `0x55b514` | **CBRANCH** | `` | `(ram, 0x55b66d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1911 | `0x55b51a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1912 | `0x55b51b` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 1913 | `0x55b51c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 2), (const, 0xb, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1914 | `0x55b520` | **CBRANCH** | `` | `(ram, 0x55b4a4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1915 | `0x55b528` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1916 | `0x55b528` | **INT_ADD** | `(unique, 0x10000ba4, 4)` | `(unique, 0x6d00, 4), (const, 0x96a60c, 4)` | Integer addition |
| 1917 | `0x55b528` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1918 | `0x55b528` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ba4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1919 | `0x55b52f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1920 | `0x55b52f` | **INT_ADD** | `(unique, 0x10000ba8, 4)` | `(unique, 0x6d00, 4), (const, 0x96a600, 4)` | Integer addition |
| 1921 | `0x55b52f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1922 | `0x55b52f` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ba8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1923 | `0x55b536` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffeb5, 4)` | Integer addition |
| | | | | | |
| 1924 | `0x55b53c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1925 | `0x55b53e` | **CBRANCH** | `` | `(ram, 0x55b5a6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1926 | `0x55b54b` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000985, 4), (unique, 0x1...` | Direct function call |
| 1927 | `0x55b54b` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x55b54b` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x55b54b` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x55b54b` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x55b54b` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x55b54b` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x55b54b` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x55b54b` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x55b54b` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1936 | `0x55b54b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0x55b54b` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1938 | `0x55b54b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0x55b54b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x55b54b` | **COPY** | `(unique, 0x1000096d, 4)` | `(const, 0x864190, 4)` | Direct copy/assignment of a value |
| 1941 | `0x55b54b` | **PTRSUB** | `(unique, 0x10000985, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1942 | `0x55b55b` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x100009b1, 4), (unique, 0x1...` | Direct function call |
| 1943 | `0x55b55b` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x55b55b` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x55b55b` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x55b55b` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x55b55b` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x55b55b` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x55b55b` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x55b55b` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x55b55b` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x55b55b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x55b55b` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x55b55b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x55b55b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x55b55b` | **COPY** | `(unique, 0x10000969, 4)` | `(const, 0x864184, 4)` | Direct copy/assignment of a value |
| 1957 | `0x55b55b` | **PTRSUB** | `(unique, 0x100009b1, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1958 | `0x55b56d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100009b5, 4)` | Direct function call |
| 1959 | `0x55b56d` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0x55b56d` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0x55b56d` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1962 | `0x55b56d` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1963 | `0x55b56d` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1964 | `0x55b56d` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1965 | `0x55b56d` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1966 | `0x55b56d` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1967 | `0x55b56d` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1968 | `0x55b56d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1969 | `0x55b56d` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1970 | `0x55b56d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1971 | `0x55b56d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified thro... |
| 1972 | `0x55b56d` | **PTRSUB** | `(unique, 0x100009b5, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1973 | `0x55b572` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1974 | `0x55b574` | **CBRANCH** | `` | `(ram, 0x55b67c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1975 | `0x55b585` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000a5d, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1976 | `0x55b586` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x100009b9, 4), (unique, 0x1...` | Direct function call |
| 1977 | `0x55b586` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1978 | `0x55b586` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1979 | `0x55b586` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1980 | `0x55b586` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x55b586` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x55b586` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x55b586` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x55b586` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x55b586` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x55b586` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x55b586` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x55b586` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x55b586` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x55b586` | **PTRSUB** | `(unique, 0x10000951, 4)` | `(const, 0x0, 4), (const, 0x859508, 4)` | Pointer subtraction or struct field offset access |
| 1991 | `0x55b586` | **PTRSUB** | `(unique, 0x100009b9, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1992 | `0x55b595` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x100009bd, 4), (unique, 0x1...` | Direct function call |
| 1993 | `0x55b595` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x55b595` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x55b595` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x55b595` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x55b595` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1998 | `0x55b595` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 1999 | `0x55b595` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 2000 | `0x55b595` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 2001 | `0x55b595` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 2002 | `0x55b595` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 2003 | `0x55b595` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 2004 | `0x55b595` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 2005 | `0x55b595` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 2006 | `0x55b595` | **PTRSUB** | `(unique, 0x100009bd, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 2007 | `0x55b595` | **PTRSUB** | `(unique, 0x100009e9, 4)` | `(const, 0x0, 4), (const, 0xc1aed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2008 | `0x55b59d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2009 | `0x55b59f` | **CBRANCH** | `` | `(ram, 0x55b6b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2010 | `0x55b5a5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 2011 | `0x55b5a5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a5d, 4), (unique, 0x10000a5d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2012 | `0x55b5a5` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2013 | `0x55b5a5` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2014 | `0x55b5a5` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4...` | SSA phi-node: merge values from multiple contro... |
| 2015 | `0x55b5a5` | **MULTIEQUAL** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4...` | SSA phi-node: merge values from multiple contro... |
| 2016 | `0x55b5a5` | **MULTIEQUAL** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (ram, 0xb71510, 1), (ram, 0xb71510, 1...` | SSA phi-node: merge values from multiple contro... |
| 2017 | `0x55b5a5` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2018 | `0x55b5a5` | **MULTIEQUAL** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (ram, 0xb7940c, 4), (ram, 0xb7940c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2019 | `0x55b5a5` | **MULTIEQUAL** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (ram, 0xb79414, 4), (ram, 0xb79414, 4...` | SSA phi-node: merge values from multiple contro... |
| 2020 | `0x55b5a5` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(unique, 0x10000ace, 2), (unique, 0x10000ad0, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2021 | `0x55b5a5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2022 | `0x55b5a5` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1), (ram, 0xc1b100, 1...` | SSA phi-node: merge values from multiple contro... |
| 2023 | `0x55b5a5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 2024 | `0x55b5a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2025 | `0x55b5a6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a5d, 4), (unique, 0x10000a5d, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 2026 | `0x55b5a6` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(unique, 0x10000a8e, 4), (ram, 0x96ab9c, 4), (ram, 0x96ab...` | SSA phi-node: merge values from multiple contro... |
| 2027 | `0x55b5a6` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(unique, 0x10000a8a, 4), (ram, 0xa9a89c, 4), (ram, 0xa9a8...` | SSA phi-node: merge values from multiple contro... |
| 2028 | `0x55b5a6` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(unique, 0x10000a86, 4), (ram, 0xa9ad70, 4), (ram, 0xa9ad...` | SSA phi-node: merge values from multiple contro... |
| 2029 | `0x55b5a6` | **MULTIEQUAL** | `(ram, 0xa9ad74, 4)` | `(unique, 0x10000a82, 4), (ram, 0xa9ad74, 4), (ram, 0xa9ad...` | SSA phi-node: merge values from multiple contro... |
| 2030 | `0x55b5a6` | **MULTIEQUAL** | `(ram, 0xb71510, 1)` | `(unique, 0x10000a81, 1), (ram, 0xb71510, 1), (ram, 0xb715...` | SSA phi-node: merge values from multiple contro... |
| 2031 | `0x55b5a6` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(unique, 0x10000a7d, 4), (ram, 0xb78ee0, 4), (ram, 0xb78e...` | SSA phi-node: merge values from multiple contro... |
| 2032 | `0x55b5a6` | **MULTIEQUAL** | `(ram, 0xb7940c, 4)` | `(unique, 0x10000a79, 4), (ram, 0xb7940c, 4), (ram, 0xb794...` | SSA phi-node: merge values from multiple contro... |
| 2033 | `0x55b5a6` | **MULTIEQUAL** | `(ram, 0xb79414, 4)` | `(unique, 0x10000a75, 4), (ram, 0xb79414, 4), (ram, 0xb794...` | SSA phi-node: merge values from multiple contro... |
| 2034 | `0x55b5a6` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(unique, 0x10000a73, 2), (ram, 0xb794cc, 2), (ram, 0xb794...` | SSA phi-node: merge values from multiple contro... |
| 2035 | `0x55b5a6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000a6f, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb...` | SSA phi-node: merge values from multiple contro... |
| 2036 | `0x55b5a6` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(unique, 0x10000a6e, 1), (ram, 0xc1b100, 1), (ram, 0xc1b1...` | SSA phi-node: merge values from multiple contro... |
| 2037 | `0x55b5a6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000a6a, 4), (stack, 0x8, 4), (stack, 0x8, 4)...` | SSA phi-node: merge values from multiple contro... |
| 2038 | `0x55b5a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000a66, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2039 | `0x55b5ae` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2040 | `0x55b5b3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 2041 | `0x55b5b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2042 | `0x55b5b9` | **INT_MULT** | `(unique, 0x10000a4d, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 2043 | `0x55b5b9` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (unique, 0x10000a4d, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2044 | `0x55b5be` | **INT_MULT** | `(unique, 0x10000a55, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 2045 | `0x55b5be` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (unique, 0x10000a55, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2046 | `0x55b5c7` | **COPY** | `(ram, 0x96ab9c, 4)` | `(unique, 0x10000a8e, 4)` | Direct copy/assignment of a value |
| 2047 | `0x55b5c7` | **COPY** | `(ram, 0xa9a89c, 4)` | `(unique, 0x10000a8a, 4)` | Direct copy/assignment of a value |
| 2048 | `0x55b5c7` | **COPY** | `(ram, 0xa9ad70, 4)` | `(unique, 0x10000a86, 4)` | Direct copy/assignment of a value |
| 2049 | `0x55b5c7` | **COPY** | `(ram, 0xa9ad74, 4)` | `(unique, 0x10000a82, 4)` | Direct copy/assignment of a value |
| 2050 | `0x55b5c7` | **COPY** | `(ram, 0xb71510, 1)` | `(unique, 0x10000a81, 1)` | Direct copy/assignment of a value |
| 2051 | `0x55b5c7` | **COPY** | `(ram, 0xb78ee0, 4)` | `(unique, 0x10000a7d, 4)` | Direct copy/assignment of a value |
| 2052 | `0x55b5c7` | **COPY** | `(ram, 0xb7940c, 4)` | `(unique, 0x10000a79, 4)` | Direct copy/assignment of a value |
| 2053 | `0x55b5c7` | **COPY** | `(ram, 0xb79414, 4)` | `(unique, 0x10000a75, 4)` | Direct copy/assignment of a value |
| 2054 | `0x55b5c7` | **COPY** | `(ram, 0xb794cc, 2)` | `(unique, 0x10000a73, 2)` | Direct copy/assignment of a value |
| 2055 | `0x55b5c7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000a6f, 4)` | Direct copy/assignment of a value |
| 2056 | `0x55b5c7` | **COPY** | `(ram, 0xc1b100, 1)` | `(unique, 0x10000a6e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2057 | `0x55b5c8` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000a5d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2058 | `0x55b5d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2059 | `0x55b5d0` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 2060 | `0x55b5d0` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 2061 | `0x55b5d0` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 2062 | `0x55b5d0` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 2063 | `0x55b5d0` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 2064 | `0x55b5d0` | **COPY** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4)` | Direct copy/assignment of a value |
| 2065 | `0x55b5d0` | **COPY** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4)` | Direct copy/assignment of a value |
| 2066 | `0x55b5d0` | **COPY** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4)` | Direct copy/assignment of a value |
| 2067 | `0x55b5d0` | **COPY** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| 2068 | `0x55b5d0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2069 | `0x55b5d0` | **COPY** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2070 | `0x55b5dc` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x10000989, 4), (unique, 0x1...` | Direct function call |
| 2071 | `0x55b5dc` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2072 | `0x55b5dc` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2073 | `0x55b5dc` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x55b5dc` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2075 | `0x55b5dc` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x55b5dc` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2077 | `0x55b5dc` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x55b5dc` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2079 | `0x55b5dc` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x55b5dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2081 | `0x55b5dc` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x55b5dc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2083 | `0x55b5dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x55b5dc` | **COPY** | `(unique, 0x1000095d, 4)` | `(const, 0x863efc, 4)` | Direct copy/assignment of a value |
| 2085 | `0x55b5dc` | **PTRSUB** | `(unique, 0x10000989, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2086 | `0x55b5e4` | **BRANCH** | `` | `(ram, 0x55a8d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 2087 | `0x55b5f3` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 2088 | `0x55b5f3` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 2089 | `0x55b5f3` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x55b5f3` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0x55b5f3` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0x55b5f3` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0x55b5f3` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 2094 | `0x55b5f3` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 2095 | `0x55b5f3` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 2096 | `0x55b5f3` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0x55b5f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0x55b5f3` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0x55b5f3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0x55b5f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2101 | `0x55b5f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55b087, 8)` | Direct function call |
| 2102 | `0x55b5f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 2103 | `0x55b5f8` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 2104 | `0x55b5f8` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 2105 | `0x55b5f8` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 2106 | `0x55b5f8` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 2107 | `0x55b5f8` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 2108 | `0x55b5f8` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 2109 | `0x55b5f8` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 2110 | `0x55b5f8` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 2111 | `0x55b5f8` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 2112 | `0x55b5f8` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 2113 | `0x55b5f8` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 2114 | `0x55b5f8` | **COPY** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4)` | Direct copy/assignment of a value |
| 2115 | `0x55b5f8` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 2116 | `0x55b5f8` | **COPY** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4)` | Direct copy/assignment of a value |
| 2117 | `0x55b5f8` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 2118 | `0x55b5f8` | **COPY** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4)` | Direct copy/assignment of a value |
| 2119 | `0x55b5f8` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 2120 | `0x55b5f8` | **COPY** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| 2121 | `0x55b5f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 2122 | `0x55b5f8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2123 | `0x55b5f8` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 2124 | `0x55b5f8` | **COPY** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1)` | Direct copy/assignment of a value |
| 2125 | `0x55b5f8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 2126 | `0x55b5f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2127 | `0x55b600` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100008e4, 4)` | P-code operation |
| | | | | | |
| 2128 | `0x55b603` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x863ef4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2129 | `0x55b608` | **BRANCH** | `` | `(ram, 0x55a8c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2130 | `0x55b60d` | **COPY** | `(ram, 0xb71510, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2131 | `0x55b60d` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2132 | `0x55b60d` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2133 | `0x55b60d` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4...` | SSA phi-node: merge values from multiple contro... |
| 2134 | `0x55b60d` | **MULTIEQUAL** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4...` | SSA phi-node: merge values from multiple contro... |
| 2135 | `0x55b60d` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2136 | `0x55b60d` | **MULTIEQUAL** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (ram, 0xb7940c, 4), (ram, 0xb7940c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2137 | `0x55b60d` | **MULTIEQUAL** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (ram, 0xb79414, 4), (ram, 0xb79414, 4...` | SSA phi-node: merge values from multiple contro... |
| 2138 | `0x55b60d` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2), (ram, 0xb794cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 2139 | `0x55b60d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2140 | `0x55b60d` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1), (ram, 0xc1b100, 1...` | SSA phi-node: merge values from multiple contro... |
| 2141 | `0x55b60d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 2142 | `0x55b60d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2143 | `0x55b614` | **BRANCH** | `` | `(ram, 0x55a8d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 2144 | `0x55b619` | **INT_ZEXT** | `(register, 0x8, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 2145 | `0x55b619` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (register, 0x8, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 2146 | `0x55b61d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 2147 | `0x55b621` | **BRANCH** | `` | `(ram, 0x55a8b0, 1)` | Unconditional jump to target address |
| 2148 | `0x55b621` | **COPY** | `(unique, 0x10000ad4, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2149 | `0x55b630` | **COPY** | `(ram, 0xb71510, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2150 | `0x55b637` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100009c1, 4)` | Direct function call |
| 2151 | `0x55b637` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xd79, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x55b637` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xd79, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x55b637` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xd79, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x55b637` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xd79, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x55b637` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xd79, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x55b637` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xd79, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x55b637` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xd79, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x55b637` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xd79, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x55b637` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xd79, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x55b637` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd79, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x55b637` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xd79, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x55b637` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd79, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x55b637` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd79, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x55b637` | **PTRSUB** | `(unique, 0x100009c1, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2165 | `0x55b642` | **CALL** | `` | `(ram, 0x718660, 8), (unique, 0x100009fd, 4), (register, 0...` | Direct function call |
| 2166 | `0x55b642` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x55b642` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x55b642` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x55b642` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x55b642` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x55b642` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x55b642` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x55b642` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x55b642` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x55b642` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x55b642` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x55b642` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x55b642` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x55b642` | **PTRSUB** | `(unique, 0x100009fd, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2180 | `0x55b64c` | **CALL** | `` | `(ram, 0x719240, 8), (unique, 0x10000a01, 4)` | Direct function call |
| 2181 | `0x55b64c` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x55b64c` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x55b64c` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x55b64c` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x55b64c` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x55b64c` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x55b64c` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x55b64c` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x55b64c` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x55b64c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x55b64c` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x55b64c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x55b64c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd88, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x55b64c` | **PTRSUB** | `(unique, 0x10000a01, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2195 | `0x55b65b` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x1000098d, 4), (unique, 0x1...` | Direct function call |
| 2196 | `0x55b65b` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x55b65b` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x55b65b` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified thro... |
| 2199 | `0x55b65b` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x55b65b` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xd91, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x55b65b` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x55b65b` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x55b65b` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x55b65b` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xd91, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x55b65b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x55b65b` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xd91, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x55b65b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x55b65b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd91, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x55b65b` | **PTRSUB** | `(unique, 0x1000098d, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| 2210 | `0x55b65b` | **PTRSUB** | `(unique, 0x100009ed, 4)` | `(const, 0x0, 4), (const, 0xc1aed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2211 | `0x55b666` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2212 | `0x55b66c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2213 | `0x55b66c` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 2214 | `0x55b66c` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 2215 | `0x55b66c` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 2216 | `0x55b66c` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 2217 | `0x55b66c` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 2218 | `0x55b66c` | **COPY** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4)` | Direct copy/assignment of a value |
| 2219 | `0x55b66c` | **COPY** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4)` | Direct copy/assignment of a value |
| 2220 | `0x55b66c` | **COPY** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4)` | Direct copy/assignment of a value |
| 2221 | `0x55b66c` | **COPY** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| 2222 | `0x55b66c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2223 | `0x55b66c` | **COPY** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2224 | `0x55b677` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100009c5, 4)` | Direct function call |
| 2225 | `0x55b677` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x55b677` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x55b677` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x55b677` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x55b677` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x55b677` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x55b677` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x55b677` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified thro... |
| 2233 | `0x55b677` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xd57, 4)` | Indirect effect: value implicitly modified thro... |
| 2234 | `0x55b677` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified thro... |
| 2235 | `0x55b677` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x55b677` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x55b677` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x55b677` | **PTRSUB** | `(unique, 0x100009c5, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2239 | `0x55b67c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2240 | `0x55b67c` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2241 | `0x55b67c` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2242 | `0x55b67c` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4)` | SSA phi-node: merge values from multiple contro... |
| 2243 | `0x55b67c` | **MULTIEQUAL** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2244 | `0x55b67c` | **MULTIEQUAL** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (ram, 0xb71510, 1)` | SSA phi-node: merge values from multiple contro... |
| 2245 | `0x55b67c` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2246 | `0x55b67c` | **MULTIEQUAL** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (ram, 0xb7940c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2247 | `0x55b67c` | **MULTIEQUAL** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (ram, 0xb79414, 4)` | SSA phi-node: merge values from multiple contro... |
| 2248 | `0x55b67c` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 2249 | `0x55b67c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2250 | `0x55b67c` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1)` | SSA phi-node: merge values from multiple contro... |
| 2251 | `0x55b67c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2252 | `0x55b67c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2253 | `0x55b682` | **CALL** | `` | `(ram, 0x718660, 8), (unique, 0x10000a05, 4), (register, 0...` | Direct function call |
| 2254 | `0x55b682` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x55b682` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x55b682` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x55b682` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x55b682` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x55b682` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x55b682` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x55b682` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x55b682` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x55b682` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x55b682` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x55b682` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x55b682` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x55b682` | **PTRSUB** | `(unique, 0x10000a05, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2268 | `0x55b68a` | **PTRSUB** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2269 | `0x55b68f` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2270 | `0x55b68f` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_4.md)