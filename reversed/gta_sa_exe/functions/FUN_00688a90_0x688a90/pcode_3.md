_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1447 | `0x689547` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x689547` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x689547` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x689547` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1451 | `0x68954a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 1452 | `0x68954a` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x68954a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1454 | `0x68954a` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 1455 | `0x68954a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x68954a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x68954a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x68954a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x68954a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1460 | `0x68954a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1461 | `0x68954a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1462 | `0x68954e` | **CBRANCH** | `` | `(ram, 0x689561, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1463 | `0x689550` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1464 | `0x689554` | **CBRANCH** | `` | `(ram, 0x689561, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1465 | `0x68955b` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f6b851f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1466 | `0x68955f` | **BRANCH** | `` | `(ram, 0x68956b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1467 | `0x689567` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1468 | `0x68956b` | **INT_ADD** | `(unique, 0x100009c3, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1469 | `0x68956b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1470 | `0x68956b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x68956b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1472 | `0x689576` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1473 | `0x689579` | **CBRANCH** | `` | `(ram, 0x6895b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1474 | `0x68957b` | **INT_ADD** | `(unique, 0x100009c7, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1475 | `0x68957b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1476 | `0x68957b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1477 | `0x68957e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 1478 | `0x689589` | **CBRANCH** | `` | `(ram, 0x6895b3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1479 | `0x68958b` | **INT_ADD** | `(unique, 0x100009cb, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1480 | `0x68958b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1481 | `0x68958b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1482 | `0x689596` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1483 | `0x689599` | **CBRANCH** | `` | `(ram, 0x6895b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1484 | `0x68959b` | **INT_ADD** | `(unique, 0x100009cf, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1485 | `0x68959b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1486 | `0x68959b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1487 | `0x68959e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 1488 | `0x6895a9` | **CBRANCH** | `` | `(ram, 0x6895b3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1489 | `0x6895ab` | **INT_ADD** | `(unique, 0x100009ed, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1490 | `0x6895ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1491 | `0x6895ab` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x6895ab` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x6895ab` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x6895ab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x6895ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1496 | `0x6895ae` | **INT_ADD** | `(unique, 0x100009f1, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1497 | `0x6895ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1498 | `0x6895ae` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x6895ae` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x6895ae` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x6895ae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x6895ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1503 | `0x6895b1` | **BRANCH** | `` | `(ram, 0x6895d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1504 | `0x6895bd` | **CALL** | `(unique, 0x100009d3, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 1505 | `0x6895bd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x6895bd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x6895bd` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x6895bd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x6895bd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x6895bd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x6895bd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x6895bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x6895bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x6895bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x6895bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x6895bd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009d3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1517 | `0x6895c4` | **INT_ADD** | `(unique, 0x100009dd, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1518 | `0x6895c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1519 | `0x6895c4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1520 | `0x6895c4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1521 | `0x6895c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1522 | `0x6895c7` | **INT_ADD** | `(unique, 0x100009e1, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1523 | `0x6895c7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1524 | `0x6895c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1525 | `0x6895c7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x6895c7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x6895c7` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x6895c7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x6895c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1530 | `0x6895ca` | **INT_ADD** | `(unique, 0x100009e5, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1531 | `0x6895ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1532 | `0x6895ca` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1533 | `0x6895ca` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1534 | `0x6895ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1535 | `0x6895cd` | **INT_ADD** | `(unique, 0x100009e9, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1536 | `0x6895cd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1537 | `0x6895cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1538 | `0x6895cd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x6895cd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x6895cd` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x6895cd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x6895cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1543 | `0x6895d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 1544 | `0x6895d0` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 1545 | `0x6895d0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1546 | `0x6895d0` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 1547 | `0x6895d0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x6895d0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x6895d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x6895d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x6895d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x6895d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x6895d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1554 | `0x6895d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1555 | `0x6895d4` | **CBRANCH** | `` | `(ram, 0x6895ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1556 | `0x6895de` | **CALL** | `` | `(ram, 0x60a550, 8), (const, 0x0, 4), (const, 0x3f000000, 4)` | Direct function call |
| 1557 | `0x6895de` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x6895de` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x6895de` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1560 | `0x6895de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1561 | `0x6895de` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1562 | `0x6895de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1563 | `0x6895de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1564 | `0x6895de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1565 | `0x6895de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x6895de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x6895de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1568 | `0x6895ea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1569 | `0x6895ea` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1570 | `0x6895ea` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1571 | `0x6895ea` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 1572 | `0x6895ea` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1573 | `0x6895ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1574 | `0x6895f1` | **CBRANCH** | `` | `(ram, 0x689617, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1575 | `0x6895fb` | **CALL** | `` | `(ram, 0x60a550, 8), (const, 0x0, 4), (const, 0x3f800000, 4)` | Direct function call |
| 1576 | `0x6895fb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x6895fb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x6895fb` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x6895fb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x6895fb` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x6895fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x6895fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x6895fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x6895fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x6895fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x6895fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1587 | `0x689607` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1588 | `0x689607` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1589 | `0x689607` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1590 | `0x689607` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 1591 | `0x689607` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1592 | `0x68960e` | **INT_ADD** | `(unique, 0x1000077d, 4)` | `(unique, 0x10000779, 4), (const, 0x480, 4)` | Integer addition |
| 1593 | `0x68960e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1594 | `0x68960e` | **CAST** | `(unique, 0x10000779, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1595 | `0x68960e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000077d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1596 | `0x689614` | **INT_ADD** | `(unique, 0x10000781, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1597 | `0x689614` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1598 | `0x689614` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x689614` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x689614` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x689614` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x689614` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000781, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1603 | `0x689617` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1604 | `0x689617` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1605 | `0x689617` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 1606 | `0x689617` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1607 | `0x68961e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1608 | `0x68961e` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1609 | `0x68961e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1610 | `0x68961e` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 1611 | `0x68961e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1612 | `0x68961e` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 1613 | `0x68961e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1614 | `0x68961e` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 1615 | `0x68961e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1616 | `0x68961e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_DIV** | Floating-point division |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_ABS** | Floating-point absolute value |
| **RETURN** | Return from current function |