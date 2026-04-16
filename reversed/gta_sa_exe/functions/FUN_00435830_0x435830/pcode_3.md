_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1447 | `0x43631f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f333333, 4), (unique, 0x10000c85, 4)` | Floating-point less-than |
| 1448 | `0x43631f` | **CAST** | `(unique, 0x10000c85, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1449 | `0x436326` | **CBRANCH** | `` | `(ram, 0x4362ad, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1450 | `0x43632a` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1451 | `0x436332` | **BRANCH** | `` | `(ram, 0x4362b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1452 | `0x43633b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10000669, 4)` | Floating-point less-than-or-equal |
| 1453 | `0x43633b` | **MULTIEQUAL** | `(unique, 0x10000669, 4)` | `(unique, 0x10000665, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x43633b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x43633b` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x43633b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x43633b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x43633b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1459 | `0x436344` | **CBRANCH** | `` | `(ram, 0x43634c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1460 | `0x436348` | **COPY** | `(unique, 0x100009dd, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1461 | `0x43634c` | **INT_ADD** | `(unique, 0x10000c9d, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 1462 | `0x43634c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1463 | `0x43634c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1464 | `0x43634c` | **MULTIEQUAL** | `(unique, 0x1000066d, 4)` | `(unique, 0x10000669, 4), (unique, 0x100009dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x43634c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1466 | `0x43635e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 1467 | `0x43635e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1059, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0x43635e` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1059, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1469 | `0x436364` | **FLOAT_MULT** | `(unique, 0x10000671, 4)` | `(unique, 0x1000066d, 4), (unique, 0x10000689, 4)` | Floating-point multiplication |
| 1470 | `0x436364` | **INT2FLOAT** | `(unique, 0x10000689, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1471 | `0x43636c` | **FLOAT_SUB** | `(unique, 0x10000679, 4)` | `(unique, 0x10000671, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point subtraction |
| | | | | | |
| 1472 | `0x436372` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x10000671, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1473 | `0x43637d` | **CBRANCH** | `` | `(ram, 0x4363a8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1474 | `0x436383` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3cf5c28f, 4), (unique, 0x10000679, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1475 | `0x43638e` | **CBRANCH** | `` | `(ram, 0x4363a8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1476 | `0x436390` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| 1477 | `0x436390` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x436390` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1479 | `0x43639d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 1480 | `0x43639d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x43639d` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1482 | `0x4363a3` | **BRANCH** | `` | `(ram, 0x4364e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1483 | `0x4363b4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000679, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1484 | `0x4363b7` | **CBRANCH** | `` | `(ram, 0x436488, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1485 | `0x4363c1` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x1000080d, 1), (unique, 0x1000080e, 1)` | Boolean AND |
| 1486 | `0x4363c1` | **BOOL_NEGATE** | `(unique, 0x1000080d, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 1487 | `0x4363c1` | **BOOL_NEGATE** | `(unique, 0x1000080e, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1488 | `0x4363c3` | **CBRANCH** | `` | `(ram, 0x4363e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1489 | `0x4363d1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x40e00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1490 | `0x4363d4` | **CBRANCH** | `` | `(ram, 0x4363e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1491 | `0x4363dd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 1492 | `0x4363dd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1192, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x4363dd` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1494 | `0x4363e3` | **BRANCH** | `` | `(ram, 0x4364e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1495 | `0x4363ec` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x858ca0, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1496 | `0x4363fb` | **CBRANCH** | `` | `(ram, 0x436425, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1497 | `0x4363fd` | **FLOAT_MULT** | `(unique, 0x100006c1, 4)` | `(unique, 0x10000679, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1498 | `0x436409` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100006c1, 4)` | Floating-point less-than |
| | | | | | |
| 1499 | `0x436410` | **CBRANCH** | `` | `(ram, 0x43641a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1500 | `0x436414` | **COPY** | `(unique, 0x100006d1, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1501 | `0x43641a` | **MULTIEQUAL** | `(unique, 0x100006cd, 4)` | `(unique, 0x100006c1, 4), (unique, 0x100006d1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1502 | `0x436421` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100006cd, 4)` | Store value to memory address |
| 1503 | `0x436421` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1222, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x436421` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1505 | `0x436423` | **BRANCH** | `` | `(ram, 0x43644b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1506 | `0x436425` | **FLOAT_MULT** | `(unique, 0x100006bd, 4)` | `(unique, 0x10000679, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1507 | `0x436431` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100006bd, 4)` | Floating-point less-than |
| | | | | | |
| 1508 | `0x436438` | **CBRANCH** | `` | `(ram, 0x436442, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1509 | `0x43643c` | **COPY** | `(unique, 0x100006e9, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1510 | `0x436442` | **MULTIEQUAL** | `(unique, 0x100006e5, 4)` | `(unique, 0x100006bd, 4), (unique, 0x100006e9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1511 | `0x436449` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100006e5, 4)` | Store value to memory address |
| 1512 | `0x436449` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x436449` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1514 | `0x43644b` | **INT_ADD** | `(unique, 0x10000ca5, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 1515 | `0x43644b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1516 | `0x43644b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 1517 | `0x43644b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x43644b` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 1519 | `0x43644b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ca5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1520 | `0x436452` | **CBRANCH** | `` | `(ram, 0x4364e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1521 | `0x436464` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40400000, 4), (unique, 0x10000679, 4)` | Floating-point less-than |
| | | | | | |
| 1522 | `0x436467` | **CBRANCH** | `` | `(ram, 0x4364e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1523 | `0x436469` | **INT_ADD** | `(unique, 0x10000ca9, 4)` | `(stack, 0x4, 4), (const, 0x818, 4)` | Integer addition |
| 1524 | `0x436469` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1525 | `0x436469` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ca9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1526 | `0x43646f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1527 | `0x43646f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1528 | `0x436477` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1529 | `0x43647a` | **CBRANCH** | `` | `(ram, 0x4364e0, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1530 | `0x43647c` | **INT_ADD** | `(unique, 0x10000cad, 4)` | `(stack, 0x4, 4), (const, 0x818, 4)` | Integer addition |
| 1531 | `0x43647c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4170000...` | Store value to memory address |
| 1532 | `0x43647c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x43647c` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1534 | `0x43647c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1535 | `0x436486` | **BRANCH** | `` | `(ram, 0x4364e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1536 | `0x436493` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 1537 | `0x436493` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| 1538 | `0x436493` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1539 | `0x436499` | **INT_ADD** | `(unique, 0x10000ca1, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 1540 | `0x436499` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1541 | `0x436499` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 1542 | `0x436499` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ca1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1543 | `0x4364a0` | **CBRANCH** | `` | `(ram, 0x4364c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1544 | `0x4364a2` | **FLOAT_MULT** | `(unique, 0x10000715, 4)` | `(unique, 0x10000679, 4), (const, 0xbd888889, 4)` | Floating-point multiplication |
| | | | | | |
| 1545 | `0x4364ae` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000715, 4)` | Floating-point less-than |
| | | | | | |
| 1546 | `0x4364b5` | **CBRANCH** | `` | `(ram, 0x4364de, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1547 | `0x4364b9` | **COPY** | `(unique, 0x10000735, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1548 | `0x4364bf` | **BRANCH** | `` | `(ram, 0x4364de, 1)` | Unconditional jump to target address |
| | | | | | |
| 1549 | `0x4364c1` | **FLOAT_MULT** | `(unique, 0x10000711, 4)` | `(unique, 0x10000679, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1550 | `0x4364cd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (unique, 0x10000711, 4)` | Floating-point less-than |
| | | | | | |
| 1551 | `0x4364d4` | **CBRANCH** | `` | `(ram, 0x4364de, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1552 | `0x4364d8` | **COPY** | `(unique, 0x10000725, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1553 | `0x4364de` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000721, 4)` | Store value to memory address |
| 1554 | `0x4364de` | **MULTIEQUAL** | `(unique, 0x10000721, 4)` | `(unique, 0x10000715, 4), (unique, 0x10000735, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1555 | `0x4364de` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x4364de` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x1366, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1557 | `0x4364e0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x4364e0` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1559 | `0x4364f2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000cb1, 4)` | Store value to memory address |
| 1560 | `0x4364f2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x4364f2` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x4364f2` | **CAST** | `(unique, 0x10000cb1, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1563 | `0x4364f4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| 1564 | `0x4364f4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x4364f4` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1566 | `0x4364fe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1567 | `0x4364fe` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1568 | `0x4364fe` | **COPY** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1569 | `0x436514` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| 1570 | `0x436514` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16b9, 4)` | Indirect effect: value implicitly modified thro... |
| 1571 | `0x436514` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x16b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1572 | `0x436521` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 1573 | `0x436521` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16be, 4)` | Indirect effect: value implicitly modified thro... |
| 1574 | `0x436521` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x16be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1575 | `0x436527` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 1576 | `0x436527` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x436527` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x16c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1578 | `0x43652d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| 1579 | `0x43652d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x43652d` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x16c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1581 | `0x436530` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x436530` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1583 | `0x436537` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1584 | `0x436537` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1585 | `0x436537` | **COPY** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |