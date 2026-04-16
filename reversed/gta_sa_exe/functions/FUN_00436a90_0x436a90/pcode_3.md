_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1421 | `0x43798e` | **CALL** | `` | `(ram, 0x433ba0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 1422 | `0x43798e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x43798e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1424 | `0x4379a0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1425 | `0x4379a0` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1426 | `0x4379a0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1427 | `0x4379a2` | **CALL** | `` | `(ram, 0x42ad30, 8), (stack, 0x4, 4)` | Direct function call |
| 1428 | `0x4379a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x4379a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1430 | `0x4379b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1431 | `0x4379b4` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1432 | `0x4379b4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1433 | `0x4379b6` | **CALL** | `` | `(ram, 0x42aeb0, 8), (stack, 0x4, 4)` | Direct function call |
| 1434 | `0x4379b6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x4379b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1436 | `0x4379c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1437 | `0x4379c8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1438 | `0x4379c8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1439 | `0x4379c9` | **INT_ADD** | `(unique, 0x10000c74, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 1440 | `0x4379c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1441 | `0x4379c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1442 | `0x4379cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1443 | `0x4379d1` | **CBRANCH** | `` | `(ram, 0x437b18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1444 | `0x4379d7` | **INT_ADD** | `(unique, 0x10000c78, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1445 | `0x4379d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1446 | `0x4379d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1447 | `0x4379da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1448 | `0x4379dc` | **CBRANCH** | `` | `(ram, 0x4379e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1449 | `0x4379de` | **INT_ADD** | `(unique, 0x10000c80, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1450 | `0x4379de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1451 | `0x4379e1` | **BRANCH** | `` | `(ram, 0x4379e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 1452 | `0x4379e3` | **INT_ADD** | `(unique, 0x10000c7c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1453 | `0x4379e3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1454 | `0x4379e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1455 | `0x4379e6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1456 | `0x4379e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1457 | `0x4379e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1458 | `0x4379eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1459 | `0x4379eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1460 | `0x4379f2` | **INT_ADD** | `(unique, 0x10000c84, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1461 | `0x4379f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1462 | `0x4379f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1463 | `0x4379f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1464 | `0x4379ff` | **INT_ADD** | `(unique, 0x10000c88, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1465 | `0x4379ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1466 | `0x437a02` | **CBRANCH** | `` | `(ram, 0x437af3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1467 | `0x437a08` | **INT_ADD** | `(unique, 0x10000c8c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1468 | `0x437a08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1469 | `0x437a0b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1470 | `0x437a0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1471 | `0x437a0e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x437a0e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1473 | `0x437a14` | **FLOAT_SUB** | `(unique, 0x10000a61, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 1474 | `0x437a1c` | **INT_ADD** | `(unique, 0x10000c90, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1475 | `0x437a1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1476 | `0x437a1c` | **FLOAT_SUB** | `(unique, 0x10000a75, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1477 | `0x437a1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1478 | `0x437a1f` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1479 | `0x437a2f` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 1480 | `0x437a2f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x437a2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x437a2f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000a75, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x437a2f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000a61, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 1484 | `0x437a2f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 1485 | `0x437a2f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x17200, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 1486 | `0x437a2f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x17200, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x437a2f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x17200, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x437a2f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x437a2f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x437a2f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1491 | `0x437a38` | **INT_ADD** | `(unique, 0x10000c94, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 1492 | `0x437a38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1493 | `0x437a38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1494 | `0x437a3b` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1495 | `0x437a3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1496 | `0x437a3d` | **FLOAT_MULT** | `(unique, 0x10000a85, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 1497 | `0x437a4b` | **FLOAT_MULT** | `(unique, 0x10000a91, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 1498 | `0x437a59` | **FLOAT_MULT** | `(unique, 0x10000a9d, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 1499 | `0x437a63` | **CBRANCH** | `` | `(ram, 0x437a9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1500 | `0x437a69` | **FLOAT_NEG** | `(unique, 0x10000aa9, 4)` | `(unique, 0x10000a85, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1501 | `0x437a7b` | **FLOAT_NEG** | `(unique, 0x10000ab1, 4)` | `(unique, 0x10000a91, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1502 | `0x437a89` | **FLOAT_NEG** | `(unique, 0x10000ab9, 4)` | `(unique, 0x10000a9d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1503 | `0x437a97` | **COPY** | `(unique, 0x10000c64, 4)` | `(unique, 0x10000aa9, 4)` | Direct copy/assignment of a value |
| 1504 | `0x437a97` | **COPY** | `(unique, 0x10000c68, 4)` | `(unique, 0x10000ab1, 4)` | Direct copy/assignment of a value |
| 1505 | `0x437a97` | **COPY** | `(unique, 0x10000c6c, 4)` | `(unique, 0x10000ab9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1506 | `0x437a9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000a85, 4), (unique, 0x10000aa9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x437a9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000a91, 4), (unique, 0x10000ab1, 4)` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x437a9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000a9d, 4), (unique, 0x10000ab9, 4)` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x437a9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10000c64, 4)` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x437a9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x10000c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 1511 | `0x437a9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x10000c6c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1512 | `0x437aa6` | **FLOAT_ADD** | `(unique, 0x10000ac1, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff3...` | Floating-point addition |
| | | | | | |
| 1513 | `0x437ac9` | **FLOAT_ADD** | `(unique, 0x10000ad1, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff3...` | Floating-point addition |
| | | | | | |
| 1514 | `0x437ae0` | **CALL** | `` | `(ram, 0x433280, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 1515 | `0x437ae0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x437ae0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x437ae0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x437ae0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x437ae0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x437ae0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000ac1, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x437ae0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000ad1, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x437ae0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x437ae0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x437ae0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x437ae0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1526 | `0x437af2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1527 | `0x437af2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1528 | `0x437af2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1529 | `0x437af3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1530 | `0x437af6` | **BRANCH** | `` | `(ram, 0x437a0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1531 | `0x437afc` | **CALL** | `` | `(ram, 0x429890, 8), (stack, 0x4, 4)` | Direct function call |
| 1532 | `0x437afc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x437afc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1534 | `0x437b0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1535 | `0x437b0e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1536 | `0x437b0e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1537 | `0x437b10` | **CALL** | `` | `(ram, 0x42f370, 8), (stack, 0x4, 4)` | Direct function call |
| 1538 | `0x437b10` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x437b10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1540 | `0x437b18` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x437b18` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1542 | `0x437b1a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1543 | `0x437b1a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1544 | `0x437b22` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1545 | `0x437b22` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1546 | `0x437b22` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_NEG** | Floating-point negation (unary minus) |