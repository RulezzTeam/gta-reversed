_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1474 | `0x7910aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1475 | `0x7910ad` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1476 | `0x7910ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1477 | `0x7910ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1478 | `0x7910b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1479 | `0x7910b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1480 | `0x7910b3` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1481 | `0x7910b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1482 | `0x7910b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1483 | `0x7910b6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1484 | `0x7910b6` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1485 | `0x7910b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1486 | `0x7910b6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1487 | `0x7910b9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1488 | `0x7910b9` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1489 | `0x7910b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1490 | `0x7910b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1491 | `0x7910bc` | **INT_ADD** | `(unique, 0x100006fb, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1492 | `0x7910bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1493 | `0x7910bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1494 | `0x7910bf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1495 | `0x7910bf` | **INT_ADD** | `(unique, 0x100006ff, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1496 | `0x7910bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1497 | `0x7910bf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1498 | `0x7910c2` | **INT_ADD** | `(unique, 0x10000703, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1499 | `0x7910c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1500 | `0x7910c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000703, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1501 | `0x7910c5` | **INT_ADD** | `(unique, 0x10000707, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1502 | `0x7910c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1503 | `0x7910c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000707, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1504 | `0x7910c8` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1505 | `0x7910c9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1506 | `0x7910c9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1507 | `0x7910c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1508 | `0x7910cc` | **CBRANCH** | `` | `(ram, 0x791092, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1509 | `0x7910d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785569, 8)` | Direct function call |
| 1510 | `0x7910d5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x7910d5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x7910d5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x7910d5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x7910d5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x7910d5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x7910d5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x7910d5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x7910d5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x7910d5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x7910d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x7910d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x7910d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x7910d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x7910d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x7910d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x7910d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1527 | `0x7910da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1528 | `0x7910dc` | **CBRANCH** | `` | `(ram, 0x791143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1529 | `0x7910e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78721d, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 1530 | `0x7910e5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x7910e5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x7910e5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x7910e5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x7910e5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1535 | `0x7910e5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1536 | `0x7910e5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1537 | `0x7910e5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x7910e5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x7910e5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x7910e5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x7910e5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x7910e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x7910e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x7910e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1545 | `0x7910e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| 1546 | `0x7910e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1547 | `0x7910ea` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1548 | `0x7910ec` | **CBRANCH** | `` | `(ram, 0x791425, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1549 | `0x7910f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1550 | `0x7910f4` | **CBRANCH** | `` | `(ram, 0x7910f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1551 | `0x7910f6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1552 | `0x7910f9` | **LOAD** | `(unique, 0x10000613, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1553 | `0x7910f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x7910f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1555 | `0x7910f9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1556 | `0x7910fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1557 | `0x7910fe` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1558 | `0x7910fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1559 | `0x7910fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1560 | `0x791101` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1561 | `0x791101` | **INT_ADD** | `(unique, 0x1000061b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1562 | `0x791101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1563 | `0x791101` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000061b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1564 | `0x791104` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1565 | `0x791104` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1566 | `0x791104` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1567 | `0x791107` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1568 | `0x791109` | **CBRANCH** | `` | `(ram, 0x791358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1569 | `0x79110f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1570 | `0x79110f` | **INT_ADD** | `(unique, 0x10000623, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1571 | `0x79110f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1572 | `0x79110f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000623, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1573 | `0x791114` | **INT_ADD** | `(unique, 0x10000627, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1574 | `0x791114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1575 | `0x791114` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1576 | `0x791114` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1577 | `0x791117` | **CBRANCH** | `` | `(ram, 0x791136, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1578 | `0x791119` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1579 | `0x791119` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1580 | `0x791119` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1581 | `0x79111c` | **INT_ADD** | `(unique, 0x1000062f, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1582 | `0x79111c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1583 | `0x79111c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1584 | `0x79111f` | **LOAD** | `(unique, 0x10000633, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1585 | `0x79111f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1586 | `0x79111f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1587 | `0x791122` | **INT_ADD** | `(unique, 0x10000637, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1588 | `0x791122` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1589 | `0x791122` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1590 | `0x791125` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1591 | `0x791127` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1592 | `0x791127` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1593 | `0x791127` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1594 | `0x791127` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1595 | `0x79112a` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1596 | `0x79112a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1597 | `0x79112a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1598 | `0x79112d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1599 | `0x79112d` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1600 | `0x79112d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1601 | `0x79112d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1602 | `0x791130` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1603 | `0x791130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1604 | `0x791130` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1605 | `0x791133` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1606 | `0x791133` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1607 | `0x791133` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1608 | `0x791136` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1609 | `0x791138` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1610 | `0x791138` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1611 | `0x79113b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1612 | `0x79113b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1613 | `0x79113e` | **BRANCH** | `` | `(ram, 0x791358, 1)` | Unconditional jump to target address |
| | | | | | |
| 1614 | `0x791143` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1615 | `0x791143` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x33000004, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1616 | `0x791149` | **CBRANCH** | `` | `(ram, 0x791358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1617 | `0x79114f` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1618 | `0x79114f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1619 | `0x79114f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1620 | `0x791152` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1621 | `0x791156` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1622 | `0x79115d` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1623 | `0x791160` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1624 | `0x791163` | **LOAD** | `(unique, 0x10000527, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1625 | `0x791163` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1626 | `0x791163` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1627 | `0x791166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1628 | `0x791168` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1629 | `0x791168` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1630 | `0x791168` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1631 | `0x791168` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1632 | `0x79116b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1633 | `0x79116b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1634 | `0x79116e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1635 | `0x79116e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1636 | `0x791171` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1637 | `0x791171` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1638 | `0x791171` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1639 | `0x791171` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1640 | `0x791174` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1641 | `0x791174` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1642 | `0x791174` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1643 | `0x791174` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1644 | `0x79117a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1645 | `0x79117f` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1646 | `0x79117f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1647 | `0x79117f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1648 | `0x791182` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1649 | `0x791182` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1650 | `0x791182` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1651 | `0x791182` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1652 | `0x791185` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1653 | `0x791185` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1654 | `0x791185` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1655 | `0x791185` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1656 | `0x791185` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1657 | `0x791189` | **CBRANCH** | `` | `(ram, 0x791224, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1658 | `0x79118f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1659 | `0x79118f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1660 | `0x79118f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1661 | `0x791193` | **CBRANCH** | `` | `(ram, 0x791224, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1662 | `0x791199` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000054f, 4)` | Load value from memory address |
| 1663 | `0x791199` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1664 | `0x791199` | **CAST** | `(unique, 0x1000054f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1665 | `0x7911a4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 1666 | `0x7911a7` | **CBRANCH** | `` | `(ram, 0x79121a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1667 | `0x7911ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1668 | `0x7911ae` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1669 | `0x7911ae` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1670 | `0x7911ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1671 | `0x7911ae` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1672 | `0x7911b1` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1673 | `0x7911b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1674 | `0x7911b1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1675 | `0x7911b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1676 | `0x7911b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1677 | `0x7911b5` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1678 | `0x7911bc` | **CBRANCH** | `` | `(ram, 0x791237, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1679 | `0x7911c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1680 | `0x7911c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1681 | `0x7911c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1682 | `0x7911c5` | **CBRANCH** | `` | `(ram, 0x791237, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1683 | `0x7911c7` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000055b, 4)` | Load value from memory address |
| 1684 | `0x7911c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1685 | `0x7911c7` | **CAST** | `(unique, 0x1000055b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1686 | `0x7911d2` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 1687 | `0x7911d5` | **CBRANCH** | `` | `(ram, 0x79121e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1688 | `0x7911da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1689 | `0x7911dc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1690 | `0x7911dc` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1691 | `0x7911dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1692 | `0x7911dc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1693 | `0x7911df` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1694 | `0x7911df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1695 | `0x7911df` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1696 | `0x7911df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1697 | `0x7911df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1698 | `0x7911e3` | **CBRANCH** | `` | `(ram, 0x791237, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1699 | `0x7911e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1700 | `0x7911e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1701 | `0x7911e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1702 | `0x7911ec` | **CBRANCH** | `` | `(ram, 0x791237, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1703 | `0x7911f2` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000567, 4)` | Load value from memory address |
| 1704 | `0x7911f2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 1705 | `0x7911f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1706 | `0x7911f2` | **CAST** | `(unique, 0x10000567, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1707 | `0x7911fa` | **CBRANCH** | `` | `(ram, 0x791205, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1708 | `0x7911fc` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1709 | `0x791203` | **BRANCH** | `` | `(ram, 0x79125e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1710 | `0x791207` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000056b, 4)` | Load value from memory address |
| 1711 | `0x791207` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point inequality comparison |
| 1712 | `0x791207` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1713 | `0x791207` | **CAST** | `(unique, 0x1000056b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1714 | `0x79120f` | **CBRANCH** | `` | `(ram, 0x791237, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1715 | `0x791211` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1716 | `0x791218` | **BRANCH** | `` | `(ram, 0x79125e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1717 | `0x79121a` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1718 | `0x79121e` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1719 | `0x79121e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1720 | `0x791222` | **BRANCH** | `` | `(ram, 0x79125e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1721 | `0x791224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1722 | `0x791224` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1723 | `0x791227` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1724 | `0x791227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1725 | `0x791227` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1726 | `0x79122a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1727 | `0x79122a` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1728 | `0x79122a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1729 | `0x79122a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1730 | `0x79122d` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 1731 | `0x79122d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1732 | `0x79122d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1733 | `0x79122d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1734 | `0x791231` | **CBRANCH** | `` | `(ram, 0x791237, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1735 | `0x791233` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1736 | `0x791237` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1737 | `0x791237` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1738 | `0x791237` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1739 | `0x79123a` | **INT_ADD** | `(unique, 0x1000056f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1740 | `0x79123a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1741 | `0x79123a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1742 | `0x79123d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1743 | `0x79123d` | **INT_ADD** | `(unique, 0x10000573, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1744 | `0x79123d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1745 | `0x79123d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000573, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1746 | `0x791240` | **INT_ADD** | `(unique, 0x10000577, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 1747 | `0x791240` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1748 | `0x791240` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1749 | `0x791240` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000577, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1750 | `0x791244` | **CBRANCH** | `` | `(ram, 0x79124a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1751 | `0x791246` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1752 | `0x79124a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1753 | `0x79124a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1754 | `0x79124e` | **CBRANCH** | `` | `(ram, 0x791358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1755 | `0x791254` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1756 | `0x791258` | **CBRANCH** | `` | `(ram, 0x791358, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1757 | `0x79125e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1758 | `0x79125e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1759 | `0x79125e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1760 | `0x791260` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1761 | `0x791260` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1762 | `0x791260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1763 | `0x791260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1764 | `0x791260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x791260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x791260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x791260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x791260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x791260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x791260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x791260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x791260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x791260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x791260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x791260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x791260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x791260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1778 | `0x791260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1779 | `0x791260` | **PTRSUB** | `(unique, 0x10000473, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 1780 | `0x791260` | **INT_ADD** | `(unique, 0x1000057f, 4)` | `(unique, 0x1000057b, 4), (register, 0xc, 4)` | Integer addition |
| 1781 | `0x791260` | **CAST** | `(unique, 0x1000057b, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| 1782 | `0x791260` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000057f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1783 | `0x791264` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1784 | `0x791267` | **CBRANCH** | `` | `(ram, 0x7912cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1785 | `0x791269` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1786 | `0x79126a` | **CBRANCH** | `` | `(ram, 0x791294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1787 | `0x79126c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1788 | `0x79126d` | **CBRANCH** | `` | `(ram, 0x79128d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1789 | `0x79126f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1790 | `0x791270` | **CBRANCH** | `` | `(ram, 0x791305, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1791 | `0x791276` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1792 | `0x791276` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1793 | `0x791279` | **INT_ADD** | `(unique, 0x100005c3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1794 | `0x791279` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1795 | `0x791279` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1796 | `0x79127c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1797 | `0x79127c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x79127c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1799 | `0x79127f` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1800 | `0x79127f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1801 | `0x79127f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1802 | `0x791282` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 1803 | `0x791282` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1804 | `0x791282` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1805 | `0x791285` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1806 | `0x791285` | **INT_ADD** | `(unique, 0x100005cf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1807 | `0x791285` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1808 | `0x791285` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1809 | `0x791288` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1810 | `0x791288` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1811 | `0x791288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1812 | `0x79128b` | **BRANCH** | `` | `(ram, 0x791305, 1)` | Unconditional jump to target address |
| | | | | | |
| 1813 | `0x79128d` | **LOAD** | `(unique, 0x100005bf, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1814 | `0x79128d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1815 | `0x79128d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1816 | `0x791290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1817 | `0x791292` | **BRANCH** | `` | `(ram, 0x79127c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1818 | `0x791294` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1819 | `0x791298` | **CBRANCH** | `` | `(ram, 0x7912bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1820 | `0x7912a5` | **INT_ADD** | `(unique, 0x1000059f, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 1821 | `0x7912a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1822 | `0x7912a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1823 | `0x7912aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1824 | `0x7912aa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x7912aa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x7912aa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x7912aa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x7912aa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x7912aa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x7912aa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x7912aa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x7912aa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x7912aa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x7912aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x7912aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x7912aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x7912aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x7912aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x7912aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x7912aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1020, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1841 | `0x7912af` | **INT_ADD** | `(unique, 0x100005a3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1842 | `0x7912af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1843 | `0x7912af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1844 | `0x7912b2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1845 | `0x7912b2` | **INT_ADD** | `(unique, 0x100005a7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1846 | `0x7912b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1847 | `0x7912b2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1848 | `0x7912b8` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1849 | `0x7912b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1850 | `0x7912b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1851 | `0x7912bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1852 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1853 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1854 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1855 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1856 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1857 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1858 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1859 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1860 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1861 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1862 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1863 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1864 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1865 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1866 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1867 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1868 | `0x7912bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1869 | `0x7912bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1870 | `0x7912be` | **INT_ADD** | `(unique, 0x100005af, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1871 | `0x7912be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1872 | `0x7912be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1873 | `0x7912c1` | **INT_ADD** | `(unique, 0x100005b3, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 1874 | `0x7912c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1875 | `0x7912c1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1876 | `0x7912c4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1877 | `0x7912c4` | **INT_ADD** | `(unique, 0x100005b7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1878 | `0x7912c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1879 | `0x7912c4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1880 | `0x7912ca` | **BRANCH** | `` | `(ram, 0x791302, 1)` | Unconditional jump to target address |
| 1881 | `0x7912ca` | **COPY** | `(unique, 0x100004e7, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1882 | `0x7912cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1883 | `0x7912d0` | **CBRANCH** | `` | `(ram, 0x7912f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1884 | `0x7912dd` | **INT_ADD** | `(unique, 0x10000583, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 1885 | `0x7912dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1886 | `0x7912dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1887 | `0x7912e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1888 | `0x7912e2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x7912e2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x7912e2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x7912e2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x7912e2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1893 | `0x7912e2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1894 | `0x7912e2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1895 | `0x7912e2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1896 | `0x7912e2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1897 | `0x7912e2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1898 | `0x7912e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x7912e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1900 | `0x7912e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1901 | `0x7912e2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1902 | `0x7912e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1903 | `0x7912e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x7912e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1905 | `0x7912e7` | **INT_ADD** | `(unique, 0x10000587, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1906 | `0x7912e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1907 | `0x7912e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1908 | `0x7912ea` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1909 | `0x7912ea` | **INT_ADD** | `(unique, 0x1000058b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1910 | `0x7912ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1911 | `0x7912ea` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1912 | `0x7912f0` | **INT_ADD** | `(unique, 0x1000058f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1913 | `0x7912f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1914 | `0x7912f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1915 | `0x7912f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1916 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1917 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1918 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1919 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1922 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1923 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1924 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1926 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1928 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1930 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1932 | `0x7912f3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1933 | `0x7912f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1934 | `0x7912f6` | **INT_ADD** | `(unique, 0x10000593, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1935 | `0x7912f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1936 | `0x7912f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1937 | `0x7912f9` | **INT_ADD** | `(unique, 0x10000597, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 1938 | `0x7912f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1939 | `0x7912f9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1940 | `0x7912fc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1941 | `0x7912fc` | **INT_ADD** | `(unique, 0x1000059b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1942 | `0x7912fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1943 | `0x7912fc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000059b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1944 | `0x7912ff` | **COPY** | `(unique, 0x100004e3, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1945 | `0x791302` | **INT_ADD** | `(unique, 0x100005bb, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1946 | `0x791302` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1947 | `0x791302` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1948 | `0x791302` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100004e7, 4), (unique, 0x100004e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1949 | `0x791302` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1950 | `0x791302` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1951 | `0x791302` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1952 | `0x791302` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1953 | `0x791302` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1954 | `0x791302` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1955 | `0x791302` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1956 | `0x791302` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1957 | `0x791302` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1958 | `0x791302` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1959 | `0x791302` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1960 | `0x791302` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1961 | `0x791302` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1962 | `0x791302` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1963 | `0x791302` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1964 | `0x791302` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1965 | `0x791302` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1966 | `0x791302` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1967 | `0x791305` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1968 | `0x791305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1969 | `0x791305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1970 | `0x791305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1971 | `0x791305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1972 | `0x791305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1973 | `0x791305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1974 | `0x791305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1975 | `0x791305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1976 | `0x791305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1977 | `0x791305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1978 | `0x791305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1979 | `0x791305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1980 | `0x791305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1981 | `0x791305` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1982 | `0x791305` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1983 | `0x791305` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1984 | `0x791305` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1985 | `0x791305` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1986 | `0x791308` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1987 | `0x791308` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1988 | `0x791308` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1989 | `0x79130b` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 1990 | `0x79130b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1991 | `0x79130b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1992 | `0x79130e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1993 | `0x79130e` | **INT_ADD** | `(unique, 0x100005df, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1994 | `0x79130e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1995 | `0x79130e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1996 | `0x791311` | **INT_ADD** | `(unique, 0x100005e3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1997 | `0x791311` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1998 | `0x791311` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1999 | `0x791314` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2000 | `0x791314` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2001 | `0x791314` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2002 | `0x791314` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2003 | `0x791317` | **INT_ADD** | `(unique, 0x100005eb, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 2004 | `0x791317` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2005 | `0x791317` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2006 | `0x791317` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2007 | `0x79131b` | **CBRANCH** | `` | `(ram, 0x79133b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2008 | `0x79131d` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 2009 | `0x79131d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2010 | `0x79131d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2011 | `0x791320` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 2012 | `0x791320` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2013 | `0x791320` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2014 | `0x791323` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2015 | `0x791323` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2016 | `0x791326` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2017 | `0x791326` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2018 | `0x791326` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2019 | `0x791329` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 2020 | `0x791329` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2021 | `0x791329` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2022 | `0x79132c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2023 | `0x79132c` | **INT_ADD** | `(unique, 0x100005ff, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2024 | `0x79132c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2025 | `0x79132c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2026 | `0x79132f` | **INT_ADD** | `(unique, 0x10000603, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 2027 | `0x79132f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2028 | `0x79132f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000603, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2029 | `0x791332` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2030 | `0x791332` | **INT_ADD** | `(unique, 0x10000607, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2031 | `0x791332` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2032 | `0x791332` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2033 | `0x791335` | **INT_ADD** | `(unique, 0x1000060b, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 2034 | `0x791335` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2035 | `0x791335` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2036 | `0x791338` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 2037 | `0x791338` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2038 | `0x791338` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2039 | `0x79133b` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2040 | `0x79133e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2041 | `0x791341` | **CBRANCH** | `` | `(ram, 0x791260, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2042 | `0x791347` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2043 | `0x791347` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2044 | `0x791347` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2045 | `0x791347` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2046 | `0x791347` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2047 | `0x791347` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2048 | `0x791347` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2049 | `0x791347` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2050 | `0x791347` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2051 | `0x791347` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2052 | `0x791347` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2053 | `0x791347` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2054 | `0x791347` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2055 | `0x791347` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2056 | `0x791347` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2057 | `0x791347` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2058 | `0x791347` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2059 | `0x791349` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2060 | `0x791349` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2061 | `0x79134c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2062 | `0x79134c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2063 | `0x79134f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| 2064 | `0x79134f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2065 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2066 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2067 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2068 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2069 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2070 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2071 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2072 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2073 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2074 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2075 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2076 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2077 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2078 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2079 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2080 | `0x79134f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2081 | `0x791351` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2082 | `0x791358` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2083 | `0x791358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2084 | `0x791358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2085 | `0x791358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2086 | `0x791358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2087 | `0x791358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2088 | `0x791358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2089 | `0x791358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2090 | `0x791358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2091 | `0x791358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2092 | `0x791358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2093 | `0x791358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2094 | `0x791358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2095 | `0x791358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2096 | `0x791358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2097 | `0x791358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2098 | `0x791358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2099 | `0x791358` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2100 | `0x791358` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2101 | `0x79135b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2102 | `0x79135d` | **CBRANCH** | `` | `(ram, 0x791402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2103 | `0x791363` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2104 | `0x791367` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2105 | `0x791369` | **CBRANCH** | `` | `(ram, 0x7913a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2106 | `0x79136b` | **LOAD** | `(unique, 0x10000937, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2107 | `0x79136b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2108 | `0x79136b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000937, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2109 | `0x79136e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2110 | `0x79136e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2111 | `0x79136e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2112 | `0x791370` | **INT_ADD** | `(unique, 0x1000093b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2113 | `0x791370` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2114 | `0x791370` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000093b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2115 | `0x791373` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2116 | `0x791373` | **INT_ADD** | `(unique, 0x1000093f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2117 | `0x791373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2118 | `0x791373` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000093f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2119 | `0x791376` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2120 | `0x791376` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2121 | `0x791379` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000283, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2122 | `0x791379` | **INT_AND** | `(unique, 0x10000283, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 2123 | `0x79137c` | **CBRANCH** | `` | `(ram, 0x7913a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2124 | `0x79137e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2125 | `0x791380` | **INT_ADD** | `(unique, 0x10000943, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2126 | `0x791380` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2127 | `0x791380` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000943, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2128 | `0x791383` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2129 | `0x791383` | **INT_ADD** | `(unique, 0x10000947, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2130 | `0x791383` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2131 | `0x791383` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000947, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2132 | `0x791386` | **INT_ADD** | `(unique, 0x1000094b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2133 | `0x791386` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2134 | `0x791386` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 2135 | `0x791386` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2136 | `0x791386` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2137 | `0x79138a` | **CBRANCH** | `` | `(ram, 0x7913a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2138 | `0x79138c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000287, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2139 | `0x79138c` | **INT_AND** | `(unique, 0x10000287, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 2140 | `0x79138f` | **CBRANCH** | `` | `(ram, 0x7913a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2141 | `0x791391` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000028b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2142 | `0x791391` | **INT_AND** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 2143 | `0x791394` | **CBRANCH** | `` | `(ram, 0x7913a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2144 | `0x791396` | **INT_ADD** | `(unique, 0x10000953, 4)` | `(unique, 0x1000094f, 4), (const, 0x1, 4)` | Integer addition |
| 2145 | `0x791396` | **CAST** | `(unique, 0x1000094f, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 2146 | `0x791396` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000953, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2147 | `0x79139c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2148 | `0x79139f` | **LOAD** | `(unique, 0x10000957, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2149 | `0x79139f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 2150 | `0x79139f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2151 | `0x79139f` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000957, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2152 | `0x7913a2` | **CBRANCH** | `` | `(ram, 0x79136e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2153 | `0x7913a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2154 | `0x7913a7` | **LOAD** | `(unique, 0x1000095b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2155 | `0x7913a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 2156 | `0x7913a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2157 | `0x7913a7` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000095b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2158 | `0x7913aa` | **CBRANCH** | `` | `(ram, 0x791402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2159 | `0x7913af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2160 | `0x7913b2` | **CBRANCH** | `` | `(ram, 0x7913d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2161 | `0x7913bf` | **INT_ADD** | `(unique, 0x1000095f, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 2162 | `0x7913bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2163 | `0x7913bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2164 | `0x7913c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 2165 | `0x7913c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x7913c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x7913c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x7913c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x7913c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x7913c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x7913c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x7913c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x7913c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x7913c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2175 | `0x7913c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2176 | `0x7913c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2177 | `0x7913c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2178 | `0x7913c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2179 | `0x7913c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2180 | `0x7913c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 2181 | `0x7913c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2182 | `0x7913c9` | **INT_ADD** | `(unique, 0x10000963, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2183 | `0x7913c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2184 | `0x7913c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000963, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2185 | `0x7913cc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2186 | `0x7913cc` | **INT_ADD** | `(unique, 0x10000967, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2187 | `0x7913cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2188 | `0x7913cc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000967, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2189 | `0x7913d2` | **INT_ADD** | `(unique, 0x1000096b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 2190 | `0x7913d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 2191 | `0x7913d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2192 | `0x7913d5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2193 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2194 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2195 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2196 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2197 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2198 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2199 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2200 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2201 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2202 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2203 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2204 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2205 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2206 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2207 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2208 | `0x7913d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2209 | `0x7913d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2210 | `0x7913d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2211 | `0x7913da` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2212 | `0x7913da` | **CBRANCH** | `` | `(ram, 0x7913f1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2213 | `0x7913dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2214 | `0x7913dc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2215 | `0x7913dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2216 | `0x7913df` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2217 | `0x7913df` | **INT_ADD** | `(unique, 0x1000096f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2218 | `0x7913df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2219 | `0x7913df` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000096f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2220 | `0x7913e2` | **INT_ADD** | `(unique, 0x10000973, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2221 | `0x7913e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2222 | `0x7913e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000973, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2223 | `0x7913e5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2224 | `0x7913e5` | **INT_ADD** | `(unique, 0x10000977, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2225 | `0x7913e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2226 | `0x7913e5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000977, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2227 | `0x7913e8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2228 | `0x7913e9` | **INT_ADD** | `(unique, 0x1000097b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 2229 | `0x7913e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 2230 | `0x7913e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2231 | `0x7913ec` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2232 | `0x7913ec` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 2233 | `0x7913ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2234 | `0x7913ef` | **CBRANCH** | `` | `(ram, 0x7913dc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2235 | `0x7913f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 2236 | `0x7913f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2237 | `0x7913f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2238 | `0x7913f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2239 | `0x7913f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_4.md)