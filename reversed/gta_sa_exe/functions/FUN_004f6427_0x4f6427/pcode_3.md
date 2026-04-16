_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1490 | `0x4f70ec` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x4f70ec` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x4f70ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x4f70ec` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x4f70ec` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x4f70ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x4f70ec` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x4f70ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x4f70ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x4f70ec` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x4f70ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x4f70ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x4f70ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1503 | `0x4f70f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1504 | `0x4f70f4` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1505 | `0x4f70fa` | **INT_ADD** | `(unique, 0x10000b7a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1506 | `0x4f70fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1507 | `0x4f70fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1508 | `0x4f70fd` | **INT_ADD** | `(unique, 0x10000b7e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1509 | `0x4f70fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1510 | `0x4f70fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1511 | `0x4f7100` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1512 | `0x4f7102` | **CBRANCH** | `` | `(ram, 0x4f7109, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1513 | `0x4f7104` | **INT_ADD** | `(unique, 0x10000b86, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1514 | `0x4f7104` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1515 | `0x4f7107` | **BRANCH** | `` | `(ram, 0x4f710c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1516 | `0x4f7109` | **INT_ADD** | `(unique, 0x10000b82, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1517 | `0x4f7109` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1518 | `0x4f710c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1519 | `0x4f7124` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1520 | `0x4f712d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1521 | `0x4f712d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1522 | `0x4f7130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1523 | `0x4f7130` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1524 | `0x4f7142` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x13, 4), (const, 0x26, 4), (...` | Direct function call |
| 1525 | `0x4f7142` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x4f7142` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x4f7142` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x4f7142` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x4f7142` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x4f7142` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x4f7142` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x4f7142` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x4f7142` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x4f7142` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x4f7142` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x4f7142` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x4f7142` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x4f7142` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x4f7142` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x4f7142` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x4f7142` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x4f7142` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x4f7142` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x4f7142` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1545 | `0x4f714b` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1546 | `0x4f7153` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1547 | `0x4f715b` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x6b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1548 | `0x4f7164` | **BRANCH** | `` | `(ram, 0x4f748a, 1)` | Unconditional jump to target address |
| 1549 | `0x4f7164` | **COPY** | `(unique, 0x10000a20, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 1550 | `0x4f7164` | **COPY** | `(unique, 0x10000a4c, 2)` | `(stack, 0xffffffffffffffdc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1551 | `0x4f716f` | **INT_ADD** | `(unique, 0x10000b26, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6f, 4)` | Integer addition |
| 1552 | `0x4f716f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1553 | `0x4f716f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1554 | `0x4f716f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1555 | `0x4f717a` | **INT2FLOAT** | `(unique, 0x1000094f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1556 | `0x4f7183` | **FLOAT_ADD** | `(unique, 0x1000094b, 4)` | `(unique, 0x1000094f, 4), (ram, 0x8cc1b4, 4)` | Floating-point addition |
| | | | | | |
| 1557 | `0x4f718d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (const, 0x6f, 4), (register, 0x4, 4)` | Direct function call |
| 1558 | `0x4f718d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x4f718d` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x4f718d` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x4f718d` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x4f718d` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x4f718d` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x4f718d` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x4f718d` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x4f718d` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x4f718d` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x4f718d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x4f718d` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x4f718d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x4f718d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1572 | `0x4f718d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1573 | `0x4f718d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x4f718d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1575 | `0x4f718d` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1576 | `0x4f718d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x4f718d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x4f718d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1579 | `0x4f7192` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1580 | `0x4f7195` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1581 | `0x4f719b` | **INT_ADD** | `(unique, 0x10000b2a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1582 | `0x4f719b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1583 | `0x4f719b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1584 | `0x4f719e` | **INT_ADD** | `(unique, 0x10000b2e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1585 | `0x4f719e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1586 | `0x4f719e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1587 | `0x4f71a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1588 | `0x4f71a3` | **CBRANCH** | `` | `(ram, 0x4f71aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1589 | `0x4f71a5` | **INT_ADD** | `(unique, 0x10000b36, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1590 | `0x4f71a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1591 | `0x4f71a8` | **BRANCH** | `` | `(ram, 0x4f71ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 1592 | `0x4f71aa` | **INT_ADD** | `(unique, 0x10000b32, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1593 | `0x4f71aa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1594 | `0x4f71ad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1595 | `0x4f71c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1596 | `0x4f71ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1597 | `0x4f71ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1598 | `0x4f71d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1599 | `0x4f71d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1600 | `0x4f71e3` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x13, 4), (const, 0x26, 4), (...` | Direct function call |
| 1601 | `0x4f71e3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x4f71e3` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x4f71e3` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x4f71e3` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x4f71e3` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1606 | `0x4f71e3` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1607 | `0x4f71e3` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1608 | `0x4f71e3` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1609 | `0x4f71e3` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1610 | `0x4f71e3` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1611 | `0x4f71e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1612 | `0x4f71e3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x4f71e3` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x4f71e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x4f71e3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x4f71e3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x4f71e3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x4f71e3` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x4f71e3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x4f71e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1621 | `0x4f71ec` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1622 | `0x4f71f4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1623 | `0x4f71fc` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x6f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1624 | `0x4f7205` | **BRANCH** | `` | `(ram, 0x4f748a, 1)` | Unconditional jump to target address |
| 1625 | `0x4f7205` | **COPY** | `(unique, 0x10000a10, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 1626 | `0x4f7205` | **COPY** | `(unique, 0x10000a44, 2)` | `(stack, 0xffffffffffffffdc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1627 | `0x4f7210` | **INT_ADD** | `(unique, 0x10000ade, 4)` | `(ram, 0xbd00f8, 4), (const, 0x73, 4)` | Integer addition |
| 1628 | `0x4f7210` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1629 | `0x4f7210` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1630 | `0x4f7210` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ade, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1631 | `0x4f721b` | **INT2FLOAT** | `(unique, 0x1000077c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1632 | `0x4f7228` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (const, 0x73, 4), (register, 0x4, 4)` | Direct function call |
| 1633 | `0x4f7228` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x4f7228` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x4f7228` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x4f7228` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x4f7228` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x4f7228` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x4f7228` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x4f7228` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x4f7228` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x4f7228` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x4f7228` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x4f7228` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x4f7228` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x4f7228` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x4f7228` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x4f7228` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x4f7228` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x4f7228` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x4f7228` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x4f7228` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1653 | `0x4f722d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1654 | `0x4f7230` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1655 | `0x4f723f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x45, 4), (const, 0x28, 4)` | Direct function call |
| 1656 | `0x4f723f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x4f723f` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x4f723f` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x4f723f` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1660 | `0x4f723f` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1661 | `0x4f723f` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1662 | `0x4f723f` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x4f723f` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x4f723f` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x4f723f` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x4f723f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x4f723f` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x4f723f` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1669 | `0x4f723f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0x4f723f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0x4f723f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x4f723f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0x4f723f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0x4f723f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0x4f723f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1676 | `0x4f7244` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1677 | `0x4f7246` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1678 | `0x4f724c` | **INT_ADD** | `(unique, 0x10000ae2, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1679 | `0x4f724c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1680 | `0x4f724c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1681 | `0x4f724f` | **INT_ADD** | `(unique, 0x10000ae6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1682 | `0x4f724f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1683 | `0x4f724f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1684 | `0x4f7252` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1685 | `0x4f7254` | **CBRANCH** | `` | `(ram, 0x4f725b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1686 | `0x4f7256` | **INT_ADD** | `(unique, 0x10000aee, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1687 | `0x4f7256` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1688 | `0x4f7259` | **BRANCH** | `` | `(ram, 0x4f725e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1689 | `0x4f725b` | **INT_ADD** | `(unique, 0x10000aea, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1690 | `0x4f725b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000aea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1691 | `0x4f725e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1692 | `0x4f7276` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1693 | `0x4f727f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1694 | `0x4f727f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1695 | `0x4f7282` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1696 | `0x4f7282` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1697 | `0x4f7294` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x28, 4), (const, 0x4, 4), (r...` | Direct function call |
| 1698 | `0x4f7294` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x4f7294` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x4f7294` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x4f7294` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1702 | `0x4f7294` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1703 | `0x4f7294` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1704 | `0x4f7294` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1705 | `0x4f7294` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1706 | `0x4f7294` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1707 | `0x4f7294` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1708 | `0x4f7294` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1709 | `0x4f7294` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1710 | `0x4f7294` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1711 | `0x4f7294` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1712 | `0x4f7294` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1713 | `0x4f7294` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1714 | `0x4f7294` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1715 | `0x4f7294` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| 1716 | `0x4f7294` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1717 | `0x4f7299` | **INT_ADD** | `(unique, 0x10000af2, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1718 | `0x4f7299` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1719 | `0x4f7299` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1720 | `0x4f72a1` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1721 | `0x4f72a9` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1722 | `0x4f72b1` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1723 | `0x4f72b8` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x17200, 4)` | Direct function call |
| 1724 | `0x4f72b8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x4f72b8` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x4f72b8` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x4f72b8` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x4f72b8` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x4f72b8` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x4f72b8` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x4f72b8` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x4f72b8` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x4f72b8` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x4f72b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x4f72b8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x4f72b8` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x4f72b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x4f72b8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x4f72b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x4f72b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x4f72b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x4f72b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x4f72b8` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x4f72b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x4f72b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1746 | `0x4f72bd` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x73, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1747 | `0x4f72c5` | **BRANCH** | `` | `(ram, 0x4f7485, 1)` | Unconditional jump to target address |
| | | | | | |
| 1748 | `0x4f72cf` | **INT_ADD** | `(unique, 0x10000b0e, 4)` | `(ram, 0xbd00f8, 4), (const, 0x71, 4)` | Integer addition |
| 1749 | `0x4f72cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1750 | `0x4f72cf` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1751 | `0x4f72cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1752 | `0x4f72da` | **INT2FLOAT** | `(unique, 0x100007d8, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1753 | `0x4f72e7` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (const, 0x71, 4), (register, 0x4, 4)` | Direct function call |
| 1754 | `0x4f72e7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x4f72e7` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x4f72e7` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x4f72e7` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x4f72e7` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x4f72e7` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x4f72e7` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x4f72e7` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x4f72e7` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x4f72e7` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x4f72e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x4f72e7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x4f72e7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x4f72e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x4f72e7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x4f72e7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x4f72e7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x4f72e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x4f72e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1773 | `0x4f72ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1774 | `0x4f72ef` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1775 | `0x4f72fd` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (const, 0x72, 4), (register, 0x4, 4)` | Direct function call |
| 1776 | `0x4f72fd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x4f72fd` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x4f72fd` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x4f72fd` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x4f72fd` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x4f72fd` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1782 | `0x4f72fd` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1783 | `0x4f72fd` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1784 | `0x4f72fd` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1785 | `0x4f72fd` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1786 | `0x4f72fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x4f72fd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x4f72fd` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x4f72fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x4f72fd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x4f72fd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x4f72fd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x4f72fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x4f72fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1795 | `0x4f7302` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1796 | `0x4f7305` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1797 | `0x4f7317` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 1798 | `0x4f7317` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x4f7317` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x4f7317` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x4f7317` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x4f7317` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x4f7317` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x4f7317` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x4f7317` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x4f7317` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x4f7317` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x4f7317` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x4f7317` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x4f7317` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x4f7317` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x4f7317` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x4f7317` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x4f7317` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x4f7317` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x4f7317` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1817 | `0x4f731c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1818 | `0x4f731e` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1819 | `0x4f7324` | **INT_ADD** | `(unique, 0x10000b12, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1820 | `0x4f7324` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1821 | `0x4f7324` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1822 | `0x4f7327` | **INT_ADD** | `(unique, 0x10000b16, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1823 | `0x4f7327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1824 | `0x4f7327` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1825 | `0x4f732a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1826 | `0x4f732c` | **CBRANCH** | `` | `(ram, 0x4f7333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1827 | `0x4f732e` | **INT_ADD** | `(unique, 0x10000b1e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1828 | `0x4f732e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1829 | `0x4f7331` | **BRANCH** | `` | `(ram, 0x4f7336, 1)` | Unconditional jump to target address |
| | | | | | |
| 1830 | `0x4f7333` | **INT_ADD** | `(unique, 0x10000b1a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1831 | `0x4f7333` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1832 | `0x4f7336` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1833 | `0x4f734e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1834 | `0x4f7357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1835 | `0x4f7357` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1836 | `0x4f735a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1837 | `0x4f735a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1838 | `0x4f736c` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (const, 0x46, 4), (r...` | Direct function call |
| 1839 | `0x4f736c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x4f736c` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x4f736c` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x4f736c` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x4f736c` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x4f736c` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x4f736c` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x4f736c` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x4f736c` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x4f736c` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x4f736c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x4f736c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x4f736c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x4f736c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x4f736c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x4f736c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1855 | `0x4f736c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 1856 | `0x4f736c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1857 | `0x4f7371` | **INT_ADD** | `(unique, 0x10000b22, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1858 | `0x4f7371` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1859 | `0x4f7371` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1860 | `0x4f7379` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x3f0f5c29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1861 | `0x4f7381` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1862 | `0x4f7389` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1863 | `0x4f7391` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1864 | `0x4f7398` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x17200, 4)` | Direct function call |
| 1865 | `0x4f7398` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x4f7398` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x4f7398` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x4f7398` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x4f7398` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x4f7398` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x4f7398` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x4f7398` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x4f7398` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x4f7398` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x4f7398` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1876 | `0x4f7398` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1877 | `0x4f7398` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x4f7398` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x4f7398` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x4f7398` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x4f7398` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0x4f7398` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0x4f7398` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1884 | `0x4f7398` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x4f7398` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x4f7398` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1887 | `0x4f739d` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x71, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1888 | `0x4f73a5` | **BRANCH** | `` | `(ram, 0x4f7485, 1)` | Unconditional jump to target address |
| | | | | | |
| 1889 | `0x4f73af` | **INT_ADD** | `(unique, 0x10000af6, 4)` | `(ram, 0xbd00f8, 4), (const, 0x72, 4)` | Integer addition |
| 1890 | `0x4f73af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1891 | `0x4f73af` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1892 | `0x4f73af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1893 | `0x4f73ba` | **INT2FLOAT** | `(unique, 0x10000840, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1894 | `0x4f73c7` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (const, 0x71, 4), (register, 0x4, 4)` | Direct function call |
| 1895 | `0x4f73c7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x4f73c7` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x4f73c7` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x4f73c7` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x4f73c7` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x4f73c7` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x4f73c7` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x4f73c7` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x4f73c7` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x4f73c7` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1905 | `0x4f73c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x4f73c7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1907 | `0x4f73c7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x4f73c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1909 | `0x4f73c7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x4f73c7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1911 | `0x4f73c7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x4f73c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x4f73c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1914 | `0x4f73cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1915 | `0x4f73cf` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1916 | `0x4f73dd` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4ef570, 8), (const, 0x72, 4), (register, 0x4, 4)` | Direct function call |
| 1917 | `0x4f73dd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1918 | `0x4f73dd` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1919 | `0x4f73dd` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1920 | `0x4f73dd` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1921 | `0x4f73dd` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1922 | `0x4f73dd` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1923 | `0x4f73dd` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1924 | `0x4f73dd` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1925 | `0x4f73dd` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1926 | `0x4f73dd` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1927 | `0x4f73dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1928 | `0x4f73dd` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1929 | `0x4f73dd` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1930 | `0x4f73dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1931 | `0x4f73dd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1932 | `0x4f73dd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1933 | `0x4f73dd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1934 | `0x4f73dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| 1935 | `0x4f73dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1936 | `0x4f73e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1937 | `0x4f73e5` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1938 | `0x4f73f7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 1939 | `0x4f73f7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1940 | `0x4f73f7` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0x4f73f7` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1942 | `0x4f73f7` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0x4f73f7` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1944 | `0x4f73f7` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1945 | `0x4f73f7` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1946 | `0x4f73f7` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1947 | `0x4f73f7` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1948 | `0x4f73f7` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1949 | `0x4f73f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1950 | `0x4f73f7` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1951 | `0x4f73f7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1952 | `0x4f73f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1953 | `0x4f73f7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1954 | `0x4f73f7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1955 | `0x4f73f7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1956 | `0x4f73f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1957 | `0x4f73f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1958 | `0x4f73fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1959 | `0x4f73fe` | **CBRANCH** | `` | `(ram, 0x4f7494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1960 | `0x4f7404` | **INT_ADD** | `(unique, 0x10000afa, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1961 | `0x4f7404` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1962 | `0x4f7404` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000afa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1963 | `0x4f7407` | **INT_ADD** | `(unique, 0x10000afe, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1964 | `0x4f7407` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1965 | `0x4f7407` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000afe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1966 | `0x4f740a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1967 | `0x4f740c` | **CBRANCH** | `` | `(ram, 0x4f7413, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1968 | `0x4f740e` | **INT_ADD** | `(unique, 0x10000b06, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1969 | `0x4f740e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1970 | `0x4f7411` | **BRANCH** | `` | `(ram, 0x4f7416, 1)` | Unconditional jump to target address |
| | | | | | |
| 1971 | `0x4f7413` | **INT_ADD** | `(unique, 0x10000b02, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1972 | `0x4f7413` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1973 | `0x4f7416` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1974 | `0x4f742e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1975 | `0x4f7437` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1976 | `0x4f7437` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1977 | `0x4f743a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1978 | `0x4f743a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1979 | `0x4f744c` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (const, 0x46, 4), (r...` | Direct function call |
| 1980 | `0x4f744c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1981 | `0x4f744c` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x4f744c` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1983 | `0x4f744c` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1984 | `0x4f744c` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1985 | `0x4f744c` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1986 | `0x4f744c` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1987 | `0x4f744c` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1988 | `0x4f744c` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1989 | `0x4f744c` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1990 | `0x4f744c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1991 | `0x4f744c` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1992 | `0x4f744c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1993 | `0x4f744c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1994 | `0x4f744c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1995 | `0x4f744c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1996 | `0x4f744c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 1997 | `0x4f744c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1998 | `0x4f7451` | **INT_ADD** | `(unique, 0x10000b0a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1999 | `0x4f7451` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2000 | `0x4f7451` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2001 | `0x4f7459` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2002 | `0x4f7461` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2003 | `0x4f7469` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2004 | `0x4f7471` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2005 | `0x4f7478` | **CALL** | `` | `(ram, 0x4ef820, 8), (unique, 0x17200, 4)` | Direct function call |
| 2006 | `0x4f7478` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2007 | `0x4f7478` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2008 | `0x4f7478` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2009 | `0x4f7478` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2010 | `0x4f7478` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2011 | `0x4f7478` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2012 | `0x4f7478` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2013 | `0x4f7478` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2014 | `0x4f7478` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2015 | `0x4f7478` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2016 | `0x4f7478` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2017 | `0x4f7478` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0x4f7478` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x4f7478` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0x4f7478` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0x4f7478` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x4f7478` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2023 | `0x4f7478` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2024 | `0x4f7478` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2025 | `0x4f7478` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2026 | `0x4f7478` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 2027 | `0x4f7478` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2028 | `0x4f747d` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x72, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2029 | `0x4f748a` | **CALL** | `` | `(ram, 0x40a125, 8)` | Direct function call |
| 2030 | `0x4f748a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2031 | `0x4f748a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0x4f748a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2033 | `0x4f748a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2034 | `0x4f748a` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0x4f748a` | **COPY** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4)` | Direct copy/assignment of a value |
| 2036 | `0x4f748a` | **MULTIEQUAL** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (ram, 0x8cbd74, 4), (ram, 0x8cbd74, 4...` | SSA phi-node: merge values from multiple contro... |
| 2037 | `0x4f748a` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0x4f748a` | **COPY** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4)` | Direct copy/assignment of a value |
| 2039 | `0x4f748a` | **MULTIEQUAL** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (ram, 0x8cbd78, 4), (ram, 0x8cbd78, 4...` | SSA phi-node: merge values from multiple contro... |
| 2040 | `0x4f748a` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0x4f748a` | **COPY** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4)` | Direct copy/assignment of a value |
| 2042 | `0x4f748a` | **MULTIEQUAL** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (ram, 0x8cbd7c, 4), (ram, 0x8cbd7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2043 | `0x4f748a` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0x4f748a` | **COPY** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4)` | Direct copy/assignment of a value |
| 2045 | `0x4f748a` | **MULTIEQUAL** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (ram, 0x8cc1b4, 4), (ram, 0x8cc1b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2046 | `0x4f748a` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0x4f748a` | **COPY** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4)` | Direct copy/assignment of a value |
| 2048 | `0x4f748a` | **MULTIEQUAL** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (ram, 0x8cc1b8, 4), (ram, 0x8cc1b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2049 | `0x4f748a` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0x4f748a` | **COPY** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4)` | Direct copy/assignment of a value |
| 2051 | `0x4f748a` | **MULTIEQUAL** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (ram, 0x8cc1bc, 4), (ram, 0x8cc1bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2052 | `0x4f748a` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2053 | `0x4f748a` | **COPY** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4)` | Direct copy/assignment of a value |
| 2054 | `0x4f748a` | **MULTIEQUAL** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (ram, 0xb6b9c8, 4), (ram, 0xb6b9c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2055 | `0x4f748a` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0x4f748a` | **COPY** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4)` | Direct copy/assignment of a value |
| 2057 | `0x4f748a` | **MULTIEQUAL** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (ram, 0xb6bac0, 4), (ram, 0xb6bac0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x4f748a` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2059 | `0x4f748a` | **COPY** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4)` | Direct copy/assignment of a value |
| 2060 | `0x4f748a` | **MULTIEQUAL** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (ram, 0xb6bac4, 4), (ram, 0xb6bac4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2061 | `0x4f748a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x4f748a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2063 | `0x4f748a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2064 | `0x4f748a` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2065 | `0x4f748a` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 2066 | `0x4f748a` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x4f748a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2068 | `0x4f748a` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 2069 | `0x4f748a` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2070 | `0x4f748a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2071 | `0x4f748a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2072 | `0x4f748a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2073 | `0x4f748a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2074 | `0x4f748a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 2075 | `0x4f748a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2076 | `0x4f748a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2077 | `0x4f748a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2078 | `0x4f748a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2079 | `0x4f748a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2080 | `0x4f748a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2081 | `0x4f748a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2082 | `0x4f748a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000a10, 4), (unique, 0x10000a14, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2083 | `0x4f748a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2084 | `0x4f748a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2085 | `0x4f748a` | **INDIRECT** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2086 | `0x4f748a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd6, 2)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2087 | `0x4f748a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2088 | `0x4f748a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(unique, 0x10000a44, 2), (unique, 0x10000a46, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2089 | `0x4f748a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x4f748a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2091 | `0x4f7494` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2092 | `0x4f7494` | **MULTIEQUAL** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (ram, 0x8cbd74, 4), (ram, 0x8cbd74, 4...` | SSA phi-node: merge values from multiple contro... |
| 2093 | `0x4f7494` | **MULTIEQUAL** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (ram, 0x8cbd78, 4), (ram, 0x8cbd78, 4...` | SSA phi-node: merge values from multiple contro... |
| 2094 | `0x4f7494` | **MULTIEQUAL** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (ram, 0x8cbd7c, 4), (ram, 0x8cbd7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2095 | `0x4f7494` | **MULTIEQUAL** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (ram, 0x8cc1b4, 4), (ram, 0x8cc1b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2096 | `0x4f7494` | **MULTIEQUAL** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (ram, 0x8cc1b8, 4), (ram, 0x8cc1b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2097 | `0x4f7494` | **MULTIEQUAL** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (ram, 0x8cc1bc, 4), (ram, 0x8cc1bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2098 | `0x4f7494` | **MULTIEQUAL** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (ram, 0xb6b9c8, 4), (ram, 0xb6b9c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2099 | `0x4f7494` | **MULTIEQUAL** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (ram, 0xb6bac0, 4), (ram, 0xb6bac0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2100 | `0x4f7494` | **MULTIEQUAL** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (ram, 0xb6bac4, 4), (ram, 0xb6bac4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2101 | `0x4f7494` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2102 | `0x4f7494` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2103 | `0x4f7494` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2104 | `0x4f7494` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2105 | `0x4f7494` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 2106 | `0x4f7494` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2107 | `0x4f7494` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2108 | `0x4f749f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2109 | `0x4f749f` | **MULTIEQUAL** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (ram, 0x8cbd74, 4), (ram, 0x8cbd74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2110 | `0x4f749f` | **MULTIEQUAL** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (ram, 0x8cbd78, 4), (ram, 0x8cbd78, 4)` | SSA phi-node: merge values from multiple contro... |
| 2111 | `0x4f749f` | **MULTIEQUAL** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (ram, 0x8cbd7c, 4), (ram, 0x8cbd7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2112 | `0x4f749f` | **MULTIEQUAL** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (ram, 0x8cc1b4, 4), (ram, 0x8cc1b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2113 | `0x4f749f` | **MULTIEQUAL** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (ram, 0x8cc1b8, 4), (ram, 0x8cc1b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2114 | `0x4f749f` | **MULTIEQUAL** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (ram, 0x8cc1bc, 4), (ram, 0x8cc1bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2115 | `0x4f749f` | **MULTIEQUAL** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (ram, 0xb6b9c8, 4), (ram, 0xb6b9c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2116 | `0x4f749f` | **MULTIEQUAL** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (ram, 0xb6bac0, 4), (ram, 0xb6bac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2117 | `0x4f749f` | **MULTIEQUAL** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (ram, 0xb6bac4, 4), (ram, 0xb6bac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2118 | `0x4f749f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2119 | `0x4f749f` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2120 | `0x4f749f` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2121 | `0x4f749f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2122 | `0x4f749f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2123 | `0x4f749f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 2124 | `0x4f749f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2125 | `0x4f749f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2126 | `0x4f74a3` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 2127 | `0x4f74a3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2128 | `0x4f74a3` | **INDIRECT** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x4f74a3` | **INDIRECT** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2130 | `0x4f74a3` | **INDIRECT** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2131 | `0x4f74a3` | **INDIRECT** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2132 | `0x4f74a3` | **INDIRECT** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2133 | `0x4f74a3` | **INDIRECT** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2134 | `0x4f74a3` | **INDIRECT** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2135 | `0x4f74a3` | **INDIRECT** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2136 | `0x4f74a3` | **INDIRECT** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2137 | `0x4f74a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2138 | `0x4f74a3` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2139 | `0x4f74a3` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2140 | `0x4f74a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2141 | `0x4f74a3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2142 | `0x4f74a3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2143 | `0x4f74a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 2144 | `0x4f74a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2145 | `0x4f74b1` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2146 | `0x4f74bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2147 | `0x4f74bf` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 2148 | `0x4f74bf` | **COPY** | `(ram, 0x8cbd74, 4)` | `(ram, 0x8cbd74, 4)` | Direct copy/assignment of a value |
| 2149 | `0x4f74bf` | **COPY** | `(ram, 0x8cbd78, 4)` | `(ram, 0x8cbd78, 4)` | Direct copy/assignment of a value |
| 2150 | `0x4f74bf` | **COPY** | `(ram, 0x8cbd7c, 4)` | `(ram, 0x8cbd7c, 4)` | Direct copy/assignment of a value |
| 2151 | `0x4f74bf` | **COPY** | `(ram, 0x8cc1b4, 4)` | `(ram, 0x8cc1b4, 4)` | Direct copy/assignment of a value |
| 2152 | `0x4f74bf` | **COPY** | `(ram, 0x8cc1b8, 4)` | `(ram, 0x8cc1b8, 4)` | Direct copy/assignment of a value |
| 2153 | `0x4f74bf` | **COPY** | `(ram, 0x8cc1bc, 4)` | `(ram, 0x8cc1bc, 4)` | Direct copy/assignment of a value |
| 2154 | `0x4f74bf` | **COPY** | `(ram, 0xb6b9c8, 4)` | `(ram, 0xb6b9c8, 4)` | Direct copy/assignment of a value |
| 2155 | `0x4f74bf` | **COPY** | `(ram, 0xb6bac0, 4)` | `(ram, 0xb6bac0, 4)` | Direct copy/assignment of a value |
| 2156 | `0x4f74bf` | **COPY** | `(ram, 0xb6bac4, 4)` | `(ram, 0xb6bac4, 4)` | Direct copy/assignment of a value |
| 2157 | `0x4f74bf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2158 | `0x4f74bf` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 2159 | `0x4f74bf` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 2160 | `0x4f74bf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |