_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1523 | `0x72c1d4` | **INDIRECT** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (const, 0xb61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1524 | `0x72c1d9` | **INT_ADD** | `(unique, 0x10000878, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 1525 | `0x72c1d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1526 | `0x72c1d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000878, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1527 | `0x72c1df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1528 | `0x72c1e1` | **CBRANCH** | `` | `(ram, 0x72c1f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1529 | `0x72c1e1` | **COPY** | `(unique, 0x10000797, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1530 | `0x72c1e3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddb0, 8)` | Direct function call |
| 1531 | `0x72c1e3` | **INDIRECT** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x72c1e3` | **INDIRECT** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x72c1e3` | **INDIRECT** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x72c1e3` | **INDIRECT** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x72c1e3` | **INDIRECT** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x72c1e3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x72c1e3` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x72c1e3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x72c1e3` | **INDIRECT** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x72c1e3` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x72c1e3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x72c1e3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x72c1e3` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x72c1e3` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x72c1e3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x72c1e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1547 | `0x72c1e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1548 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1553 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1554 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1555 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x72c1e3` | **INDIRECT** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (const, 0xb7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1584 | `0x72c1e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1585 | `0x72c1ea` | **CBRANCH** | `` | `(ram, 0x72c1f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1586 | `0x72c1ea` | **COPY** | `(unique, 0x10000799, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1587 | `0x72c1ec` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddc0, 8)` | Direct function call |
| 1588 | `0x72c1ec` | **INDIRECT** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x72c1ec` | **INDIRECT** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x72c1ec` | **INDIRECT** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x72c1ec` | **INDIRECT** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x72c1ec` | **INDIRECT** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0x72c1ec` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0x72c1ec` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0x72c1ec` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0x72c1ec` | **INDIRECT** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x72c1ec` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x72c1ec` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x72c1ec` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x72c1ec` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x72c1ec` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x72c1ec` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x72c1ec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x72c1ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1628 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1629 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1630 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1632 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1633 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x72c1ec` | **INDIRECT** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1641 | `0x72c1f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1642 | `0x72c1f3` | **CBRANCH** | `` | `(ram, 0x72c20e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1643 | `0x72c1f3` | **COPY** | `(unique, 0x1000079b, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1644 | `0x72c203` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x10000795, 2), (unique, 0x10000797, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x72c203` | **MULTIEQUAL** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (ram, 0x8d50d4, 4), (ram, 0x8d50d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x72c203` | **MULTIEQUAL** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (ram, 0x8d50d8, 4), (ram, 0x8d50d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x72c203` | **MULTIEQUAL** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (ram, 0x8d50dc, 4), (ram, 0x8d50dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x72c203` | **MULTIEQUAL** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (ram, 0x8d50e0, 4), (ram, 0x8d50e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (ram, 0xb70150, 1), (ram, 0xb70150, 1...` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1...` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (ram, 0xb7c540, 2), (ram, 0xb7c540, 2...` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1), (ram, 0xc7c714, 1...` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (ram, 0xc812bc, 4), (ram, 0xc812bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (ram, 0xc812c0, 4), (ram, 0xc812c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (ram, 0xc812c4, 4), (ram, 0xc812c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (ram, 0xc812c8, 4), (ram, 0xc812c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (ram, 0xc812cc, 1), (ram, 0xc812cc, 1...` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (ram, 0xc812cd, 1), (ram, 0xc812cd, 1...` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (ram, 0xc812dc, 4), (ram, 0xc812dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4), (ram, 0xc812e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (ram, 0xc812e4, 4), (ram, 0xc812e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (ram, 0xc812f4, 4), (ram, 0xc812f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (ram, 0xc812f8, 4), (ram, 0xc812f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4), (ram, 0xc812fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4), (ram, 0xc81300, 4...` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (ram, 0xc81304, 4), (ram, 0xc81304, 4...` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (ram, 0xc81310, 4), (ram, 0xc81310, 4...` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (ram, 0xc81318, 2), (ram, 0xc81318, 2...` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2...` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (ram, 0xc81440, 1), (ram, 0xc81440, 1...` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (ram, 0xc81444, 4), (ram, 0xc81444, 4...` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x72c203` | **MULTIEQUAL** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (ram, 0xc81448, 4), (ram, 0xc81448, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1687 | `0x72c208` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x8d50e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1688 | `0x72c20c` | **BRANCH** | `` | `(ram, 0x72c26d, 1)` | Unconditional jump to target address |
| 1689 | `0x72c20c` | **COPY** | `(unique, 0x10000791, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1690 | `0x72c210` | **CBRANCH** | `` | `(ram, 0x72c24f, 1), (unique, 0x100005c0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1691 | `0x72c218` | **CBRANCH** | `` | `(ram, 0x72c22a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1692 | `0x72c220` | **FLOAT_ADD** | `(unique, 0x100005cb, 4)` | `(ram, 0xc81448, 4), (unique, 0x10000780, 4)` | Floating-point addition |
| | | | | | |
| 1693 | `0x72c22a` | **MULTIEQUAL** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (unique, 0x100005cb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1694 | `0x72c238` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (ram, 0xc81448, 4)` | Floating-point less-than |
| | | | | | |
| 1695 | `0x72c23b` | **CBRANCH** | `` | `(ram, 0x72c247, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1696 | `0x72c23b` | **COPY** | `(unique, 0x10000831, 4)` | `(ram, 0xc81448, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1697 | `0x72c23d` | **COPY** | `(ram, 0xc81448, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1698 | `0x72c23d` | **COPY** | `(unique, 0x10000835, 4)` | `(ram, 0xc81448, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1699 | `0x72c255` | **MULTIEQUAL** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (ram, 0xc81448, 4), (ram, 0xc81448, 4)` | SSA phi-node: merge values from multiple contro... |
| 1700 | `0x72c255` | **MULTIEQUAL** | `(unique, 0x100005e0, 4)` | `(ram, 0xc812d8, 4), (unique, 0x10000831, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1701 | `0x72c269` | **CBRANCH** | `` | `(ram, 0x72c2a8, 1), (unique, 0x10000724, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1702 | `0x72c26d` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x10000791, 2), (unique, 0x1000079b, 2)` | SSA phi-node: merge values from multiple contro... |
| 1703 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (ram, 0x8d50d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1704 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (ram, 0x8d50d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1705 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (ram, 0x8d50dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1706 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (ram, 0x8d50e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1707 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1708 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 1709 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1710 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (ram, 0xb70150, 1)` | SSA phi-node: merge values from multiple contro... |
| 1711 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 1712 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 1713 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1714 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1715 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (ram, 0xb7c540, 2)` | SSA phi-node: merge values from multiple contro... |
| 1716 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (ram, 0xc812bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (ram, 0xc812c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1722 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (ram, 0xc812c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1723 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (ram, 0xc812c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1724 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (ram, 0xc812cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 1725 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (ram, 0xc812cd, 1)` | SSA phi-node: merge values from multiple contro... |
| 1726 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (ram, 0xc812dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1727 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1728 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (ram, 0xc812e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1729 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (ram, 0xc812f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1730 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (ram, 0xc812f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1731 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1732 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1733 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (ram, 0xc81304, 4)` | SSA phi-node: merge values from multiple contro... |
| 1734 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 1735 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1736 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (ram, 0xc81310, 4)` | SSA phi-node: merge values from multiple contro... |
| 1737 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (ram, 0xc81318, 2)` | SSA phi-node: merge values from multiple contro... |
| 1738 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1739 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 1740 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 1741 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1742 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (ram, 0xc81440, 1)` | SSA phi-node: merge values from multiple contro... |
| 1743 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (ram, 0xc81444, 4)` | SSA phi-node: merge values from multiple contro... |
| 1744 | `0x72c26d` | **MULTIEQUAL** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (ram, 0xc81448, 4)` | SSA phi-node: merge values from multiple contro... |
| 1745 | `0x72c26d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1746 | `0x72c273` | **CBRANCH** | `` | `(ram, 0x72c285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1747 | `0x72c27b` | **FLOAT_SUB** | `(unique, 0x100005fe, 4)` | `(ram, 0xc81448, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 1748 | `0x72c285` | **MULTIEQUAL** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (unique, 0x100005fe, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1749 | `0x72c28b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc81448, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1750 | `0x72c296` | **CBRANCH** | `` | `(ram, 0x72c2a2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1751 | `0x72c296` | **COPY** | `(unique, 0x10000839, 4)` | `(ram, 0xc81448, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1752 | `0x72c298` | **COPY** | `(ram, 0xc81448, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1753 | `0x72c298` | **COPY** | `(unique, 0x1000083d, 4)` | `(ram, 0xc81448, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1754 | `0x72c2a8` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x1000079b, 2), (register, 0x8, 2), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 1755 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (ram, 0x8d50d4, 4), (ram, 0x8d50d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (ram, 0x8d50d8, 4), (ram, 0x8d50d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1757 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (ram, 0x8d50dc, 4), (ram, 0x8d50dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (ram, 0x8d50e0, 4), (ram, 0x8d50e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1759 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 1761 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1762 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (ram, 0xb70150, 1), (ram, 0xb70150, 1)` | SSA phi-node: merge values from multiple contro... |
| 1763 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 1764 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (ram, 0xb7c540, 2), (ram, 0xb7c540, 2)` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (ram, 0xc812bc, 4), (ram, 0xc812bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (ram, 0xc812c0, 4), (ram, 0xc812c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (ram, 0xc812c4, 4), (ram, 0xc812c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (ram, 0xc812c8, 4), (ram, 0xc812c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (ram, 0xc812cc, 1), (ram, 0xc812cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (ram, 0xc812cd, 1), (ram, 0xc812cd, 1)` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (ram, 0xc812dc, 4), (ram, 0xc812dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4), (ram, 0xc812e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1780 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (ram, 0xc812e4, 4), (ram, 0xc812e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1781 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (ram, 0xc812f4, 4), (ram, 0xc812f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1782 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (ram, 0xc812f8, 4), (ram, 0xc812f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1783 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4), (ram, 0xc812fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1784 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1785 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (ram, 0xc81304, 4), (ram, 0xc81304, 4)` | SSA phi-node: merge values from multiple contro... |
| 1786 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 1787 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1788 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (ram, 0xc81310, 4), (ram, 0xc81310, 4)` | SSA phi-node: merge values from multiple contro... |
| 1789 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (ram, 0xc81318, 2), (ram, 0xc81318, 2)` | SSA phi-node: merge values from multiple contro... |
| 1790 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1791 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 1792 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1794 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (ram, 0xc81440, 1), (ram, 0xc81440, 1)` | SSA phi-node: merge values from multiple contro... |
| 1795 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (ram, 0xc81444, 4), (ram, 0xc81444, 4)` | SSA phi-node: merge values from multiple contro... |
| 1796 | `0x72c2a8` | **MULTIEQUAL** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (ram, 0xc81448, 4), (ram, 0xc81448, 4)` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x72c2a8` | **MULTIEQUAL** | `(unique, 0x100005e4, 4)` | `(unique, 0x100005e0, 4), (unique, 0x10000839, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x72c2a8` | **FLOAT_MULT** | `(unique, 0x100005e8, 4)` | `(unique, 0x100005e4, 4), (ram, 0xc812dc, 4)` | Floating-point multiplication |
| | | | | | |
| 1799 | `0x72c2c4` | **COPY** | `(unique, 0x100007d1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1800 | `0x72c2c9` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 1801 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (ram, 0x8d50d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1802 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (ram, 0x8d50d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1803 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (ram, 0x8d50dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1804 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (ram, 0x8d50e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1805 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0x8d6078, 4)` | `(unique, 0x100007cd, 4), (unique, 0x100007d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1806 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 1807 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1809 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (ram, 0xb70150, 1)` | SSA phi-node: merge values from multiple contro... |
| 1810 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (ram, 0xb70152, 1)` | SSA phi-node: merge values from multiple contro... |
| 1811 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 1812 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 1813 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1814 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (ram, 0xb7c540, 2)` | SSA phi-node: merge values from multiple contro... |
| 1815 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1816 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1817 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1818 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (ram, 0xc7c714, 1)` | SSA phi-node: merge values from multiple contro... |
| 1819 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (ram, 0xc812bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1820 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (ram, 0xc812c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1821 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (ram, 0xc812c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1822 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (ram, 0xc812c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1823 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (ram, 0xc812cc, 1)` | SSA phi-node: merge values from multiple contro... |
| 1824 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (ram, 0xc812cd, 1)` | SSA phi-node: merge values from multiple contro... |
| 1825 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (unique, 0x100005e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (ram, 0xc812dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1827 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (ram, 0xc812e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1828 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (ram, 0xc812e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1829 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (ram, 0xc812f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1830 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (ram, 0xc812f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1831 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (ram, 0xc812fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1832 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1833 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (ram, 0xc81304, 4)` | SSA phi-node: merge values from multiple contro... |
| 1834 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 1835 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1836 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (ram, 0xc81310, 4)` | SSA phi-node: merge values from multiple contro... |
| 1837 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (ram, 0xc81318, 2)` | SSA phi-node: merge values from multiple contro... |
| 1838 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 1839 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 1840 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 1841 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1842 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (ram, 0xc81440, 1)` | SSA phi-node: merge values from multiple contro... |
| 1843 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (ram, 0xc81444, 4)` | SSA phi-node: merge values from multiple contro... |
| 1844 | `0x72c2c9` | **MULTIEQUAL** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (ram, 0xc81448, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1845 | `0x72c2cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7c540, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1846 | `0x72c2d2` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(ram, 0xb7c540, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1847 | `0x72c2da` | **INT2FLOAT** | `(unique, 0x1000061f, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 1848 | `0x72c2de` | **FLOAT_MULT** | `(unique, 0x10000613, 4)` | `(unique, 0x1000061f, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1849 | `0x72c2e4` | **CBRANCH** | `` | `(ram, 0x72c30e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1850 | `0x72c2e6` | **COPY** | `(ram, 0xc81444, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1851 | `0x72c2f0` | **MULTIEQUAL** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (ram, 0xc81444, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1852 | `0x72c2f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81440, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1853 | `0x72c2f7` | **CBRANCH** | `` | `(ram, 0x72c31b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1854 | `0x72c301` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xc81444, 4), (unique, 0x10000613, 4)` | Floating-point less-than |
| | | | | | |
| 1855 | `0x72c304` | **CBRANCH** | `` | `(ram, 0x72c34e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1856 | `0x72c30c` | **BRANCH** | `` | `(ram, 0x72c350, 1)` | Unconditional jump to target address |
| 1857 | `0x72c30c` | **COPY** | `(unique, 0x10000819, 4)` | `(unique, 0x10000613, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1858 | `0x72c30e` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7c540, 2), (const, 0x5f, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1859 | `0x72c312` | **CBRANCH** | `` | `(ram, 0x72c2f0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1860 | `0x72c314` | **COPY** | `(ram, 0xc81440, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1861 | `0x72c31b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000613, 4), (ram, 0xc81444, 4)` | Floating-point less-than |
| 1862 | `0x72c31b` | **MULTIEQUAL** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (ram, 0xc81440, 1)` | SSA phi-node: merge values from multiple contro... |
| 1863 | `0x72c31b` | **MULTIEQUAL** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (ram, 0xc81444, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1864 | `0x72c326` | **CBRANCH** | `` | `(ram, 0x72c330, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1865 | `0x72c32e` | **BRANCH** | `` | `(ram, 0x72c332, 1)` | Unconditional jump to target address |
| 1866 | `0x72c32e` | **COPY** | `(unique, 0x1000081d, 4)` | `(unique, 0x10000613, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1867 | `0x72c332` | **MULTIEQUAL** | `(ram, 0xc81444, 4)` | `(unique, 0x1000081d, 4), (ram, 0xc81444, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1868 | `0x72c338` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc81444, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1869 | `0x72c338` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc81444, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1870 | `0x72c340` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1871 | `0x72c343` | **CBRANCH** | `` | `(ram, 0x72c350, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1872 | `0x72c345` | **COPY** | `(ram, 0xc81440, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1873 | `0x72c34c` | **BRANCH** | `` | `(ram, 0x72c350, 1)` | Unconditional jump to target address |
| | | | | | |
| 1874 | `0x72c350` | **MULTIEQUAL** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (ram, 0xc81440, 1), (ram, 0xc81440, 1...` | SSA phi-node: merge values from multiple contro... |
| 1875 | `0x72c350` | **MULTIEQUAL** | `(ram, 0xc81444, 4)` | `(unique, 0x10000819, 4), (ram, 0xc81444, 4), (ram, 0xc814...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1876 | `0x72c356` | **FLOAT_MULT** | `(unique, 0x10000630, 4)` | `(ram, 0xc81444, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 1877 | `0x72c362` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000630, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1878 | `0x72c36d` | **CBRANCH** | `` | `(ram, 0x72c37b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1879 | `0x72c36f` | **COPY** | `(ram, 0xc81338, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1880 | `0x72c379` | **BRANCH** | `` | `(ram, 0x72c398, 1)` | Unconditional jump to target address |
| | | | | | |
| 1881 | `0x72c389` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000630, 4)` | Floating-point less-than |
| | | | | | |
| 1882 | `0x72c38c` | **CBRANCH** | `` | `(ram, 0x72c398, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1883 | `0x72c38e` | **COPY** | `(ram, 0xc81338, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1884 | `0x72c398` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 1885 | `0x72c398` | **MULTIEQUAL** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (unique, 0x10000630, 4), (ram, 0xc813...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1886 | `0x72c39b` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xc8131c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1887 | `0x72c39e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1888 | `0x72c39e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000727, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1889 | `0x72c39e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000087c, 4)` | Load value from memory address |
| 1890 | `0x72c39e` | **PTRSUB** | `(unique, 0x10000727, 4)` | `(const, 0x0, 4), (const, 0x8d5e50, 4)` | Pointer subtraction or struct field offset access |
| 1891 | `0x72c39e` | **CAST** | `(unique, 0x1000087c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1892 | `0x72c3ab` | **FLOAT_SUB** | `(unique, 0x1000065d, 4)` | `(const, 0x3f800000, 4), (ram, 0xc8130c, 4)` | Floating-point subtraction |
| | | | | | |
| 1893 | `0x72c3b1` | **FLOAT_MULT** | `(unique, 0x10000649, 4)` | `(unique, 0x1000065d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1894 | `0x72c3b3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1895 | `0x72c3b3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000072b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1896 | `0x72c3b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000880, 4)` | Load value from memory address |
| 1897 | `0x72c3b3` | **PTRSUB** | `(unique, 0x1000072b, 4)` | `(const, 0x0, 4), (const, 0x8d5e50, 4)` | Pointer subtraction or struct field offset access |
| 1898 | `0x72c3b3` | **CAST** | `(unique, 0x10000880, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1899 | `0x72c3ba` | **FLOAT_MULT** | `(unique, 0x10000651, 4)` | `(unique, 0xa900, 4), (ram, 0xc8130c, 4)` | Floating-point multiplication |
| | | | | | |
| 1900 | `0x72c3c0` | **FLOAT_ADD** | `(unique, 0x1000064d, 4)` | `(unique, 0x10000651, 4), (unique, 0x10000649, 4)` | Floating-point addition |
| | | | | | |
| 1901 | `0x72c3ce` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000064d, 4)` | Floating-point less-than |
| | | | | | |
| 1902 | `0x72c3d9` | **CBRANCH** | `` | `(ram, 0x72c3e7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1903 | `0x72c3d9` | **COPY** | `(unique, 0x100007d9, 4)` | `(unique, 0x1000064d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1904 | `0x72c3db` | **COPY** | `(ram, 0xc812ec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1905 | `0x72c3e5` | **BRANCH** | `` | `(ram, 0x72c3f3, 1)` | Unconditional jump to target address |
| 1906 | `0x72c3e5` | **COPY** | `(unique, 0x100007d5, 4)` | `(ram, 0xc812ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1907 | `0x72c3f3` | **MULTIEQUAL** | `(ram, 0xc812ec, 4)` | `(unique, 0x100007d5, 4), (unique, 0x100007d9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1908 | `0x72c3fb` | **FLOAT_MULT** | `(unique, 0x10000675, 4)` | `(ram, 0xc812ec, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 1909 | `0x72c403` | **INT_RIGHT** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1910 | `0x72c406` | **INT_AND** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1911 | `0x72c412` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1912 | `0x72c421` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1913 | `0x72c42d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a800000, 4)` | P-code operation |
| 1914 | `0x72c42d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1915 | `0x72c433` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1916 | `0x72c436` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1917 | `0x72c439` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 1918 | `0x72c43c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 1919 | `0x72c43c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1920 | `0x72c442` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1921 | `0x72c445` | **CALLOTHER** | `(unique, 0x10000884, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1922 | `0x72c445` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000884, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1923 | `0x72c447` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 1924 | `0x72c447` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1925 | `0x72c44d` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 1926 | `0x72c44d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1927 | `0x72c453` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1928 | `0x72c45d` | **FLOAT_SUB** | `(unique, 0x1000021f, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1929 | `0x72c465` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1930 | `0x72c469` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1931 | `0x72c469` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000737, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1932 | `0x72c469` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000088e, 4)` | Load value from memory address |
| 1933 | `0x72c469` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1934 | `0x72c469` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1935 | `0x72c469` | **PTRSUB** | `(unique, 0x10000737, 4)` | `(const, 0x0, 4), (const, 0x8d6038, 4)` | Pointer subtraction or struct field offset access |
| 1936 | `0x72c469` | **CAST** | `(unique, 0x1000088e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1937 | `0x72c470` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1938 | `0x72c473` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000021f, 4)` | P-code operation |
| | | | | | |
| 1939 | `0x72c477` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1940 | `0x72c47a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1941 | `0x72c47a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000073b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1942 | `0x72c47a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000892, 4)` | Load value from memory address |
| 1943 | `0x72c47a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1944 | `0x72c47a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1945 | `0x72c47a` | **PTRSUB** | `(unique, 0x1000073b, 4)` | `(const, 0x0, 4), (const, 0x8d6038, 4)` | Pointer subtraction or struct field offset access |
| 1946 | `0x72c47a` | **CAST** | `(unique, 0x10000892, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1947 | `0x72c481` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1948 | `0x72c483` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xc812ec, 4)` | P-code operation |
| 1949 | `0x72c483` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1950 | `0x72c489` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ecccccd, 4)` | P-code operation |
| 1951 | `0x72c489` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1952 | `0x72c48f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000675, 4)` | P-code operation |
| 1953 | `0x72c48f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1954 | `0x72c495` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000021f, 4)` | P-code operation |
| | | | | | |
| 1955 | `0x72c499` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1956 | `0x72c499` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000073f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1957 | `0x72c499` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000896, 4)` | Load value from memory address |
| 1958 | `0x72c499` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1959 | `0x72c499` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1960 | `0x72c499` | **PTRSUB** | `(unique, 0x1000073f, 4)` | `(const, 0x0, 4), (const, 0x8d6038, 4)` | Pointer subtraction or struct field offset access |
| 1961 | `0x72c499` | **CAST** | `(unique, 0x10000896, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1962 | `0x72c4a0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 1963 | `0x72c4a3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 1964 | `0x72c4a7` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1965 | `0x72c4aa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1966 | `0x72c4aa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000743, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1967 | `0x72c4aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000089a, 4)` | Load value from memory address |
| 1968 | `0x72c4aa` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1969 | `0x72c4aa` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1970 | `0x72c4aa` | **PTRSUB** | `(unique, 0x10000743, 4)` | `(const, 0x0, 4), (const, 0x8d6038, 4)` | Pointer subtraction or struct field offset access |
| 1971 | `0x72c4aa` | **CAST** | `(unique, 0x1000089a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1972 | `0x72c4b1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 1973 | `0x72c4b4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1974 | `0x72c4b7` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1975 | `0x72c4b9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xc812ec, 4)` | P-code operation |
| 1976 | `0x72c4b9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1977 | `0x72c4bf` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ecccccd, 4)` | P-code operation |
| 1978 | `0x72c4bf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1979 | `0x72c4c5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000675, 4)` | P-code operation |
| 1980 | `0x72c4c5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1981 | `0x72c4cf` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1982 | `0x72c4cf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000747, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1983 | `0x72c4cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000089e, 4)` | Load value from memory address |
| 1984 | `0x72c4cf` | **FLOAT_MULT** | `(unique, 0x10000681, 4)` | `(unique, 0x1000021f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1985 | `0x72c4cf` | **PTRSUB** | `(unique, 0x10000747, 4)` | `(const, 0x0, 4), (const, 0x8d6038, 4)` | Pointer subtraction or struct field offset access |
| 1986 | `0x72c4cf` | **CAST** | `(unique, 0x1000089e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1987 | `0x72c4da` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1988 | `0x72c4da` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000074b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1989 | `0x72c4da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008a2, 4)` | Load value from memory address |
| 1990 | `0x72c4da` | **FLOAT_MULT** | `(unique, 0x10000699, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1991 | `0x72c4da` | **PTRSUB** | `(unique, 0x1000074b, 4)` | `(const, 0x0, 4), (const, 0x8d6038, 4)` | Pointer subtraction or struct field offset access |
| 1992 | `0x72c4da` | **CAST** | `(unique, 0x100008a2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1993 | `0x72c4e1` | **FLOAT_ADD** | `(unique, 0x10000685, 4)` | `(unique, 0x10000699, 4), (unique, 0x10000681, 4)` | Floating-point addition |
| | | | | | |
| 1994 | `0x72c4e3` | **FLOAT_MULT** | `(unique, 0x10000689, 4)` | `(unique, 0x10000685, 4), (ram, 0xc812ec, 4)` | Floating-point multiplication |
| | | | | | |
| 1995 | `0x72c4e9` | **FLOAT_MULT** | `(unique, 0x1000068d, 4)` | `(unique, 0x10000689, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1996 | `0x72c4f5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc812ec, 4)` | P-code operation |
| | | | | | |
| 1997 | `0x72c4fb` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 1998 | `0x72c4fb` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1999 | `0x72c501` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ecccccd, 4)` | P-code operation |
| 2000 | `0x72c501` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2001 | `0x72c507` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 2002 | `0x72c50f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 2003 | `0x72c512` | **CBRANCH** | `` | `(ram, 0x72c5b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2004 | `0x72c51c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2005 | `0x72c51f` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 2006 | `0x72c525` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 2007 | `0x72c52e` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 2008 | `0x72c53a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3b800000, 4)` | P-code operation |
| 2009 | `0x72c53a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2010 | `0x72c540` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2011 | `0x72c543` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 2012 | `0x72c549` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 2013 | `0x72c54c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 2014 | `0x72c54f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 2015 | `0x72c551` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 2016 | `0x72c556` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2017 | `0x72c556` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000074f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2018 | `0x72c556` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008a6, 4)` | Load value from memory address |
| 2019 | `0x72c556` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2020 | `0x72c556` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2021 | `0x72c556` | **PTRSUB** | `(unique, 0x1000074f, 4)` | `(const, 0x0, 4), (const, 0x8d6038, 4)` | Pointer subtraction or struct field offset access |
| 2022 | `0x72c556` | **CAST** | `(unique, 0x100008a6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2023 | `0x72c55d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2024 | `0x72c562` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 2025 | `0x72c565` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2026 | `0x72c565` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000753, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2027 | `0x72c565` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008aa, 4)` | Load value from memory address |
| 2028 | `0x72c565` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2029 | `0x72c565` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2030 | `0x72c565` | **PTRSUB** | `(unique, 0x10000753, 4)` | `(const, 0x0, 4), (const, 0x8d6038, 4)` | Pointer subtraction or struct field offset access |
| 2031 | `0x72c565` | **CAST** | `(unique, 0x100008aa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2032 | `0x72c56c` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 2033 | `0x72c56e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 2034 | `0x72c570` | **FLOAT_ADD** | `(register, 0x1150, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 2035 | `0x72c574` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2036 | `0x72c574` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000757, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2037 | `0x72c574` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008ae, 4)` | Load value from memory address |
| 2038 | `0x72c574` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2039 | `0x72c574` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2040 | `0x72c574` | **PTRSUB** | `(unique, 0x10000757, 4)` | `(const, 0x0, 4), (const, 0x8d6038, 4)` | Pointer subtraction or struct field offset access |
| 2041 | `0x72c574` | **CAST** | `(unique, 0x100008ae, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2042 | `0x72c57b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 2043 | `0x72c580` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 2044 | `0x72c583` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2045 | `0x72c583` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000075b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2046 | `0x72c583` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008b2, 4)` | Load value from memory address |
| 2047 | `0x72c583` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2048 | `0x72c583` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2049 | `0x72c583` | **PTRSUB** | `(unique, 0x1000075b, 4)` | `(const, 0x0, 4), (const, 0x8d6038, 4)` | Pointer subtraction or struct field offset access |
| 2050 | `0x72c583` | **CAST** | `(unique, 0x100008b2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2051 | `0x72c58a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 2052 | `0x72c58d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 2053 | `0x72c590` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 2054 | `0x72c592` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 2055 | `0x72c594` | **FLOAT_ADD** | `(register, 0x1140, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 2056 | `0x72c596` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2057 | `0x72c596` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000075f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2058 | `0x72c596` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008b6, 4)` | Load value from memory address |
| 2059 | `0x72c596` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2060 | `0x72c596` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2061 | `0x72c596` | **PTRSUB** | `(unique, 0x1000075f, 4)` | `(const, 0x0, 4), (const, 0x8d6038, 4)` | Pointer subtraction or struct field offset access |
| 2062 | `0x72c596` | **CAST** | `(unique, 0x100008b6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2063 | `0x72c59f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2064 | `0x72c59f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000763, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2065 | `0x72c59f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008ba, 4)` | Load value from memory address |
| 2066 | `0x72c59f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2067 | `0x72c59f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2068 | `0x72c59f` | **PTRSUB** | `(unique, 0x10000763, 4)` | `(const, 0x0, 4), (const, 0x8d6038, 4)` | Pointer subtraction or struct field offset access |
| 2069 | `0x72c59f` | **CAST** | `(unique, 0x100008ba, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2070 | `0x72c5a6` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 2071 | `0x72c5a8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 2072 | `0x72c5aa` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x1000068d, 4)` | P-code operation |
| 2073 | `0x72c5aa` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 2074 | `0x72c5b0` | **FLOAT2FLOAT** | `(ram, 0xc813e8, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2075 | `0x72c5b6` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1140, 10)` | SSA phi-node: merge values from multiple contro... |
| 2076 | `0x72c5b6` | **MULTIEQUAL** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1150, 10)` | SSA phi-node: merge values from multiple contro... |
| 2077 | `0x72c5b6` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(unique, 0x1000068d, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2078 | `0x72c5ba` | **INT_RIGHT** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2079 | `0x72c5bd` | **INT_AND** | `(register, 0x18, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 2080 | `0x72c5c3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 2081 | `0x72c5cc` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 2082 | `0x72c5d8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a000000, 4)` | P-code operation |
| 2083 | `0x72c5d8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2084 | `0x72c5de` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2085 | `0x72c5df` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 2086 | `0x72c5df` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2087 | `0x72c5e5` | **CALLOTHER** | `(unique, 0x100008be, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 2088 | `0x72c5e5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008be, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2089 | `0x72c5e7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 2090 | `0x72c5e7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2091 | `0x72c5ed` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 2092 | `0x72c5ed` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 2093 | `0x72c5f3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 2094 | `0x72c5f9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 2095 | `0x72c5fb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2096 | `0x72c5fb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000072f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2097 | `0x72c5fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008c8, 4)` | Load value from memory address |
| 2098 | `0x72c5fb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2099 | `0x72c5fb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2100 | `0x72c5fb` | **PTRSUB** | `(unique, 0x1000072f, 4)` | `(const, 0x0, 4), (const, 0x8d5ff4, 4)` | Pointer subtraction or struct field offset access |
| 2101 | `0x72c5fb` | **CAST** | `(unique, 0x100008c8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2102 | `0x72c602` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 2103 | `0x72c607` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2104 | `0x72c607` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000733, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2105 | `0x72c607` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100008cc, 4)` | Load value from memory address |
| 2106 | `0x72c607` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2107 | `0x72c607` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2108 | `0x72c607` | **PTRSUB** | `(unique, 0x10000733, 4)` | `(const, 0x0, 4), (const, 0x8d5ff8, 4)` | Pointer subtraction or struct field offset access |
| 2109 | `0x72c607` | **CAST** | `(unique, 0x100008cc, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2110 | `0x72c60e` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 2111 | `0x72c610` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 2112 | `0x72c614` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1120, 10)` | Floating-point multiplication |
| | | | | | |
| 2113 | `0x72c616` | **FLOAT2FLOAT** | `(ram, 0xc813e0, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2114 | `0x72c61c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 2115 | `0x72c620` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 2116 | `0x72c622` | **FLOAT2FLOAT** | `(ram, 0xc813e4, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2117 | `0x72c630` | **FLOAT_MULT** | `(unique, 0x100006ae, 4)` | `(unique, 0xa900, 4), (ram, 0xc813e8, 4)` | Floating-point multiplication |
| | | | | | |
| 2118 | `0x72c642` | **FLOAT_ADD** | `(unique, 0x100006ba, 4)` | `(ram, 0xc812ec, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| | | | | | |
| 2119 | `0x72c64e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100006ba, 4)` | Floating-point less-than |
| | | | | | |
| 2120 | `0x72c655` | **CBRANCH** | `` | `(ram, 0x72c665, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2121 | `0x72c659` | **COPY** | `(ram, 0xc812e8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2122 | `0x72c663` | **BRANCH** | `` | `(ram, 0x72c66b, 1)` | Unconditional jump to target address |
| | | | | | |
| 2123 | `0x72c66b` | **MULTIEQUAL** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (unique, 0x100006ba, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2124 | `0x72c671` | **FLOAT_SUB** | `(unique, 0x100006ca, 4)` | `(const, 0x3f800000, 4), (ram, 0xc8132c, 4)` | Floating-point subtraction |
| | | | | | |
| 2125 | `0x72c67d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100006ca, 4), (ram, 0xc81324, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2126 | `0x72c684` | **CBRANCH** | `` | `(ram, 0x72c68e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2127 | `0x72c68c` | **BRANCH** | `` | `(ram, 0x72c690, 1)` | Unconditional jump to target address |
| 2128 | `0x72c68c` | **COPY** | `(unique, 0x10000805, 4)` | `(unique, 0x100006ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2129 | `0x72c690` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(unique, 0x10000805, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2130 | `0x72c693` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(ram, 0xb70153, 1), (const, 0x15, 1)` | Unsigned integer less-than (<) |
| 2131 | `0x72c693` | **CBRANCH** | `` | `(ram, 0x72c6f0, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2132 | `0x72c698` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x13, 1), (ram, 0xb70153, 1)` | Unsigned integer less-than (<) |
| 2133 | `0x72c698` | **CBRANCH** | `` | `(ram, 0x72c6b7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2134 | `0x72c69a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb70152, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2135 | `0x72c6a5` | **INT2FLOAT** | `(unique, 0x10000235, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 2136 | `0x72c6a9` | **FLOAT_MULT** | `(unique, 0x10000231, 4)` | `(unique, 0x10000235, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 2137 | `0x72c6b5` | **BRANCH** | `` | `(ram, 0x72c6fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 2138 | `0x72c6ba` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x6, 1), (ram, 0xb70153, 1)` | Unsigned integer less-than (<) |
| 2139 | `0x72c6ba` | **CBRANCH** | `` | `(ram, 0x72c6c8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2140 | `0x72c6bc` | **COPY** | `(ram, 0xc812a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2141 | `0x72c6c6` | **BRANCH** | `` | `(ram, 0x72c6fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 2142 | `0x72c6cb` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x5, 1), (ram, 0xb70153, 1)` | Unsigned integer less-than (<) |
| 2143 | `0x72c6cb` | **CBRANCH** | `` | `(ram, 0x72c6f0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2144 | `0x72c6cd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb70152, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2145 | `0x72c6d8` | **INT2FLOAT** | `(unique, 0x1000024b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 2146 | `0x72c6dc` | **FLOAT_MULT** | `(unique, 0x1000023f, 4)` | `(unique, 0x1000024b, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 2147 | `0x72c6e2` | **FLOAT_SUB** | `(unique, 0x10000243, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000023f, 4)` | Floating-point subtraction |
| | | | | | |
| 2148 | `0x72c6ee` | **BRANCH** | `` | `(ram, 0x72c6fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 2149 | `0x72c6f0` | **COPY** | `(ram, 0xc812a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2150 | `0x72c6fa` | **MULTIEQUAL** | `(ram, 0xc812a8, 4)` | `(unique, 0x10000231, 4), (ram, 0xc812a8, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2151 | `0x72c708` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xc81324, 4), (ram, 0xc81300, 4)` | Floating-point less-than |
| | | | | | |
| 2152 | `0x72c70b` | **CBRANCH** | `` | `(ram, 0x72c715, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2153 | `0x72c70b` | **COPY** | `(unique, 0x10000841, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2154 | `0x72c713` | **BRANCH** | `` | `(ram, 0x72c71b, 1)` | Unconditional jump to target address |
| 2155 | `0x72c713` | **COPY** | `(unique, 0x10000845, 4)` | `(ram, 0xc81300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2156 | `0x72c71b` | **MULTIEQUAL** | `(unique, 0x100006e6, 4)` | `(unique, 0x10000845, 4), (unique, 0x10000841, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2157 | `0x72c721` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100006e6, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2158 | `0x72c72a` | **CBRANCH** | `` | `(ram, 0x72c738, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2159 | `0x72c72c` | **COPY** | `(ram, 0xc812d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2160 | `0x72c736` | **BRANCH** | `` | `(ram, 0x72c765, 1)` | Unconditional jump to target address |
| | | | | | |
| 2161 | `0x72c746` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81300, 4), (ram, 0xc81324, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2162 | `0x72c749` | **CBRANCH** | `` | `(ram, 0x72c759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2163 | `0x72c751` | **COPY** | `(ram, 0xc812d0, 4)` | `(ram, 0xc81300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2164 | `0x72c757` | **BRANCH** | `` | `(ram, 0x72c765, 1)` | Unconditional jump to target address |
| | | | | | |
| 2165 | `0x72c75f` | **COPY** | `(ram, 0xc812d0, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2166 | `0x72c765` | **MULTIEQUAL** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (ram, 0xc812d0, 4), (ram, 0xc812d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2167 | `0x72c773` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc812a8, 4), (ram, 0xc81308, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2168 | `0x72c776` | **CBRANCH** | `` | `(ram, 0x72c782, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2169 | `0x72c77d` | **COPY** | `(ram, 0xc812a8, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2170 | `0x72c782` | **MULTIEQUAL** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (ram, 0xc812a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2171 | `0x72c790` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc812a8, 4), (ram, 0xc81300, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2172 | `0x72c793` | **CBRANCH** | `` | `(ram, 0x72c7a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2173 | `0x72c79b` | **COPY** | `(ram, 0xc812a8, 4)` | `(ram, 0xc81300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2174 | `0x72c7a1` | **MULTIEQUAL** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (ram, 0xc812a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2175 | `0x72c7af` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc812a8, 4), (ram, 0xc81324, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 2176 | `0x72c7b2` | **CBRANCH** | `` | `(ram, 0x72c7c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2177 | `0x72c7ba` | **COPY** | `(ram, 0xc812a8, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2178 | `0x72c7c0` | **CALL** | `` | `(ram, 0x72a9a0, 8)` | Direct function call |
| 2179 | `0x72c7c0` | **INDIRECT** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x72c7c0` | **INDIRECT** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x72c7c0` | **INDIRECT** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2182 | `0x72c7c0` | **INDIRECT** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2183 | `0x72c7c0` | **INDIRECT** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2184 | `0x72c7c0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2185 | `0x72c7c0` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2186 | `0x72c7c0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2187 | `0x72c7c0` | **INDIRECT** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2188 | `0x72c7c0` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2189 | `0x72c7c0` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2190 | `0x72c7c0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2191 | `0x72c7c0` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2192 | `0x72c7c0` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2193 | `0x72c7c0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2194 | `0x72c7c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2195 | `0x72c7c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2196 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2197 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2198 | `0x72c7c0` | **MULTIEQUAL** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (ram, 0xc812a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2199 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2200 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2201 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2202 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2203 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2204 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2205 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2206 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2207 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2208 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2209 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2210 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2211 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2212 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(unique, 0x1000064d, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2213 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2214 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2215 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2216 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2217 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2218 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2219 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2220 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2221 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2222 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2223 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2224 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2225 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2226 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2227 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2228 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2229 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(unique, 0x100006ae, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2230 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc81440, 1)` | `(ram, 0xc81440, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2231 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc81444, 4)` | `(ram, 0xc81444, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| 2232 | `0x72c7c0` | **INDIRECT** | `(ram, 0xc81448, 4)` | `(ram, 0xc81448, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2233 | `0x72c7c7` | **COPY** | `(unique, 0x10000722, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2234 | `0x72c7c9` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2235 | `0x72c7c9` | **INDIRECT** | `(ram, 0x8d50d4, 4)` | `(ram, 0x8d50d4, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2236 | `0x72c7c9` | **INDIRECT** | `(ram, 0x8d50d8, 4)` | `(ram, 0x8d50d8, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2237 | `0x72c7c9` | **INDIRECT** | `(ram, 0x8d50dc, 4)` | `(ram, 0x8d50dc, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2238 | `0x72c7c9` | **INDIRECT** | `(ram, 0x8d50e0, 4)` | `(ram, 0x8d50e0, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2239 | `0x72c7c9` | **INDIRECT** | `(ram, 0x8d6078, 4)` | `(ram, 0x8d6078, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2240 | `0x72c7c9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2241 | `0x72c7c9` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2242 | `0x72c7c9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2243 | `0x72c7c9` | **INDIRECT** | `(ram, 0xb70150, 1)` | `(ram, 0xb70150, 1), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2244 | `0x72c7c9` | **INDIRECT** | `(ram, 0xb70152, 1)` | `(ram, 0xb70152, 1), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2245 | `0x72c7c9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2246 | `0x72c7c9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2247 | `0x72c7c9` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2248 | `0x72c7c9` | **INDIRECT** | `(ram, 0xb7c540, 2)` | `(ram, 0xb7c540, 2), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2249 | `0x72c7c9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2250 | `0x72c7c9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2251 | `0x72c7c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2252 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc7c714, 1)` | `(ram, 0xc7c714, 1), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2253 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812a8, 4)` | `(ram, 0xc812a8, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2254 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812bc, 4)` | `(ram, 0xc812bc, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2255 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812c0, 4)` | `(ram, 0xc812c0, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2256 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812c4, 4)` | `(ram, 0xc812c4, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2257 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812c8, 4)` | `(ram, 0xc812c8, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2258 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812cc, 1)` | `(ram, 0xc812cc, 1), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2259 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812cd, 1)` | `(ram, 0xc812cd, 1), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2260 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812d0, 4)` | `(ram, 0xc812d0, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2261 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812d8, 4)` | `(ram, 0xc812d8, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2262 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812dc, 4)` | `(ram, 0xc812dc, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2263 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812e0, 4)` | `(ram, 0xc812e0, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2264 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812e4, 4)` | `(ram, 0xc812e4, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2265 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812e8, 4)` | `(ram, 0xc812e8, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2266 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812ec, 4)` | `(ram, 0xc812ec, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2267 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2268 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812f4, 4)` | `(ram, 0xc812f4, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2269 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812f8, 4)` | `(ram, 0xc812f8, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2270 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc812fc, 4)` | `(ram, 0xc812fc, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2271 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2272 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2273 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2274 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2275 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc81310, 4)` | `(ram, 0xc81310, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2276 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc81318, 2)` | `(ram, 0xc81318, 2), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2277 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2278 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2279 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2280 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2281 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc81338, 4)` | `(ram, 0xc81338, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2282 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2283 | `0x72c7c9` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x12ff, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_4.md)