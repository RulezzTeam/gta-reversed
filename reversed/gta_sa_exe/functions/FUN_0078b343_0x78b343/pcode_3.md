_Part 3 of 6_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1457 | `0x78babb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1458 | `0x78babb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1459 | `0x78babb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1460 | `0x78babb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1461 | `0x78babf` | **CBRANCH** | `` | `(ram, 0x78bc27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1462 | `0x78bac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1463 | `0x78bac8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1464 | `0x78bac8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1465 | `0x78bacc` | **CBRANCH** | `` | `(ram, 0x78bc27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1466 | `0x78bad2` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10001144, 4)` | Load value from memory address |
| 1467 | `0x78bad2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1468 | `0x78bad2` | **CAST** | `(unique, 0x10001144, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1469 | `0x78bad5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than |
| | | | | | |
| 1470 | `0x78bae0` | **CBRANCH** | `` | `(ram, 0x78bc27, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1471 | `0x78bae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1472 | `0x78bae6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x78bae6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1474 | `0x78bae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1475 | `0x78bae9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1476 | `0x78baec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 1477 | `0x78baec` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10001148, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1478 | `0x78baec` | **CAST** | `(unique, 0x10001148, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1479 | `0x78baef` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1480 | `0x78baef` | **INT_ADD** | `(unique, 0x1000114c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1481 | `0x78baef` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1482 | `0x78baef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1483 | `0x78baef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000114c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1484 | `0x78baf2` | **CBRANCH** | `` | `(ram, 0x78bb33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1485 | `0x78baf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1486 | `0x78baf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1487 | `0x78baf7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10001150, 4)` | Integer addition |
| 1488 | `0x78baf7` | **CAST** | `(unique, 0x10001150, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1489 | `0x78baf9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1490 | `0x78baf9` | **INT_ADD** | `(unique, 0x10001154, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1491 | `0x78baf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1492 | `0x78baf9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1493 | `0x78bafc` | **INT_ADD** | `(unique, 0x10001158, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1494 | `0x78bafc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1495 | `0x78bafc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1496 | `0x78baff` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1497 | `0x78bb02` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000115c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1498 | `0x78bb02` | **INT_ADD** | `(unique, 0x10001160, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1499 | `0x78bb02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1500 | `0x78bb02` | **CAST** | `(unique, 0x1000115c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1501 | `0x78bb02` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1502 | `0x78bb05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1503 | `0x78bb07` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1504 | `0x78bb0a` | **INT_ADD** | `(unique, 0x10001164, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1505 | `0x78bb0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1506 | `0x78bb0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1507 | `0x78bb0d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1508 | `0x78bb0d` | **INT_ADD** | `(unique, 0x10001168, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1509 | `0x78bb0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1510 | `0x78bb0d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1511 | `0x78bb10` | **INT_ADD** | `(unique, 0x1000116c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1512 | `0x78bb10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1513 | `0x78bb10` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1514 | `0x78bb10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1515 | `0x78bb10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000116c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1516 | `0x78bb14` | **CBRANCH** | `` | `(ram, 0x78bb33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1517 | `0x78bb19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1518 | `0x78bb19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1519 | `0x78bb19` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1520 | `0x78bb1d` | **CBRANCH** | `` | `(ram, 0x78bb33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1521 | `0x78bb1f` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10001170, 4)` | Load value from memory address |
| 1522 | `0x78bb1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1523 | `0x78bb1f` | **CAST** | `(unique, 0x10001170, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1524 | `0x78bb22` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point inequality comparison |
| | | | | | |
| 1525 | `0x78bb2d` | **CBRANCH** | `` | `(ram, 0x78bc47, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1526 | `0x78bb33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x78bb33` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1528 | `0x78bb36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1529 | `0x78bb38` | **INT_ADD** | `(unique, 0x10001174, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1530 | `0x78bb38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1531 | `0x78bb38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1532 | `0x78bb3b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1533 | `0x78bb3b` | **INT_ADD** | `(unique, 0x10001178, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1534 | `0x78bb3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1535 | `0x78bb3b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1536 | `0x78bb3e` | **INT_ADD** | `(unique, 0x1000117c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1537 | `0x78bb3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1538 | `0x78bb3e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1539 | `0x78bb3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1540 | `0x78bb3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000117c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1541 | `0x78bb42` | **CBRANCH** | `` | `(ram, 0x78bc27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1542 | `0x78bb4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1543 | `0x78bb4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1544 | `0x78bb4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1545 | `0x78bb4f` | **CBRANCH** | `` | `(ram, 0x78bc27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1546 | `0x78bb55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1547 | `0x78bb55` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1548 | `0x78bb58` | **INT_ADD** | `(unique, 0x10001180, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1549 | `0x78bb58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1550 | `0x78bb58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1551 | `0x78bb5b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1552 | `0x78bb5b` | **INT_ADD** | `(unique, 0x10001184, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1553 | `0x78bb5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1554 | `0x78bb5b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1555 | `0x78bb5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1556 | `0x78bb60` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1557 | `0x78bb65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x50000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1558 | `0x78bb6a` | **CBRANCH** | `` | `(ram, 0x78bc27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1559 | `0x78bb70` | **LOAD** | `(unique, 0x10001188, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1560 | `0x78bb70` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1561 | `0x78bb70` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1562 | `0x78bb73` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1563 | `0x78bb77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1564 | `0x78bb79` | **CBRANCH** | `` | `(ram, 0x78bb94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1565 | `0x78bb7b` | **LOAD** | `(unique, 0x1000118c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1566 | `0x78bb7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1567 | `0x78bb7b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000118c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1568 | `0x78bb7e` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1569 | `0x78bb81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x78bb81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1571 | `0x78bb84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd0, 4)` | Load value from memory address |
| 1572 | `0x78bb84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1573 | `0x78bb86` | **CBRANCH** | `` | `(ram, 0x78bb94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1574 | `0x78bb88` | **INT_ADD** | `(unique, 0x10001194, 4)` | `(unique, 0x10001190, 4), (const, 0x1, 4)` | Integer addition |
| 1575 | `0x78bb88` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1576 | `0x78bb88` | **CAST** | `(unique, 0x10001190, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 1577 | `0x78bb88` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1578 | `0x78bb8b` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1579 | `0x78bb8b` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1580 | `0x78bb8f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1581 | `0x78bb92` | **CBRANCH** | `` | `(ram, 0x78bb81, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1582 | `0x78bb94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x78bb94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1584 | `0x78bb97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1585 | `0x78bb97` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1586 | `0x78bb9a` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10001198, 4), (unique, 0x1000119c, 4)` | Integer addition |
| 1587 | `0x78bb9a` | **CAST** | `(unique, 0x10001198, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1588 | `0x78bb9a` | **CAST** | `(unique, 0x1000119c, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1589 | `0x78bb9c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1590 | `0x78bb9c` | **INT_ADD** | `(unique, 0x100011a0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1591 | `0x78bb9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1592 | `0x78bb9c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1593 | `0x78bb9f` | **INT_ADD** | `(unique, 0x100011a4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1594 | `0x78bb9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1595 | `0x78bb9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1596 | `0x78bba2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1597 | `0x78bba2` | **INT_ADD** | `(unique, 0x100011a8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1598 | `0x78bba2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1599 | `0x78bba2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1600 | `0x78bba8` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1601 | `0x78bbab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1602 | `0x78bbab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1603 | `0x78bbae` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 1604 | `0x78bbae` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100011ac, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1605 | `0x78bbae` | **CAST** | `(unique, 0x100011ac, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1606 | `0x78bbb1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1607 | `0x78bbb1` | **INT_ADD** | `(unique, 0x100011b0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1608 | `0x78bbb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1609 | `0x78bbb1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1610 | `0x78bbb4` | **INT_ADD** | `(unique, 0x100011b4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1611 | `0x78bbb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1612 | `0x78bbb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1613 | `0x78bbb7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1614 | `0x78bbb7` | **INT_ADD** | `(unique, 0x100011b8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1615 | `0x78bbb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1616 | `0x78bbb7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1617 | `0x78bbbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100011bc, 4)` | Load value from memory address |
| 1618 | `0x78bbbd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 1619 | `0x78bbbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1620 | `0x78bbbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1621 | `0x78bbbd` | **CAST** | `(unique, 0x100011bc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1622 | `0x78bbc1` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1623 | `0x78bbc4` | **CBRANCH** | `` | `(ram, 0x78bbcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1624 | `0x78bbc6` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1625 | `0x78bbca` | **BRANCH** | `` | `(ram, 0x78bbfa, 1)` | Unconditional jump to target address |
| | | | | | |
| 1626 | `0x78bbcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1627 | `0x78bbce` | **INT_ADD** | `(unique, 0x100011c0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1628 | `0x78bbce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1629 | `0x78bbce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1630 | `0x78bbd1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1631 | `0x78bbd1` | **INT_ADD** | `(unique, 0x100011c4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1632 | `0x78bbd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1633 | `0x78bbd1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1634 | `0x78bbd4` | **INT_ADD** | `(unique, 0x100011c8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1635 | `0x78bbd4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1636 | `0x78bbd4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1637 | `0x78bbd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1638 | `0x78bbd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1639 | `0x78bbd8` | **CBRANCH** | `` | `(ram, 0x78bc24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1640 | `0x78bbda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1641 | `0x78bbda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1642 | `0x78bbda` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1643 | `0x78bbde` | **CBRANCH** | `` | `(ram, 0x78bc24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1644 | `0x78bbe0` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100011cc, 4)` | Load value from memory address |
| 1645 | `0x78bbe0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1646 | `0x78bbe0` | **CAST** | `(unique, 0x100011cc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1647 | `0x78bbeb` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 1648 | `0x78bbee` | **CBRANCH** | `` | `(ram, 0x78bc24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1649 | `0x78bbf3` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1650 | `0x78bbfa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100011d0, 4)` | Load value from memory address |
| 1651 | `0x78bbfa` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 1652 | `0x78bbfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1653 | `0x78bbfa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x78bbfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1655 | `0x78bbfa` | **CAST** | `(unique, 0x100011d0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1656 | `0x78bbfe` | **CBRANCH** | `` | `(ram, 0x78bc68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1657 | `0x78bc00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1658 | `0x78bc02` | **INT_ADD** | `(unique, 0x100011d4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1659 | `0x78bc02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1660 | `0x78bc02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1661 | `0x78bc05` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1662 | `0x78bc05` | **INT_ADD** | `(unique, 0x100011d8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1663 | `0x78bc05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1664 | `0x78bc05` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1665 | `0x78bc08` | **INT_ADD** | `(unique, 0x100011dc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1666 | `0x78bc08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1667 | `0x78bc08` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 1668 | `0x78bc08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1669 | `0x78bc08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1670 | `0x78bc0c` | **CBRANCH** | `` | `(ram, 0x78bc24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1671 | `0x78bc0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1672 | `0x78bc0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1673 | `0x78bc0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1674 | `0x78bc12` | **CBRANCH** | `` | `(ram, 0x78bc24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1675 | `0x78bc14` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100011e0, 4)` | Load value from memory address |
| 1676 | `0x78bc14` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1677 | `0x78bc14` | **CAST** | `(unique, 0x100011e0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1678 | `0x78bc1f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xaa00, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 1679 | `0x78bc22` | **CBRANCH** | `` | `(ram, 0x78bc6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1680 | `0x78bc27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x78bc27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x78bc27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x78bc27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1684 | `0x78bc2a` | **INT_ADD** | `(unique, 0x10001228, 4)` | `(unique, 0x10001224, 4), (register, 0xc, 4)` | Integer addition |
| 1685 | `0x78bc2a` | **CAST** | `(unique, 0x10001224, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 1686 | `0x78bc2a` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1687 | `0x78bc30` | **INT_ADD** | `(unique, 0x10001230, 4)` | `(unique, 0x1000122c, 4), (const, 0x1, 4)` | Integer addition |
| 1688 | `0x78bc30` | **CAST** | `(unique, 0x1000122c, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 1689 | `0x78bc30` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1690 | `0x78bc33` | **INT_ADD** | `(unique, 0x10001238, 4)` | `(unique, 0x10001234, 4), (unique, 0x1000110c, 4)` | Integer addition |
| 1691 | `0x78bc33` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1692 | `0x78bc33` | **CAST** | `(unique, 0x10001234, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 1693 | `0x78bc33` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1694 | `0x78bc39` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1695 | `0x78bc3c` | **CBRANCH** | `` | `(ram, 0x78ba91, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1696 | `0x78bc4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001210, 4), (unique, 0x17...` | Store value to memory address |
| 1697 | `0x78bc4a` | **CAST** | `(unique, 0x10001210, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1698 | `0x78bc4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1699 | `0x78bc4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1700 | `0x78bc4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1701 | `0x78bc4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1702 | `0x78bc52` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10001214, 4)` | Integer addition |
| 1703 | `0x78bc52` | **CAST** | `(unique, 0x10001214, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1704 | `0x78bc54` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1705 | `0x78bc54` | **INT_ADD** | `(unique, 0x10001218, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1706 | `0x78bc54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1707 | `0x78bc54` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1708 | `0x78bc57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1709 | `0x78bc57` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1710 | `0x78bc5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1711 | `0x78bc5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1712 | `0x78bc60` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 1713 | `0x78bc60` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000121c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1714 | `0x78bc60` | **CAST** | `(unique, 0x1000121c, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1715 | `0x78bc63` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1716 | `0x78bc63` | **INT_ADD** | `(unique, 0x10001220, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1717 | `0x78bc63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1718 | `0x78bc63` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1719 | `0x78bc66` | **BRANCH** | `` | `(ram, 0x78bccc, 1)` | Unconditional jump to target address |
| | | | | | |
| 1720 | `0x78bc68` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1721 | `0x78bc6c` | **BRANCH** | `` | `(ram, 0x78bc75, 1)` | Unconditional jump to target address |
| | | | | | |
| 1722 | `0x78bc6e` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1723 | `0x78bc75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1724 | `0x78bc75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1725 | `0x78bc75` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1726 | `0x78bc7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1727 | `0x78bc7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1728 | `0x78bc7e` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100011e4, 4), (unique, 0x17200, 4)` | Integer addition |
| 1729 | `0x78bc7e` | **CAST** | `(unique, 0x100011e4, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1730 | `0x78bc80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1731 | `0x78bc84` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1732 | `0x78bc84` | **INT_ADD** | `(unique, 0x100011e8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1733 | `0x78bc84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1734 | `0x78bc84` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1735 | `0x78bc87` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1736 | `0x78bc8d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 1737 | `0x78bc8d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x100011ec, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1738 | `0x78bc8d` | **CAST** | `(unique, 0x100011ec, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1739 | `0x78bc90` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1740 | `0x78bc90` | **INT_ADD** | `(unique, 0x100011f0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1741 | `0x78bc90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1742 | `0x78bc90` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1743 | `0x78bc93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1744 | `0x78bc93` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1745 | `0x78bc99` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100011f4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1746 | `0x78bc99` | **INT_ADD** | `(unique, 0x100011f8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1747 | `0x78bc99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1748 | `0x78bc99` | **CAST** | `(unique, 0x100011f4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 1749 | `0x78bc99` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1750 | `0x78bc9f` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1751 | `0x78bca2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100011fc, 4), (unique, 0x17...` | Store value to memory address |
| 1752 | `0x78bca2` | **CAST** | `(unique, 0x100011fc, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1753 | `0x78bca4` | **CBRANCH** | `` | `(ram, 0x78bca9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1754 | `0x78bca4` | **COPY** | `(unique, 0x10000c40, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1755 | `0x78bca6` | **COPY** | `(unique, 0x10000c44, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1756 | `0x78bca9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1757 | `0x78bca9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c40, 4), (unique, 0x10000c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x78bca9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1759 | `0x78bcac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1760 | `0x78bcac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1761 | `0x78bcaf` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10001200, 4)` | Integer addition |
| 1762 | `0x78bcaf` | **CAST** | `(unique, 0x10001200, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1763 | `0x78bcb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1764 | `0x78bcb5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1765 | `0x78bcb5` | **INT_ADD** | `(unique, 0x10001204, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1766 | `0x78bcb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 4)` | Store value to memory address |
| 1767 | `0x78bcb5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1768 | `0x78bcbb` | **CBRANCH** | `` | `(ram, 0x78bcc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1769 | `0x78bcbb` | **COPY** | `(unique, 0x10000c38, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1770 | `0x78bcbd` | **COPY** | `(unique, 0x10000c3c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1771 | `0x78bcc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1772 | `0x78bcc0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000c38, 4), (unique, 0x10000c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x78bcc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1774 | `0x78bcc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1775 | `0x78bcc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1776 | `0x78bcc6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 1777 | `0x78bcc6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10001208, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1778 | `0x78bcc6` | **CAST** | `(unique, 0x10001208, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1779 | `0x78bcc9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1780 | `0x78bcc9` | **INT_ADD** | `(unique, 0x1000120c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1781 | `0x78bcc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1782 | `0x78bcc9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000120c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1783 | `0x78bccc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1784 | `0x78bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1785 | `0x78bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1786 | `0x78bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1787 | `0x78bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1788 | `0x78bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1789 | `0x78bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1790 | `0x78bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1791 | `0x78bcd3` | **INT_ADD** | `(unique, 0x10001240, 4)` | `(unique, 0x1000123c, 4), (const, 0x1, 4)` | Integer addition |
| 1792 | `0x78bcd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1793 | `0x78bcd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1794 | `0x78bcd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1795 | `0x78bcd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1796 | `0x78bcd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1797 | `0x78bcd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1798 | `0x78bcd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1799 | `0x78bcd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1800 | `0x78bcd3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1801 | `0x78bcd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1802 | `0x78bcd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1803 | `0x78bcd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1804 | `0x78bcd3` | **CAST** | `(unique, 0x1000123c, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 1805 | `0x78bcd3` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10001240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1806 | `0x78bcd4` | **LOAD** | `(unique, 0x10001244, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1807 | `0x78bcd4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1808 | `0x78bcd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1809 | `0x78bcd4` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1810 | `0x78bcd7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1811 | `0x78bcda` | **CBRANCH** | `` | `(ram, 0x78b979, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1812 | `0x78bce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1813 | `0x78bce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1814 | `0x78bce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1815 | `0x78bce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1816 | `0x78bce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1817 | `0x78bce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1818 | `0x78bce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1819 | `0x78bce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1820 | `0x78bce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1821 | `0x78bce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1822 | `0x78bce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1823 | `0x78bce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1824 | `0x78bce0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1825 | `0x78bce0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1826 | `0x78bce0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1827 | `0x78bce2` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1828 | `0x78bce7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x14000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1829 | `0x78bcec` | **CBRANCH** | `` | `(ram, 0x78bfdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1830 | `0x78bcf2` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1831 | `0x78bcf6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1832 | `0x78bcfa` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1833 | `0x78bcfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1834 | `0x78bcfe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1835 | `0x78bcfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1836 | `0x78bd02` | **CBRANCH** | `` | `(ram, 0x78bfdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1837 | `0x78bd08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1838 | `0x78bd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1839 | `0x78bd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1840 | `0x78bd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1841 | `0x78bd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1842 | `0x78bd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1843 | `0x78bd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1844 | `0x78bd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1845 | `0x78bd08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1846 | `0x78bd08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1847 | `0x78bd08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1848 | `0x78bd08` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1849 | `0x78bd0e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10001248, 4), (const, 0x4, 4)` | Integer multiplication |
| 1850 | `0x78bd0e` | **INT_ADD** | `(unique, 0x1000124c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1851 | `0x78bd0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1852 | `0x78bd0e` | **CAST** | `(unique, 0x10001248, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 1853 | `0x78bd0e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000124c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1854 | `0x78bd11` | **INT_ADD** | `(unique, 0x10001250, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1855 | `0x78bd11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1856 | `0x78bd11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1857 | `0x78bd14` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1858 | `0x78bd14` | **INT_ADD** | `(unique, 0x10001254, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1859 | `0x78bd14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1860 | `0x78bd14` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1861 | `0x78bd17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1862 | `0x78bd19` | **INT_ADD** | `(unique, 0x10001258, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1863 | `0x78bd19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1864 | `0x78bd19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1865 | `0x78bd1c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1866 | `0x78bd1c` | **INT_ADD** | `(unique, 0x1000125c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1867 | `0x78bd1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1868 | `0x78bd1c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000125c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1869 | `0x78bd1f` | **INT_ADD** | `(unique, 0x10001260, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1870 | `0x78bd1f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1871 | `0x78bd1f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1872 | `0x78bd1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1873 | `0x78bd1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1874 | `0x78bd23` | **CBRANCH** | `` | `(ram, 0x78beab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1875 | `0x78bd29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1876 | `0x78bd29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1877 | `0x78bd29` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1878 | `0x78bd2d` | **CBRANCH** | `` | `(ram, 0x78beab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1879 | `0x78bd33` | **INT_ADD** | `(unique, 0x10001264, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1880 | `0x78bd33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1881 | `0x78bd33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1882 | `0x78bd36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1883 | `0x78bd36` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1884 | `0x78bd39` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1885 | `0x78bd39` | **INT_ADD** | `(unique, 0x10001268, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1886 | `0x78bd39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1887 | `0x78bd39` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1888 | `0x78bd3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1889 | `0x78bd3e` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1890 | `0x78bd44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1891 | `0x78bd4d` | **CBRANCH** | `` | `(ram, 0x78beab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1892 | `0x78bd53` | **LOAD** | `(unique, 0x1000126c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1893 | `0x78bd53` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1894 | `0x78bd53` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000126c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1895 | `0x78bd56` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1896 | `0x78bd5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1897 | `0x78bd5c` | **CBRANCH** | `` | `(ram, 0x78bd77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1898 | `0x78bd5e` | **LOAD** | `(unique, 0x10001270, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1899 | `0x78bd5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1900 | `0x78bd5e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1901 | `0x78bd61` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1902 | `0x78bd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1903 | `0x78bd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1904 | `0x78bd67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001274, 4)` | Load value from memory address |
| 1905 | `0x78bd67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 1906 | `0x78bd67` | **CAST** | `(unique, 0x10001274, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1907 | `0x78bd69` | **CBRANCH** | `` | `(ram, 0x78bd77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1908 | `0x78bd6b` | **INT_ADD** | `(unique, 0x1000127c, 4)` | `(unique, 0x10001278, 4), (const, 0x1, 4)` | Integer addition |
| 1909 | `0x78bd6b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1910 | `0x78bd6b` | **CAST** | `(unique, 0x10001278, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 1911 | `0x78bd6b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000127c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1912 | `0x78bd6e` | **INT_ADD** | `(unique, 0x10001284, 4)` | `(unique, 0x10001280, 4), (const, 0x4, 4)` | Integer addition |
| 1913 | `0x78bd6e` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1914 | `0x78bd6e` | **CAST** | `(unique, 0x10001280, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 1915 | `0x78bd6e` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1916 | `0x78bd72` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1917 | `0x78bd75` | **CBRANCH** | `` | `(ram, 0x78bd64, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1918 | `0x78bd77` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1919 | `0x78bd77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0x78bd77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1921 | `0x78bd7b` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1922 | `0x78bd82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1923 | `0x78bd82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1924 | `0x78bd82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0x78bd82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1926 | `0x78bd82` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0x78bd82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1928 | `0x78bd82` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0x78bd82` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1930 | `0x78bd85` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10001288, 4)` | Integer multiplication |
| 1931 | `0x78bd85` | **CAST** | `(unique, 0x10001288, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1932 | `0x78bd89` | **INT_ADD** | `(unique, 0x10001290, 4)` | `(register, 0x4, 4), (unique, 0x1000128c, 4)` | Integer addition |
| 1933 | `0x78bd89` | **CAST** | `(unique, 0x1000128c, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 1934 | `0x78bd89` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10001290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1935 | `0x78bd8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1936 | `0x78bd8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1937 | `0x78bd8f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1938 | `0x78bd8f` | **INT_ADD** | `(unique, 0x10001294, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1939 | `0x78bd8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1940 | `0x78bd8f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1941 | `0x78bd92` | **INT_ADD** | `(unique, 0x10001298, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1942 | `0x78bd92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1943 | `0x78bd92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1944 | `0x78bd95` | **INT_ADD** | `(unique, 0x1000129c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1945 | `0x78bd95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1946 | `0x78bd95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000129c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1947 | `0x78bd98` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1948 | `0x78bd9b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100012a0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1949 | `0x78bd9b` | **INT_ADD** | `(unique, 0x100012a4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1950 | `0x78bd9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1951 | `0x78bd9b` | **CAST** | `(unique, 0x100012a0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 1952 | `0x78bd9b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1953 | `0x78bd9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1954 | `0x78bda0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1955 | `0x78bda0` | **INT_ADD** | `(unique, 0x100012a8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1956 | `0x78bda0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1957 | `0x78bda0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1958 | `0x78bda3` | **INT_ADD** | `(unique, 0x100012ac, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1959 | `0x78bda3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1960 | `0x78bda3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1961 | `0x78bda3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1962 | `0x78bda3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1963 | `0x78bda7` | **CBRANCH** | `` | `(ram, 0x78be9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1964 | `0x78bdad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1965 | `0x78bdad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1966 | `0x78bdad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1967 | `0x78bdb1` | **CBRANCH** | `` | `(ram, 0x78be9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1968 | `0x78bdb7` | **INT_ADD** | `(unique, 0x100012b0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1969 | `0x78bdb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1970 | `0x78bdb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1971 | `0x78bdba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1972 | `0x78bdba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1973 | `0x78bdbd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1974 | `0x78bdbd` | **INT_ADD** | `(unique, 0x100012b4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1975 | `0x78bdbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1976 | `0x78bdbd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1977 | `0x78bdc0` | **LOAD** | `(unique, 0x10000c30, 8)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1978 | `0x78bdc2` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x100012b8, 8), (const, 0xff000000, 8)` | Bitwise AND |
| 1979 | `0x78bdc2` | **CAST** | `(unique, 0x100012b8, 8)` | `(unique, 0x10000c30, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1980 | `0x78bdc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x15000000, 8)` | Integer equality comparison (==) |
| | | | | | |
| 1981 | `0x78bdce` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1982 | `0x78bdd1` | **CBRANCH** | `` | `(ram, 0x78be9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1983 | `0x78bdd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1984 | `0x78bdd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1985 | `0x78bdd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1986 | `0x78bddb` | **CBRANCH** | `` | `(ram, 0x78be3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1987 | `0x78bddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1988 | `0x78bddd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1989 | `0x78bde3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100012c0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1990 | `0x78bde3` | **INT_ADD** | `(unique, 0x100012c4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1991 | `0x78bde3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1992 | `0x78bde3` | **CAST** | `(unique, 0x100012c0, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 1993 | `0x78bde3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1994 | `0x78bde6` | **INT_ADD** | `(unique, 0x100012c8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1995 | `0x78bde6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1996 | `0x78bde6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1997 | `0x78bde9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1998 | `0x78bde9` | **INT_ADD** | `(unique, 0x100012cc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1999 | `0x78bde9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2000 | `0x78bde9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2001 | `0x78bdec` | **INT_ADD** | `(unique, 0x100012d0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 2002 | `0x78bdec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2003 | `0x78bdec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2004 | `0x78bdef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2005 | `0x78bdef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2006 | `0x78bdf2` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 2007 | `0x78bdf4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 2008 | `0x78bdf9` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2009 | `0x78bdfe` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 2010 | `0x78bdfe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2011 | `0x78be00` | **CBRANCH** | `` | `(ram, 0x78be14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2012 | `0x78be00` | **COPY** | `(unique, 0x10000c48, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2013 | `0x78be02` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2014 | `0x78be07` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 2015 | `0x78be07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2016 | `0x78be09` | **CBRANCH** | `` | `(ram, 0x78be14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2017 | `0x78be09` | **COPY** | `(unique, 0x10000c4c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2018 | `0x78be0b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2019 | `0x78be10` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 2020 | `0x78be10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2021 | `0x78be12` | **CBRANCH** | `` | `(ram, 0x78be16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2022 | `0x78be12` | **COPY** | `(unique, 0x10000c50, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2023 | `0x78be14` | **MULTIEQUAL** | `(unique, 0x10000c54, 4)` | `(unique, 0x10000c48, 4), (unique, 0x10000c4c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2024 | `0x78be14` | **COPY** | `(register, 0xc, 4)` | `(unique, 0x10000c54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2025 | `0x78be16` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2026 | `0x78be18` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 2027 | `0x78be1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2028 | `0x78be20` | **CBRANCH** | `` | `(ram, 0x78be34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2029 | `0x78be22` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xf1ffffff, 4)` | Bitwise AND |
| | | | | | |
| 2030 | `0x78be28` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 2031 | `0x78be2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 2032 | `0x78be2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2033 | `0x78be2d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2034 | `0x78be3a` | **INT_ADD** | `(unique, 0x100012d4, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 2035 | `0x78be3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2036 | `0x78be3a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 2037 | `0x78be3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2038 | `0x78be3a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2039 | `0x78be3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2040 | `0x78be41` | **CBRANCH** | `` | `(ram, 0x78be9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2041 | `0x78be43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2042 | `0x78be43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2043 | `0x78be43` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2044 | `0x78be47` | **CBRANCH** | `` | `(ram, 0x78be9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2045 | `0x78be4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2046 | `0x78be4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2047 | `0x78be4f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100012d8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2048 | `0x78be4f` | **INT_ADD** | `(unique, 0x100012dc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2049 | `0x78be4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2050 | `0x78be4f` | **CAST** | `(unique, 0x100012d8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 2051 | `0x78be4f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2052 | `0x78be52` | **INT_ADD** | `(unique, 0x100012e0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2053 | `0x78be52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2054 | `0x78be52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2055 | `0x78be55` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2056 | `0x78be55` | **INT_ADD** | `(unique, 0x100012e4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2057 | `0x78be55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2058 | `0x78be55` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100012e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2059 | `0x78be58` | **INT_ADD** | `(unique, 0x100012e8, 4)` | `(unique, 0x17200, 4), (const, 0x1b, 4)` | Integer addition |
| 2060 | `0x78be58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2061 | `0x78be58` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 2062 | `0x78be58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2063 | `0x78be58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2064 | `0x78be5c` | **CBRANCH** | `` | `(ram, 0x78be9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2065 | `0x78be5e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2066 | `0x78be60` | **INT_ADD** | `(unique, 0x100012f0, 4)` | `(unique, 0x100012ec, 4), (const, 0xc, 4)` | Integer addition |
| 2067 | `0x78be60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2068 | `0x78be60` | **CAST** | `(unique, 0x100012ec, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2069 | `0x78be60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2070 | `0x78be63` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2071 | `0x78be63` | **CBRANCH** | `` | `(ram, 0x78be7f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2072 | `0x78be65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100012f4, 4)` | Load value from memory address |
| 2073 | `0x78be65` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 2074 | `0x78be65` | **CAST** | `(unique, 0x100012f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2075 | `0x78be68` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2076 | `0x78be6b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2077 | `0x78be6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2078 | `0x78be6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100012f8, 4)` | Load value from memory address |
| 2079 | `0x78be6e` | **CAST** | `(unique, 0x100012f8, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2080 | `0x78be70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2081 | `0x78be73` | **CBRANCH** | `` | `(ram, 0x78be7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2082 | `0x78be75` | **INT_ADD** | `(unique, 0x10001300, 4)` | `(unique, 0x100012fc, 4), (const, 0x4, 4)` | Integer addition |
| 2083 | `0x78be75` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2084 | `0x78be75` | **CAST** | `(unique, 0x100012fc, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 2085 | `0x78be75` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2086 | `0x78be79` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2087 | `0x78be7a` | **INT_ADD** | `(unique, 0x10001308, 4)` | `(unique, 0x10001304, 4), (const, 0xc, 4)` | Integer addition |
| 2088 | `0x78be7a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2089 | `0x78be7a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 2090 | `0x78be7a` | **CAST** | `(unique, 0x10001304, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2091 | `0x78be7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2092 | `0x78be7d` | **CBRANCH** | `` | `(ram, 0x78be6b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2093 | `0x78be7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000130c, 4)` | Load value from memory address |
| 2094 | `0x78be7f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2095 | `0x78be7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2096 | `0x78be7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 2097 | `0x78be7f` | **CAST** | `(unique, 0x1000130c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2098 | `0x78be82` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2099 | `0x78be82` | **INT_ADD** | `(unique, 0x10001310, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2100 | `0x78be82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2101 | `0x78be82` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2102 | `0x78be85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2103 | `0x78be85` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2104 | `0x78be88` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2105 | `0x78be8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2106 | `0x78be8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2107 | `0x78be8e` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10001314, 4)` | Integer multiplication |
| 2108 | `0x78be8e` | **CAST** | `(unique, 0x10001314, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2109 | `0x78be92` | **INT_ADD** | `(unique, 0x1000131c, 4)` | `(register, 0x4, 4), (unique, 0x10001318, 4)` | Integer addition |
| 2110 | `0x78be92` | **CAST** | `(unique, 0x10001318, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 2111 | `0x78be92` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000131c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2112 | `0x78be95` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2113 | `0x78be95` | **INT_ADD** | `(unique, 0x10001320, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2114 | `0x78be95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2115 | `0x78be95` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2116 | `0x78be9b` | **INT_ADD** | `(unique, 0x10001328, 4)` | `(unique, 0x10001324, 4), (const, 0x1, 4)` | Integer addition |
| 2117 | `0x78be9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2118 | `0x78be9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2119 | `0x78be9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2120 | `0x78be9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2121 | `0x78be9b` | **CAST** | `(unique, 0x10001324, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 2122 | `0x78be9b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2123 | `0x78be9e` | **INT_ADD** | `(unique, 0x10001330, 4)` | `(unique, 0x1000132c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2124 | `0x78be9e` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2125 | `0x78be9e` | **CAST** | `(unique, 0x1000132c, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 2126 | `0x78be9e` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2127 | `0x78bea1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2128 | `0x78bea5` | **CBRANCH** | `` | `(ram, 0x78bd82, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2129 | `0x78beab` | **INT_ADD** | `(unique, 0x10001338, 4)` | `(unique, 0x10001334, 4), (const, 0x1, 4)` | Integer addition |
| 2130 | `0x78beab` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 2131 | `0x78beab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2132 | `0x78beab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2133 | `0x78beab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2134 | `0x78beab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2135 | `0x78beab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2136 | `0x78beab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2137 | `0x78beab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2138 | `0x78beab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2139 | `0x78beab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2140 | `0x78beab` | **CAST** | `(unique, 0x10001334, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 2141 | `0x78beab` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10001338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2142 | `0x78beb1` | **LOAD** | `(unique, 0x1000133c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2143 | `0x78beb1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 2144 | `0x78beb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2145 | `0x78beb1` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000133c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2146 | `0x78beb4` | **CBRANCH** | `` | `(ram, 0x78bd08, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2147 | `0x78beba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2148 | `0x78bebe` | **CBRANCH** | `` | `(ram, 0x78bfdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2149 | `0x78becf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (const, 0x33000004, 4), (const, 0xfff...` | Direct function call |
| 2150 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2151 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2152 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2153 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2154 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2155 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2156 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2157 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2158 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2159 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2160 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2161 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2162 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2163 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2164 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2165 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2166 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2167 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2168 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2169 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2170 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2171 | `0x78becf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2172 | `0x78becf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2173 | `0x78becf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| 2174 | `0x78becf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2175 | `0x78bed6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |

---

[Next part →](pcode_4.md)