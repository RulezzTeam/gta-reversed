_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| | | | | | |
| 1447 | `0x42e92d` | **FLOAT_SUB** | `(unique, 0x10000326, 4)` | `(unique, 0x10000376, 4), (unique, 0x10000346, 4)` | Floating-point subtraction |
| | | | | | |
| 1448 | `0x42e931` | **FLOAT_SUB** | `(unique, 0x1000029a, 4)` | `(unique, 0x1000026a, 4), (unique, 0x100003a6, 4)` | Floating-point subtraction |
| | | | | | |
| 1449 | `0x42e933` | **FLOAT_MULT** | `(unique, 0x1000029e, 4)` | `(unique, 0x1000029a, 4), (unique, 0x10000326, 4)` | Floating-point multiplication |
| | | | | | |
| 1450 | `0x42e939` | **FLOAT_SUB** | `(unique, 0x100002d2, 4)` | `(unique, 0x100003ee, 4), (unique, 0x10000402, 4)` | Floating-point subtraction |
| | | | | | |
| 1451 | `0x42e93f` | **FLOAT_SUB** | `(unique, 0x100002de, 4)` | `(unique, 0x10000312, 4), (unique, 0x100003da, 4)` | Floating-point subtraction |
| | | | | | |
| 1452 | `0x42e943` | **FLOAT_MULT** | `(unique, 0x100002c6, 4)` | `(unique, 0x100002de, 4), (unique, 0x100002d2, 4)` | Floating-point multiplication |
| | | | | | |
| 1453 | `0x42e947` | **FLOAT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x100002c6, 4), (unique, 0x1000029e, 4)` | Floating-point addition |
| | | | | | |
| 1454 | `0x42e955` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43800000, 4), (unique, 0x100002ae, 4)` | Floating-point less-than |
| | | | | | |
| 1455 | `0x42e95a` | **CBRANCH** | `` | `(ram, 0x42e991, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1456 | `0x42e95c` | **INT_ADD** | `(unique, 0x10000a66, 4)` | `(stack, 0x4, 4), (const, 0x3e0, 4)` | Integer addition |
| 1457 | `0x42e95c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1458 | `0x42e95c` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 1459 | `0x42e95c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1460 | `0x42e95c` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1461 | `0x42e95c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1462 | `0x42e95c` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x42e95c` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x42e95c` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x42e95c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x42e95c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1467 | `0x42e962` | **CBRANCH** | `` | `(ram, 0x42e991, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1468 | `0x42e964` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1469 | `0x42e964` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| 1470 | `0x42e964` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| 1471 | `0x42e964` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| 1472 | `0x42e964` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| 1473 | `0x42e964` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| 1474 | `0x42e964` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x42e964` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| 1476 | `0x42e964` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001fc, 4), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| 1477 | `0x42e964` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001ec, 4), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| 1478 | `0x42e964` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000023e, 4), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| 1479 | `0x42e964` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000022e, 4), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x42e964` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| 1481 | `0x42e964` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000402, 4), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| 1482 | `0x42e964` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003ee, 4), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| 1483 | `0x42e964` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003da, 4), (const, 0xf65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1484 | `0x42e969` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| 1485 | `0x42e969` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1486 | `0x42e96b` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer addition |
| | | | | | |
| 1487 | `0x42e96d` | **INT_ADD** | `(unique, 0x10000a6a, 4)` | `(stack, 0x4, 4), (const, 0x3e0, 4)` | Integer addition |
| 1488 | `0x42e96d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1489 | `0x42e96d` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x42e96d` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x42e96d` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x42e96d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x42e96d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1494 | `0x42e973` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1495 | `0x42e973` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x42e973` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x42e973` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x42e973` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x42e973` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x42e973` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x42e973` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x42e973` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x42e973` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x42e973` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x42e973` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x42e973` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x42e973` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x42e973` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x42e973` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1510 | `0x42e97d` | **INT_ADD** | `(unique, 0x10000a6e, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Integer addition |
| 1511 | `0x42e97d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1512 | `0x42e97d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1513 | `0x42e983` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 1514 | `0x42e983` | **CBRANCH** | `` | `(ram, 0x42e989, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1515 | `0x42e985` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 1516 | `0x42e987` | **BRANCH** | `` | `(ram, 0x42e98b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1517 | `0x42e989` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 1518 | `0x42e98b` | **INT_ADD** | `(unique, 0x10000a72, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Integer addition |
| 1519 | `0x42e98b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1520 | `0x42e98b` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1521 | `0x42e98b` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0xf97, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x42e98b` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0xf97, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x42e98b` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0xf97, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x42e98b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf97, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x42e98b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1526 | `0x42e991` | **INT_ADD** | `(unique, 0x10000a76, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Integer addition |
| 1527 | `0x42e991` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1528 | `0x42e991` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1529 | `0x42e991` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 1530 | `0x42e991` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 1531 | `0x42e991` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x42e991` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x42e991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x42e991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x42e991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x42e991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100001fc, 4), (unique, 0x100001fc, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1537 | `0x42e991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100001ec, 4), (unique, 0x100001ec, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x42e991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000023e, 4), (unique, 0x1000023e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x42e991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000022e, 4), (unique, 0x1000022e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x42e991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x42e991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000402, 4), (unique, 0x10000402, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x42e991` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003ee, 4), (unique, 0x100003ee, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1543 | `0x42e991` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003da, 4), (unique, 0x100003da, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1544 | `0x42e991` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1545 | `0x42e998` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1546 | `0x42e99d` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000a7a, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 1547 | `0x42e99d` | **CBRANCH** | `` | `(ram, 0x42e9a1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1548 | `0x42e99d` | **COPY** | `(unique, 0x100006f5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1549 | `0x42e99d` | **CAST** | `(unique, 0x10000a7a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1550 | `0x42e99f` | **COPY** | `(unique, 0x100006f9, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1551 | `0x42e9a1` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1552 | `0x42e9a1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100006f5, 4), (unique, 0x100006f9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1553 | `0x42e9a3` | **INT_ADD** | `(unique, 0x10000a7e, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Integer addition |
| 1554 | `0x42e9a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1555 | `0x42e9a3` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1556 | `0x42e9a3` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1557 | `0x42e9a3` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1558 | `0x42e9a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified thro... |
| 1559 | `0x42e9a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1560 | `0x42e9a9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 1561 | `0x42e9a9` | **CBRANCH** | `` | `(ram, 0x42e9b0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1562 | `0x42e9b0` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1563 | `0x42e9b2` | **INT_ADD** | `(unique, 0x10000a82, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Integer addition |
| 1564 | `0x42e9b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1565 | `0x42e9b2` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x42e9b2` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0xfbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1567 | `0x42e9b2` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0xfbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1568 | `0x42e9b2` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0xfbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1569 | `0x42e9b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1570 | `0x42e9b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1571 | `0x42e9b8` | **INT_ADD** | `(unique, 0x10000a86, 4)` | `(stack, 0x4, 4), (const, 0x3db, 4)` | Integer addition |
| 1572 | `0x42e9b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1573 | `0x42e9b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1574 | `0x42e9be` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 1575 | `0x42e9be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1576 | `0x42e9c0` | **CBRANCH** | `` | `(ram, 0x42e9cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1577 | `0x42e9c2` | **INT_ADD** | `(unique, 0x10000a92, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Integer addition |
| 1578 | `0x42e9c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 1579 | `0x42e9c2` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x42e9c2` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x42e9c2` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x42e9c2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfcd, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x42e9c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1584 | `0x42e9c9` | **BRANCH** | `` | `(ram, 0x42e9e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 1585 | `0x42e9cb` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 1586 | `0x42e9cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1587 | `0x42e9cd` | **CBRANCH** | `` | `(ram, 0x42e9e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1588 | `0x42e9d1` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1589 | `0x42e9d4` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000a8a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1590 | `0x42e9d4` | **CAST** | `(unique, 0x10000a8a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1591 | `0x42e9d9` | **INT_SUB** | `(unique, 0x10000424, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 1592 | `0x42e9da` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x10000424, 1), (unique, 0x10000425, 1)` | Bitwise AND |
| | | | | | |
| 1593 | `0x42e9dc` | **INT_ADD** | `(unique, 0x10000a8e, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Integer addition |
| 1594 | `0x42e9dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1595 | `0x42e9dc` | **SUBPIECE** | `(unique, 0x10000425, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1596 | `0x42e9dc` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0x42e9dc` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1598 | `0x42e9dc` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1599 | `0x42e9dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x42e9dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1601 | `0x42e9e2` | **INT_ADD** | `(unique, 0x10000a96, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 1602 | `0x42e9e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1603 | `0x42e9e2` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 1604 | `0x42e9e2` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 1605 | `0x42e9e2` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x42e9e2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x42e9e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1608 | `0x42e9e5` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 1609 | `0x42e9e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1610 | `0x42e9eb` | **CBRANCH** | `` | `(ram, 0x42ec7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1611 | `0x42ea0d` | **CALL** | `(unique, 0x10000a9a, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 1612 | `0x42ea0d` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x42ea0d` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1614 | `0x42ea0d` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1615 | `0x42ea0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1616 | `0x42ea0d` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1617 | `0x42ea0d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1618 | `0x42ea0d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1619 | `0x42ea0d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1620 | `0x42ea0d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x42ea0d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x42ea0d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x42ea0d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x42ea0d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x42ea0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1626 | `0x42ea0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1031, 4)` | Indirect effect: value implicitly modified thro... |
| 1627 | `0x42ea0d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a9a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1628 | `0x42ea19` | **INT_ADD** | `(unique, 0x10000aa4, 4)` | `(stack, 0x4, 4), (const, 0x3b7, 4)` | Integer addition |
| 1629 | `0x42ea19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1630 | `0x42ea19` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1631 | `0x42ea19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1632 | `0x42ea2c` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(register, 0x0, 4)` | P-code operation |
| 1633 | `0x42ea2c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 1634 | `0x42ea36` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 1635 | `0x42ea36` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1636 | `0x42ea45` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1637 | `0x42ea49` | **CALL** | `(unique, 0x10000aa8, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 1638 | `0x42ea49` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1639 | `0x42ea49` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1640 | `0x42ea49` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1641 | `0x42ea49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x42ea49` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x42ea49` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x42ea49` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x42ea49` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x42ea49` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1647 | `0x42ea49` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1648 | `0x42ea49` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1649 | `0x42ea49` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1650 | `0x42ea49` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1651 | `0x42ea49` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1652 | `0x42ea49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1653 | `0x42ea49` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000aa8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1654 | `0x42ea4e` | **INT_ADD** | `(unique, 0x10000ab2, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Integer addition |
| 1655 | `0x42ea4e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1656 | `0x42ea4e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1657 | `0x42ea4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1658 | `0x42ea55` | **INT_ADD** | `(unique, 0x10000ab6, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 1659 | `0x42ea55` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1660 | `0x42ea55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1661 | `0x42ea60` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1662 | `0x42ea63` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(register, 0x0, 4)` | P-code operation |
| 1663 | `0x42ea63` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 1664 | `0x42ea69` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1665 | `0x42ea6e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1666 | `0x42ea71` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000439, 2)` | Zero-extend integer to a larger bit-width |
| 1667 | `0x42ea71` | **INT_RIGHT** | `(unique, 0x10000439, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1668 | `0x42ea74` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1669 | `0x42ea74` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000683, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1670 | `0x42ea74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aba, 4)` | Load value from memory address |
| 1671 | `0x42ea74` | **PTRSUB** | `(unique, 0x10000683, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1672 | `0x42ea74` | **CAST** | `(unique, 0x10000aba, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1673 | `0x42ea7b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 1674 | `0x42ea7b` | **INT_ADD** | `(unique, 0x10000abe, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 1675 | `0x42ea7b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1676 | `0x42ea7b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1677 | `0x42ea7b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000abe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1678 | `0x42ea84` | **INT_ADD** | `(unique, 0x10000ac2, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 1679 | `0x42ea84` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1680 | `0x42ea84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ac2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1681 | `0x42ea8b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1682 | `0x42ea90` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1683 | `0x42ea95` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1684 | `0x42ea98` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000443, 2)` | Zero-extend integer to a larger bit-width |
| 1685 | `0x42ea98` | **INT_RIGHT** | `(unique, 0x10000443, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1686 | `0x42ea9b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1687 | `0x42ea9b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000687, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1688 | `0x42ea9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ac6, 4)` | Load value from memory address |
| 1689 | `0x42ea9b` | **PTRSUB** | `(unique, 0x10000687, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1690 | `0x42ea9b` | **CAST** | `(unique, 0x10000ac6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1691 | `0x42eaa2` | **INT_ADD** | `(unique, 0x10000aca, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 1692 | `0x42eaa2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1693 | `0x42eaa2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1694 | `0x42eaa2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000aca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1695 | `0x42eaa6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1696 | `0x42eaae` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 1697 | `0x42eaae` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1698 | `0x42eab4` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1699 | `0x42eabc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1700 | `0x42eac1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 1701 | `0x42eac1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1702 | `0x42eac7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1703 | `0x42eace` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1704 | `0x42ead1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffd4, 4)` | P-code operation |
| 1705 | `0x42ead1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1706 | `0x42ead5` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1707 | `0x42ead7` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1708 | `0x42eadb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 1709 | `0x42eadb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1710 | `0x42eae3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffd0, 4)` | P-code operation |
| 1711 | `0x42eae3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1712 | `0x42eae7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000044d, 2)` | Zero-extend integer to a larger bit-width |
| 1713 | `0x42eae7` | **INT_RIGHT** | `(unique, 0x1000044d, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1714 | `0x42eaea` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1715 | `0x42eaea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000068b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1716 | `0x42eaea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ace, 4)` | Load value from memory address |
| 1717 | `0x42eaea` | **PTRSUB** | `(unique, 0x1000068b, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1718 | `0x42eaea` | **CAST** | `(unique, 0x10000ace, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1719 | `0x42eaf1` | **FLOAT_ADD** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1720 | `0x42eaf5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1120, 10)` | P-code operation |
| | | | | | |
| 1721 | `0x42eaf9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 1722 | `0x42eafd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 1723 | `0x42eafd` | **INT_ADD** | `(unique, 0x10000ad2, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 1724 | `0x42eafd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1725 | `0x42eafd` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1726 | `0x42eafd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000ad2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1727 | `0x42eb06` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1728 | `0x42eb09` | **INT2FLOAT** | `(unique, 0x1000047f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1729 | `0x42eb0f` | **FLOAT_MULT** | `(unique, 0x10000453, 4)` | `(unique, 0x1000047f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1730 | `0x42eb15` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000483, 2)` | Zero-extend integer to a larger bit-width |
| 1731 | `0x42eb15` | **INT_RIGHT** | `(unique, 0x10000483, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1732 | `0x42eb1c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1733 | `0x42eb1c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000068f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1734 | `0x42eb1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ad6, 4)` | Load value from memory address |
| 1735 | `0x42eb1c` | **PTRSUB** | `(unique, 0x1000068f, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1736 | `0x42eb1c` | **CAST** | `(unique, 0x10000ad6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1737 | `0x42eb23` | **FLOAT_MULT** | `(unique, 0x10000473, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| | | | | | |
| 1738 | `0x42eb27` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1739 | `0x42eb2c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1740 | `0x42eb2f` | **FLOAT_SUB** | `(unique, 0x1000045b, 4)` | `(unique, 0x10000453, 4), (unique, 0x10000473, 4)` | Floating-point subtraction |
| | | | | | |
| 1741 | `0x42eb31` | **INT_ADD** | `(unique, 0x10000ada, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 1742 | `0x42eb31` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1743 | `0x42eb31` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1744 | `0x42eb31` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ada, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1745 | `0x42eb35` | **INT_ADD** | `(unique, 0x10000ade, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer addition |
| 1746 | `0x42eb35` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1747 | `0x42eb35` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1748 | `0x42eb35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ade, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1749 | `0x42eb3c` | **INT_ADD** | `(unique, 0x10000ae2, 4)` | `(stack, 0x4, 4), (const, 0x3b5, 4)` | Integer addition |
| 1750 | `0x42eb3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1751 | `0x42eb3c` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1752 | `0x42eb3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ae2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1753 | `0x42eb47` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1754 | `0x42eb4a` | **INT2FLOAT** | `(unique, 0x100004ad, 4)` | `(unique, 0x10000ae6, 4)` | P-code operation |
| 1755 | `0x42eb4a` | **CAST** | `(unique, 0x10000ae6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1756 | `0x42eb4e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1757 | `0x42eb51` | **FLOAT_MULT** | `(unique, 0x10000491, 4)` | `(unique, 0x100004ad, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1758 | `0x42eb5b` | **FLOAT_MULT** | `(unique, 0x100004a1, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| | | | | | |
| 1759 | `0x42eb63` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1760 | `0x42eb6b` | **FLOAT_ADD** | `(unique, 0x10000499, 4)` | `(unique, 0x100004a1, 4), (unique, 0x10000491, 4)` | Floating-point addition |
| | | | | | |
| 1761 | `0x42eb6d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1762 | `0x42eb77` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1763 | `0x42eb7e` | **INT2FLOAT** | `(unique, 0x100004ef, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1764 | `0x42eb88` | **INT2FLOAT** | `(unique, 0x10000537, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 1765 | `0x42eb8c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1766 | `0x42eb91` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1767 | `0x42eb94` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x100004bd, 2)` | Zero-extend integer to a larger bit-width |
| 1768 | `0x42eb94` | **INT_RIGHT** | `(unique, 0x100004bd, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1769 | `0x42eb97` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 1770 | `0x42eb97` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000693, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1771 | `0x42eb97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aea, 4)` | Load value from memory address |
| 1772 | `0x42eb97` | **PTRSUB** | `(unique, 0x10000693, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1773 | `0x42eb97` | **CAST** | `(unique, 0x10000aea, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1774 | `0x42eb9e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 1775 | `0x42eb9e` | **INT_ADD** | `(unique, 0x10000aee, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 1776 | `0x42eb9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1777 | `0x42eb9e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1778 | `0x42eb9e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000aee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1779 | `0x42eba9` | **INT2FLOAT** | `(unique, 0x100004f7, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1780 | `0x42ebad` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1781 | `0x42ebb3` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1782 | `0x42ebb6` | **FLOAT_MULT** | `(unique, 0x100004cb, 4)` | `(unique, 0x100004f7, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1783 | `0x42ebbc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100004fb, 2)` | Zero-extend integer to a larger bit-width |
| 1784 | `0x42ebbc` | **INT_RIGHT** | `(unique, 0x100004fb, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1785 | `0x42ebbf` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1786 | `0x42ebbf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000697, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1787 | `0x42ebbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000af2, 4)` | Load value from memory address |
| 1788 | `0x42ebbf` | **PTRSUB** | `(unique, 0x10000697, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1789 | `0x42ebbf` | **CAST** | `(unique, 0x10000af2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1790 | `0x42ebc6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1791 | `0x42ebc6` | **INT_ADD** | `(unique, 0x10000af6, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 1792 | `0x42ebc6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1793 | `0x42ebc6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1794 | `0x42ebc6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000af6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1795 | `0x42ebcd` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1796 | `0x42ebd3` | **FLOAT_MULT** | `(unique, 0x100004cf, 4)` | `(unique, 0x100004cb, 4), (unique, 0x100004ef, 4)` | Floating-point multiplication |
| | | | | | |
| 1797 | `0x42ebd9` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1798 | `0x42ebe0` | **INT2FLOAT** | `(unique, 0x100004eb, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1799 | `0x42ebe4` | **FLOAT_MULT** | `(unique, 0x100004e3, 4)` | `(unique, 0x100004eb, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1800 | `0x42ebea` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000505, 2)` | Zero-extend integer to a larger bit-width |
| 1801 | `0x42ebea` | **INT_RIGHT** | `(unique, 0x10000505, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1802 | `0x42ebed` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1803 | `0x42ebed` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000069b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1804 | `0x42ebed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000afa, 4)` | Load value from memory address |
| 1805 | `0x42ebed` | **PTRSUB** | `(unique, 0x1000069b, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1806 | `0x42ebed` | **CAST** | `(unique, 0x10000afa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1807 | `0x42ebf4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 1808 | `0x42ebf4` | **INT_ADD** | `(unique, 0x10000afe, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 1809 | `0x42ebf4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1810 | `0x42ebf4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1811 | `0x42ebf4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000afe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1812 | `0x42ebfb` | **FLOAT_MULT** | `(unique, 0x100004df, 4)` | `(unique, 0x100004e3, 4), (unique, 0x100004ef, 4)` | Floating-point multiplication |
| | | | | | |
| 1813 | `0x42ec01` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1814 | `0x42ec07` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1815 | `0x42ec0e` | **INT2FLOAT** | `(unique, 0x1000054b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1816 | `0x42ec12` | **FLOAT_MULT** | `(unique, 0x10000513, 4)` | `(unique, 0x1000054b, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1817 | `0x42ec18` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000054f, 2)` | Zero-extend integer to a larger bit-width |
| 1818 | `0x42ec18` | **INT_RIGHT** | `(unique, 0x1000054f, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1819 | `0x42ec1b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1820 | `0x42ec1b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000069f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1821 | `0x42ec1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b02, 4)` | Load value from memory address |
| 1822 | `0x42ec1b` | **PTRSUB** | `(unique, 0x1000069f, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1823 | `0x42ec1b` | **CAST** | `(unique, 0x10000b02, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1824 | `0x42ec22` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1825 | `0x42ec22` | **INT_ADD** | `(unique, 0x10000b06, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 1826 | `0x42ec22` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1827 | `0x42ec22` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 1828 | `0x42ec22` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000b06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1829 | `0x42ec2b` | **FLOAT_MULT** | `(unique, 0x10000517, 4)` | `(unique, 0x10000513, 4), (unique, 0x10000537, 4)` | Floating-point multiplication |
| | | | | | |
| 1830 | `0x42ec2d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1831 | `0x42ec31` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1832 | `0x42ec39` | **INT2FLOAT** | `(unique, 0x10000533, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 1833 | `0x42ec3d` | **FLOAT_MULT** | `(unique, 0x1000052b, 4)` | `(unique, 0x10000533, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 1834 | `0x42ec43` | **FLOAT_MULT** | `(unique, 0x10000527, 4)` | `(unique, 0x1000052b, 4), (unique, 0x10000537, 4)` | Floating-point multiplication |
| | | | | | |
| 1835 | `0x42ec4e` | **CALL** | `` | `(ram, 0x43c710, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 1836 | `0x42ec4e` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x42ec4e` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x42ec4e` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x42ec4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x42ec4e` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x42ec4e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x42ec4e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x42ec4e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x42ec4e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x42ec4e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0x42ec4e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x42ec4e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0x42ec4e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1849 | `0x42ec4e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x42ec4e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x42ec4e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000499, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x42ec4e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000045b, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x42ec4e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x42ec4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x145c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1855 | `0x42ec64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1856 | `0x42ec64` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1857 | `0x42ec64` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x42ec64` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x42ec64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x42ec64` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x42ec64` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x42ec64` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1863 | `0x42ec64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1864 | `0x42ec64` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1865 | `0x42ec64` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x42ec64` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1867 | `0x42ec64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1868 | `0x42ec64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1869 | `0x42ec64` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0x42ec64` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x42ec64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x42ec64` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x42ec64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x42ec64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1481, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1875 | `0x42ec6c` | **INT_ADD** | `(unique, 0x10000b0a, 4)` | `(stack, 0x4, 4), (const, 0x3a0, 4)` | Integer addition |
| 1876 | `0x42ec6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1877 | `0x42ec6c` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x148e, 4)` | Indirect effect: value implicitly modified thro... |
| 1878 | `0x42ec6c` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x42ec6c` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0x42ec6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148e, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0x42ec6c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1882 | `0x42ec72` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 1883 | `0x42ec72` | **CBRANCH** | `` | `(ram, 0x42ec79, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1884 | `0x42ec74` | **COPY** | `(register, 0x0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1885 | `0x42ec79` | **INT_ADD** | `(unique, 0x10000b0e, 4)` | `(stack, 0x4, 4), (const, 0x3a0, 4)` | Integer addition |
| 1886 | `0x42ec79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 1887 | `0x42ec79` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1888 | `0x42ec79` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x1496, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x42ec79` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified thro... |
| 1890 | `0x42ec79` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x42ec79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified thro... |
| 1892 | `0x42ec79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1893 | `0x42ec82` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 1894 | `0x42ec82` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 1895 | `0x42ec82` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 1896 | `0x42ec82` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1897 | `0x42ec86` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1898 | `0x42ec86` | **COPY** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1)` | Direct copy/assignment of a value |
| 1899 | `0x42ec86` | **COPY** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4)` | Direct copy/assignment of a value |
| 1900 | `0x42ec86` | **COPY** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4)` | Direct copy/assignment of a value |
| 1901 | `0x42ec86` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1902 | `0x42ec86` | **COPY** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1)` | Direct copy/assignment of a value |
| 1903 | `0x42ec86` | **COPY** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4)` | Direct copy/assignment of a value |
| 1904 | `0x42ec86` | **COPY** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4)` | Direct copy/assignment of a value |
| 1905 | `0x42ec86` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1906 | `0x42ec86` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1907 | `0x42ec86` | **COPY** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1)` | Direct copy/assignment of a value |
| 1908 | `0x42ec86` | **COPY** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4)` | Direct copy/assignment of a value |
| 1909 | `0x42ec86` | **COPY** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4)` | Direct copy/assignment of a value |
| 1910 | `0x42ec86` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1911 | `0x42ec86` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1912 | `0x42ec86` | **COPY** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1)` | Direct copy/assignment of a value |
| 1913 | `0x42ec86` | **COPY** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4)` | Direct copy/assignment of a value |
| 1914 | `0x42ec86` | **COPY** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4)` | Direct copy/assignment of a value |
| 1915 | `0x42ec86` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1916 | `0x42ec86` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SREM** | Signed integer remainder / modulo |
| **PIECE** | Concatenate two values into a larger one |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |