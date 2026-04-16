_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1401 | `0x77044e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1402 | `0x77044e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1403 | `0x77044e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1404 | `0x77044e` | **CBRANCH** | `` | `(ram, 0x77044e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1405 | `0x77044e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x77044e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006db, 4), (unique, 0x100006df, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x77044e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000085f, 4), (unique, 0x10000863, 4)` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x77044e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x77044e` | **COPY** | `(unique, 0x100006df, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1410 | `0x77044e` | **COPY** | `(unique, 0x10000863, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1411 | `0x770450` | **CBRANCH** | `` | `(ram, 0x770456, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1412 | `0x770450` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1413 | `0x770452` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1414 | `0x770454` | **BRANCH** | `` | `(ram, 0x770484, 1)` | Unconditional jump to target address |
| | | | | | |
| 1415 | `0x770458` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1416 | `0x77045d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1417 | `0x770461` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1418 | `0x770462` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1419 | `0x770462` | **COPY** | `(unique, 0x100006cb, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1420 | `0x770462` | **COPY** | `(unique, 0x1000084f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1421 | `0x770464` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1422 | `0x770464` | **CBRANCH** | `` | `(ram, 0x770466, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1423 | `0x770464` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1424 | `0x770464` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1425 | `0x770464` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1426 | `0x770464` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1427 | `0x770464` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1428 | `0x770464` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1429 | `0x770464` | **CBRANCH** | `` | `(ram, 0x770464, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1430 | `0x770464` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x770464` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006cb, 4), (unique, 0x100006cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x770464` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000084f, 4), (unique, 0x10000853, 4)` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x770464` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x770464` | **COPY** | `(unique, 0x100006cf, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1435 | `0x770464` | **COPY** | `(unique, 0x10000853, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1436 | `0x770466` | **CBRANCH** | `` | `(ram, 0x77046c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1437 | `0x770466` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1438 | `0x770468` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1439 | `0x77046a` | **BRANCH** | `` | `(ram, 0x770484, 1)` | Unconditional jump to target address |
| | | | | | |
| 1440 | `0x77046e` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1441 | `0x770473` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1442 | `0x770477` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1443 | `0x770478` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1444 | `0x770478` | **COPY** | `(unique, 0x100006bb, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1445 | `0x770478` | **COPY** | `(unique, 0x1000083f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1446 | `0x77047a` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1447 | `0x77047a` | **CBRANCH** | `` | `(ram, 0x77047c, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1448 | `0x77047a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1449 | `0x77047a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1450 | `0x77047a` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1451 | `0x77047a` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1452 | `0x77047a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1453 | `0x77047a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1454 | `0x77047a` | **CBRANCH** | `` | `(ram, 0x77047a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1455 | `0x77047a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x77047a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006bb, 4), (unique, 0x100006bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 1457 | `0x77047a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000083f, 4), (unique, 0x10000843, 4)` | SSA phi-node: merge values from multiple contro... |
| 1458 | `0x77047a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1459 | `0x77047a` | **COPY** | `(unique, 0x100006bf, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1460 | `0x77047a` | **COPY** | `(unique, 0x10000843, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1461 | `0x77047c` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 1462 | `0x77047c` | **CBRANCH** | `` | `(ram, 0x7705cc, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 1463 | `0x77047c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1464 | `0x770482` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1465 | `0x770485` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x87300,...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x770485` | **COPY** | `(unique, 0x10000576, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1467 | `0x77048a` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1468 | `0x77048d` | **INT_LEFT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 1469 | `0x770493` | **INT_OR** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 1470 | `0x770495` | **COPY** | `(unique, 0x10000560, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1471 | `0x77049e` | **BRANCH** | `` | `(ram, 0x770554, 1)` | Unconditional jump to target address |
| | | | | | |
| 1472 | `0x7704a3` | **BOOL_NEGATE** | `(unique, 0x1000057b, 1)` | `(unique, 0x10000579, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1473 | `0x7704a7` | **CBRANCH** | `` | `(ram, 0x7705cc, 1), (unique, 0x1000057b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1474 | `0x7704ad` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1475 | `0x7704b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1476 | `0x7704b8` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1477 | `0x7704b8` | **COPY** | `(unique, 0x100006ab, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 1478 | `0x7704b8` | **COPY** | `(unique, 0x100007eb, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1479 | `0x7704b8` | **COPY** | `(unique, 0x1000096f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1480 | `0x7704ba` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1481 | `0x7704ba` | **CBRANCH** | `` | `(ram, 0x7704bc, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1482 | `0x7704ba` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1483 | `0x7704ba` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1484 | `0x7704ba` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1485 | `0x7704ba` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1486 | `0x7704ba` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1487 | `0x7704ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1488 | `0x7704ba` | **CBRANCH** | `` | `(ram, 0x7704ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1489 | `0x7704ba` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006ab, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x7704ba` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100007eb, 4), (unique, 0x100007ef, 4)` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x7704ba` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000096f, 4), (unique, 0x10000973, 4)` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x7704ba` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x7704ba` | **COPY** | `(unique, 0x100007ef, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1494 | `0x7704ba` | **COPY** | `(unique, 0x10000973, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1495 | `0x7704bc` | **CBRANCH** | `` | `(ram, 0x7704cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1496 | `0x7704bc` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1497 | `0x7704be` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1498 | `0x7704c6` | **BRANCH** | `` | `(ram, 0x770550, 1)` | Unconditional jump to target address |
| | | | | | |
| 1499 | `0x7704cb` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1500 | `0x7704d0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1501 | `0x7704d6` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1502 | `0x7704d6` | **COPY** | `(unique, 0x100006a3, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 1503 | `0x7704d6` | **COPY** | `(unique, 0x100007c3, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1504 | `0x7704d6` | **COPY** | `(unique, 0x10000947, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1505 | `0x7704d8` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1506 | `0x7704d8` | **CBRANCH** | `` | `(ram, 0x7704da, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1507 | `0x7704d8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1508 | `0x7704d8` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1509 | `0x7704d8` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1510 | `0x7704d8` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1511 | `0x7704d8` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1512 | `0x7704d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1513 | `0x7704d8` | **CBRANCH** | `` | `(ram, 0x7704d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1514 | `0x7704d8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006a3, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x7704d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100007c3, 4), (unique, 0x100007c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x7704d8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000947, 4), (unique, 0x1000094b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1517 | `0x7704d8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1518 | `0x7704d8` | **COPY** | `(unique, 0x100007c7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1519 | `0x7704d8` | **COPY** | `(unique, 0x1000094b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1520 | `0x7704da` | **CBRANCH** | `` | `(ram, 0x7704e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1521 | `0x7704da` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1522 | `0x7704dc` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1523 | `0x7704e4` | **BRANCH** | `` | `(ram, 0x770550, 1)` | Unconditional jump to target address |
| | | | | | |
| 1524 | `0x7704e6` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879dfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1525 | `0x7704eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1526 | `0x7704f1` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1527 | `0x7704f1` | **COPY** | `(unique, 0x1000069b, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 1528 | `0x7704f1` | **COPY** | `(unique, 0x100007a3, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1529 | `0x7704f1` | **COPY** | `(unique, 0x10000927, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1530 | `0x7704f3` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1531 | `0x7704f3` | **CBRANCH** | `` | `(ram, 0x7704f5, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1532 | `0x7704f3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1533 | `0x7704f3` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1534 | `0x7704f3` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1535 | `0x7704f3` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1536 | `0x7704f3` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1537 | `0x7704f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1538 | `0x7704f3` | **CBRANCH** | `` | `(ram, 0x7704f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1539 | `0x7704f3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000069b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x7704f3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100007a3, 4), (unique, 0x100007a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 1541 | `0x7704f3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000927, 4), (unique, 0x1000092b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1542 | `0x7704f3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1543 | `0x7704f3` | **COPY** | `(unique, 0x100007a7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1544 | `0x7704f3` | **COPY** | `(unique, 0x1000092b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1545 | `0x7704f5` | **CBRANCH** | `` | `(ram, 0x7704fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1546 | `0x7704f5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1547 | `0x7704f7` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1548 | `0x7704fb` | **BRANCH** | `` | `(ram, 0x770550, 1)` | Unconditional jump to target address |
| | | | | | |
| 1549 | `0x7704fd` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879df8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1550 | `0x770502` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1551 | `0x770508` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1552 | `0x770508` | **COPY** | `(unique, 0x10000693, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 1553 | `0x770508` | **COPY** | `(unique, 0x10000783, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1554 | `0x770508` | **COPY** | `(unique, 0x10000907, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1555 | `0x77050a` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1556 | `0x77050a` | **CBRANCH** | `` | `(ram, 0x77050c, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1557 | `0x77050a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1558 | `0x77050a` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1559 | `0x77050a` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1560 | `0x77050a` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1561 | `0x77050a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1562 | `0x77050a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1563 | `0x77050a` | **CBRANCH** | `` | `(ram, 0x77050a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1564 | `0x77050a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000693, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1565 | `0x77050a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000783, 4), (unique, 0x10000787, 4)` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x77050a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000907, 4), (unique, 0x1000090b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x77050a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x77050a` | **COPY** | `(unique, 0x10000787, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1569 | `0x77050a` | **COPY** | `(unique, 0x1000090b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1570 | `0x77050c` | **CBRANCH** | `` | `(ram, 0x770518, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1571 | `0x77050c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1572 | `0x77050e` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1573 | `0x770516` | **BRANCH** | `` | `(ram, 0x770550, 1)` | Unconditional jump to target address |
| | | | | | |
| 1574 | `0x770518` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879df4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1575 | `0x77051d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1576 | `0x770523` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1577 | `0x770523` | **COPY** | `(unique, 0x1000068f, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 1578 | `0x770523` | **COPY** | `(unique, 0x10000763, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1579 | `0x770523` | **COPY** | `(unique, 0x100008e7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1580 | `0x770525` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1581 | `0x770525` | **CBRANCH** | `` | `(ram, 0x770527, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1582 | `0x770525` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1583 | `0x770525` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1584 | `0x770525` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1585 | `0x770525` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1586 | `0x770525` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1587 | `0x770525` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1588 | `0x770525` | **CBRANCH** | `` | `(ram, 0x770525, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1589 | `0x770525` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000068f, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x770525` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000763, 4), (unique, 0x10000767, 4)` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x770525` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008e7, 4), (unique, 0x100008eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 1592 | `0x770525` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1593 | `0x770525` | **COPY** | `(unique, 0x10000767, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1594 | `0x770525` | **COPY** | `(unique, 0x100008eb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1595 | `0x770527` | **CBRANCH** | `` | `(ram, 0x770533, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1596 | `0x770527` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1597 | `0x770529` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1598 | `0x770531` | **BRANCH** | `` | `(ram, 0x770550, 1)` | Unconditional jump to target address |
| | | | | | |
| 1599 | `0x770533` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1600 | `0x770538` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1601 | `0x77053e` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1602 | `0x77053e` | **COPY** | `(unique, 0x1000074b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1603 | `0x77053e` | **COPY** | `(unique, 0x100008cf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1604 | `0x770540` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1605 | `0x770540` | **CBRANCH** | `` | `(ram, 0x770542, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1606 | `0x770540` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1607 | `0x770540` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1608 | `0x770540` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1609 | `0x770540` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1610 | `0x770540` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1611 | `0x770540` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1612 | `0x770540` | **CBRANCH** | `` | `(ram, 0x770540, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1613 | `0x770540` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x770540` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000074b, 4), (unique, 0x1000074f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1615 | `0x770540` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008cf, 4), (unique, 0x100008d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x770540` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1617 | `0x770540` | **COPY** | `(unique, 0x1000074f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1618 | `0x770540` | **COPY** | `(unique, 0x100008d3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1619 | `0x770542` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 1620 | `0x770542` | **CBRANCH** | `` | `(ram, 0x7705cc, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 1621 | `0x770542` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1622 | `0x770548` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1623 | `0x770550` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x770550` | **COPY** | `(unique, 0x1000057f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1625 | `0x770554` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1626 | `0x770554` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1627 | `0x770554` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1628 | `0x770554` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 1629 | `0x770554` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x770554` | **MULTIEQUAL** | `(unique, 0x10000542, 1)` | `(unique, 0x10000543, 1), (unique, 0x10000540, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x770554` | **MULTIEQUAL** | `(unique, 0x10000549, 1)` | `(unique, 0x10000546, 1), (unique, 0x1000054a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1632 | `0x770554` | **MULTIEQUAL** | `(unique, 0x1000054f, 1)` | `(unique, 0x1000054d, 1), (unique, 0x1000054c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x770554` | **MULTIEQUAL** | `(unique, 0x10000556, 1)` | `(unique, 0x10000553, 1), (unique, 0x10000558, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x770554` | **MULTIEQUAL** | `(unique, 0x1000055f, 1)` | `(unique, 0x1000055c, 1), (unique, 0x1000055a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x770554` | **MULTIEQUAL** | `(unique, 0x10000566, 1)` | `(unique, 0x10000564, 1), (unique, 0x10000563, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x770554` | **MULTIEQUAL** | `(unique, 0x1000056c, 1)` | `(unique, 0x1000056a, 1), (unique, 0x10000569, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x770554` | **MULTIEQUAL** | `(unique, 0x10000574, 1)` | `(unique, 0x10000571, 1), (unique, 0x10000570, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x770554` | **MULTIEQUAL** | `(unique, 0x1000057d, 1)` | `(unique, 0x1000057a, 1), (unique, 0x10000579, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1639 | `0x770558` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1640 | `0x770558` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1641 | `0x77055b` | **CBRANCH** | `` | `(ram, 0x76fccb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1642 | `0x77055b` | **COPY** | `(unique, 0x100009bf, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1643 | `0x770561` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1644 | `0x770566` | **CBRANCH** | `` | `(ram, 0x77058c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1645 | `0x77056d` | **CBRANCH** | `` | `(ram, 0x7705c5, 1), (unique, 0x1000057d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1646 | `0x77056f` | **INT_ADD** | `(unique, 0x10000a03, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 1647 | `0x77056f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1648 | `0x77056f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1649 | `0x770572` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1650 | `0x770572` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000058d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1651 | `0x770572` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a07, 4)` | Load value from memory address |
| 1652 | `0x770572` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1653 | `0x770572` | **PTRSUB** | `(unique, 0x1000058d, 4)` | `(const, 0x0, 4), (const, 0x8793c8, 4)` | Pointer subtraction or struct field offset access |
| 1654 | `0x770572` | **CAST** | `(unique, 0x10000a07, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1655 | `0x77057a` | **CBRANCH** | `` | `(ram, 0x7705cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1656 | `0x77057c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1657 | `0x770584` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x10c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1658 | `0x77058c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4)` | Integer equality comparison (==) |
| 1659 | `0x77058c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x77058c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1661 | `0x770591` | **CBRANCH** | `` | `(ram, 0x7705b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1662 | `0x770598` | **CBRANCH** | `` | `(ram, 0x7705c5, 1), (unique, 0x1000057d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1663 | `0x77059a` | **INT_ADD** | `(unique, 0x10000a0b, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 1664 | `0x77059a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1665 | `0x77059a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1666 | `0x77059d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1667 | `0x77059d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000591, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1668 | `0x77059d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a0f, 4)` | Load value from memory address |
| 1669 | `0x77059d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1670 | `0x77059d` | **PTRSUB** | `(unique, 0x10000591, 4)` | `(const, 0x0, 4), (const, 0x879410, 4)` | Pointer subtraction or struct field offset access |
| 1671 | `0x77059d` | **CAST** | `(unique, 0x10000a0f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1672 | `0x7705a5` | **CBRANCH** | `` | `(ram, 0x7705cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1673 | `0x7705a7` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1674 | `0x7705af` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x10c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1675 | `0x7705b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5e, 4)` | Integer inequality comparison (!=) |
| 1676 | `0x7705b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x7705b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1678 | `0x7705bc` | **CBRANCH** | `` | `(ram, 0x7705c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1679 | `0x7705be` | **BOOL_NEGATE** | `(unique, 0x1000057e, 1)` | `(unique, 0x1000057d, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1680 | `0x7705c3` | **CBRANCH** | `` | `(ram, 0x7705cc, 1), (unique, 0x1000057e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1681 | `0x7705c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x7705c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x7705c5` | **BOOL_NEGATE** | `(unique, 0x10000575, 1)` | `(unique, 0x10000574, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1684 | `0x7705ca` | **CBRANCH** | `` | `(ram, 0x7705d3, 1), (unique, 0x10000575, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1685 | `0x7705cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1686 | `0x7705d1` | **BRANCH** | `` | `(ram, 0x7705f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1687 | `0x7705d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x7705d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x7705d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1690 | `0x7705d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1691 | `0x7705d7` | **INT_ADD** | `(unique, 0x10000a13, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 1692 | `0x7705d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1693 | `0x7705d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1694 | `0x7705db` | **INT_ADD** | `(unique, 0x10000a17, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1695 | `0x7705db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1696 | `0x7705db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1697 | `0x7705e2` | **INT_ADD** | `(unique, 0x10000a1b, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1698 | `0x7705e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1699 | `0x7705e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1700 | `0x7705e9` | **INT_ADD** | `(unique, 0x10000a1f, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1701 | `0x7705e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1702 | `0x7705e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1703 | `0x7705f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1704 | `0x7705f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |