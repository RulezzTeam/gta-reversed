_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| | | | | | |
| 1386 | `0x78b098` | **CBRANCH** | `` | `(ram, 0x78b288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1387 | `0x78b09e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1388 | `0x78b09e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1389 | `0x78b0a5` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 1390 | `0x78b0a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 1391 | `0x78b0b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1392 | `0x78b0b6` | **CBRANCH** | `` | `(ram, 0x78b329, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1393 | `0x78b0bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1394 | `0x78b0bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1395 | `0x78b0bf` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1396 | `0x78b0c8` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| | | | | | |
| 1397 | `0x78b0cb` | **COPY** | `(unique, 0x10000500, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1398 | `0x78b0cd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1399 | `0x78b0cd` | **CBRANCH** | `` | `(ram, 0x78b0cf, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1400 | `0x78b0cd` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1401 | `0x78b0cd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 1402 | `0x78b0cd` | **BRANCH** | `` | `(ram, 0x78b0cd, 1)` | Unconditional jump to target address |
| 1403 | `0x78b0cd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x78b0cd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000500, 4), (unique, 0x10000504, 4)` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x78b0cd` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1406 | `0x78b0cd` | **COPY** | `(unique, 0x10000504, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1407 | `0x78b0d1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1408 | `0x78b0d1` | **COPY** | `(unique, 0x100004f0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1409 | `0x78b0d4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1410 | `0x78b0d4` | **CBRANCH** | `` | `(ram, 0x78b0d6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1411 | `0x78b0d4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1412 | `0x78b0d4` | **INT_ADD** | `(unique, 0x1000093c, 4)` | `(unique, 0x10000938, 4), (const, 0x1, 4)` | Integer addition |
| 1413 | `0x78b0d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000940, 4), (const, 0x0, 1)` | Store value to memory address |
| 1414 | `0x78b0d4` | **BRANCH** | `` | `(ram, 0x78b0d4, 1)` | Unconditional jump to target address |
| 1415 | `0x78b0d4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x78b0d4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004f0, 4), (unique, 0x100004f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x78b0d4` | **COPY** | `(unique, 0x100004f4, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1418 | `0x78b0d4` | **CAST** | `(unique, 0x10000938, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1419 | `0x78b0d4` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000093c, 4)` | Type cast without changing bit representation |
| 1420 | `0x78b0d4` | **CAST** | `(unique, 0x10000940, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1421 | `0x78b0d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1422 | `0x78b0d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1423 | `0x78b0d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1424 | `0x78b0da` | **CBRANCH** | `` | `(ram, 0x78b13e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1425 | `0x78b0dc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1426 | `0x78b0dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1427 | `0x78b0e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1428 | `0x78b0e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1429 | `0x78b0e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1430 | `0x78b0e4` | **CBRANCH** | `` | `(ram, 0x78b133, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1431 | `0x78b0e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1432 | `0x78b0ec` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1433 | `0x78b0ef` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1434 | `0x78b0f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1435 | `0x78b0f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1436 | `0x78b0f7` | **CBRANCH** | `` | `(ram, 0x78b128, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1437 | `0x78b0fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1438 | `0x78b0fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1439 | `0x78b0ff` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1440 | `0x78b0ff` | **INT_ADD** | `(unique, 0x10000944, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1441 | `0x78b0ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1442 | `0x78b0ff` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000944, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1443 | `0x78b105` | **INT_ADD** | `(unique, 0x10000948, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1444 | `0x78b105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1445 | `0x78b105` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000948, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1446 | `0x78b108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1447 | `0x78b108` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1448 | `0x78b10b` | **INT_ADD** | `(unique, 0x1000094c, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 1449 | `0x78b10b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1450 | `0x78b10b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000094c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1451 | `0x78b10e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1452 | `0x78b10e` | **INT_ADD** | `(unique, 0x10000950, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1453 | `0x78b10e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1454 | `0x78b10e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000950, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1455 | `0x78b111` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1456 | `0x78b111` | **INT_ADD** | `(unique, 0x10000954, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1457 | `0x78b111` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1458 | `0x78b111` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000954, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1459 | `0x78b114` | **INT_ADD** | `(unique, 0x10000958, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1460 | `0x78b114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1461 | `0x78b114` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000958, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1462 | `0x78b117` | **INT_ADD** | `(unique, 0x1000095c, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1463 | `0x78b117` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1464 | `0x78b117` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1465 | `0x78b117` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1466 | `0x78b11a` | **CBRANCH** | `` | `(ram, 0x78b128, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1467 | `0x78b122` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 1468 | `0x78b128` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1469 | `0x78b12e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1470 | `0x78b12e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1471 | `0x78b12e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1472 | `0x78b131` | **CBRANCH** | `` | `(ram, 0x78b0e6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1473 | `0x78b133` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1474 | `0x78b139` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1475 | `0x78b139` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1476 | `0x78b139` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1477 | `0x78b13c` | **CBRANCH** | `` | `(ram, 0x78b0dc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1478 | `0x78b141` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 1479 | `0x78b141` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 1480 | `0x78b1a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1481 | `0x78b1a4` | **COPY** | `(unique, 0x10000253, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1482 | `0x78b1ab` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| 1483 | `0x78b1ab` | **MULTIEQUAL** | `(unique, 0x10000252, 1)` | `(unique, 0x10000257, 1), (unique, 0x10000257, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1484 | `0x78b1b1` | **INT_ADD** | `(unique, 0x10000960, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1485 | `0x78b1b1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1486 | `0x78b1b1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1487 | `0x78b1b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000960, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1488 | `0x78b1b4` | **CBRANCH** | `` | `(ram, 0x78a7f0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1489 | `0x78b1be` | **CBRANCH** | `` | `(ram, 0x78b330, 1), (unique, 0x10000252, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1490 | `0x78b1cc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1491 | `0x78b1cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1492 | `0x78b1ce` | **CBRANCH** | `` | `(ram, 0x78b288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1493 | `0x78b1d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1494 | `0x78b1d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1495 | `0x78b1d7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1496 | `0x78b1d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1497 | `0x78b1d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1498 | `0x78b1da` | **CBRANCH** | `` | `(ram, 0x78b288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1499 | `0x78b1e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1500 | `0x78b1e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1501 | `0x78b1e3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1502 | `0x78b1e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1503 | `0x78b1e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1504 | `0x78b1e6` | **CBRANCH** | `` | `(ram, 0x78b288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1505 | `0x78b1ec` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1506 | `0x78b1f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1507 | `0x78b1f2` | **CBRANCH** | `` | `(ram, 0x78b238, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1508 | `0x78b1f4` | **LOAD** | `(unique, 0x10000884, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1509 | `0x78b1f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1510 | `0x78b1f4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000884, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1511 | `0x78b1f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1512 | `0x78b1f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1513 | `0x78b1fd` | **INT_ADD** | `(unique, 0x10000888, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1514 | `0x78b1fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1515 | `0x78b1fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000888, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1516 | `0x78b200` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000088c, 4)` | Integer subtraction |
| 1517 | `0x78b200` | **CAST** | `(unique, 0x1000088c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1518 | `0x78b205` | **BRANCH** | `` | `(ram, 0x78b20a, 1)` | Unconditional jump to target address |
| | | | | | |
| 1519 | `0x78b20a` | **INT_ADD** | `(unique, 0x10000894, 4)` | `(register, 0x4, 4), (unique, 0x10000890, 4)` | Integer addition |
| 1520 | `0x78b20a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1521 | `0x78b20a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x78b20a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x78b20a` | **CAST** | `(unique, 0x10000890, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 1524 | `0x78b20a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000894, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1525 | `0x78b20d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1526 | `0x78b20d` | **INT_ADD** | `(unique, 0x10000898, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1527 | `0x78b20d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1528 | `0x78b20d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000898, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1529 | `0x78b210` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1530 | `0x78b212` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1531 | `0x78b214` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1532 | `0x78b214` | **INT_ADD** | `(unique, 0x1000089c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1533 | `0x78b214` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1534 | `0x78b214` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000089c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1535 | `0x78b217` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1536 | `0x78b217` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1537 | `0x78b219` | **CBRANCH** | `` | `(ram, 0x78b238, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1538 | `0x78b21e` | **INT_ADD** | `(unique, 0x100008a0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1539 | `0x78b21e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1540 | `0x78b21e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1541 | `0x78b221` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1542 | `0x78b221` | **INT_ADD** | `(unique, 0x100008a4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1543 | `0x78b221` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1544 | `0x78b221` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1545 | `0x78b224` | **INT_ADD** | `(unique, 0x100008a8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1546 | `0x78b224` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1547 | `0x78b224` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 1548 | `0x78b224` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1549 | `0x78b224` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1550 | `0x78b228` | **CBRANCH** | `` | `(ram, 0x78b238, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1551 | `0x78b22a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1552 | `0x78b230` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1553 | `0x78b233` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1554 | `0x78b233` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1555 | `0x78b233` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1556 | `0x78b236` | **CBRANCH** | `` | `(ram, 0x78b207, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1557 | `0x78b238` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1558 | `0x78b23b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1559 | `0x78b23b` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1560 | `0x78b23b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1561 | `0x78b23e` | **CBRANCH** | `` | `(ram, 0x78b288, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1562 | `0x78b240` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1563 | `0x78b244` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1564 | `0x78b244` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1565 | `0x78b244` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1566 | `0x78b248` | **CBRANCH** | `` | `(ram, 0x78b280, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1567 | `0x78b24a` | **LOAD** | `(unique, 0x100008ac, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1568 | `0x78b24a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1569 | `0x78b24a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1570 | `0x78b250` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1571 | `0x78b250` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1572 | `0x78b253` | **INT_ADD** | `(unique, 0x100008b0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1573 | `0x78b253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1574 | `0x78b253` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1575 | `0x78b259` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x100008b4, 4)` | Integer subtraction |
| 1576 | `0x78b259` | **CAST** | `(unique, 0x100008b4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1577 | `0x78b25b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x78b25b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1579 | `0x78b25e` | **INT_ADD** | `(unique, 0x100008bc, 4)` | `(register, 0x8, 4), (unique, 0x100008b8, 4)` | Integer addition |
| 1580 | `0x78b25e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1581 | `0x78b25e` | **CAST** | `(unique, 0x100008b8, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 1582 | `0x78b25e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1583 | `0x78b261` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4)` | Load value from memory address |
| | | | | | |
| 1584 | `0x78b263` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1585 | `0x78b263` | **INT_ADD** | `(unique, 0x100008c0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1586 | `0x78b263` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1587 | `0x78b263` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1588 | `0x78b266` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1589 | `0x78b266` | **INT_ADD** | `(unique, 0x100008c4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1590 | `0x78b266` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1591 | `0x78b266` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1592 | `0x78b269` | **INT_ADD** | `(unique, 0x100008c8, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1593 | `0x78b269` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1594 | `0x78b269` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1595 | `0x78b26c` | **INT_ADD** | `(unique, 0x100008cc, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1596 | `0x78b26c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1597 | `0x78b26c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 1598 | `0x78b26c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1599 | `0x78b26f` | **CBRANCH** | `` | `(ram, 0x78b280, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1600 | `0x78b271` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1601 | `0x78b277` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1602 | `0x78b27b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1603 | `0x78b27b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1604 | `0x78b27b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1605 | `0x78b27e` | **CBRANCH** | `` | `(ram, 0x78b25b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1606 | `0x78b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1607 | `0x78b283` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1608 | `0x78b283` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1609 | `0x78b283` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1610 | `0x78b286` | **CBRANCH** | `` | `(ram, 0x78b29f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1611 | `0x78b288` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| 1612 | `0x78b288` | **MULTIEQUAL** | `(unique, 0x10000254, 1)` | `(unique, 0x10000256, 1), (unique, 0x10000256, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1613 | `0x78b28e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 1614 | `0x78b291` | **CBRANCH** | `` | `(ram, 0x78a816, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1615 | `0x78b29f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1616 | `0x78b2a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1617 | `0x78b2a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1618 | `0x78b2a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1619 | `0x78b2a7` | **CBRANCH** | `` | `(ram, 0x78b19e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1620 | `0x78b2b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1621 | `0x78b2b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1622 | `0x78b2b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1623 | `0x78b2b6` | **INT_ADD** | `(unique, 0x100008d0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1624 | `0x78b2b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1625 | `0x78b2b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1626 | `0x78b2b9` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1627 | `0x78b2bc` | **INT_ADD** | `(unique, 0x100008d4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 1628 | `0x78b2bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1629 | `0x78b2bc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1630 | `0x78b2bf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1631 | `0x78b2bf` | **INT_ADD** | `(unique, 0x100008d8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1632 | `0x78b2bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1633 | `0x78b2bf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1634 | `0x78b2c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1635 | `0x78b2c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1636 | `0x78b2c5` | **INT_ADD** | `(unique, 0x100008dc, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 1637 | `0x78b2c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1638 | `0x78b2c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1639 | `0x78b2c8` | **INT_ADD** | `(unique, 0x100008e0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1640 | `0x78b2c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1641 | `0x78b2c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1642 | `0x78b2cb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1643 | `0x78b2cb` | **INT_ADD** | `(unique, 0x100008e4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1644 | `0x78b2cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1645 | `0x78b2cb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1646 | `0x78b2ce` | **INT_ADD** | `(unique, 0x100008e8, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1647 | `0x78b2ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1648 | `0x78b2ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1649 | `0x78b2d1` | **INT_ADD** | `(unique, 0x100008ec, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1650 | `0x78b2d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1651 | `0x78b2d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1652 | `0x78b2d4` | **INT_ADD** | `(unique, 0x100008f0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1653 | `0x78b2d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1654 | `0x78b2d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1655 | `0x78b2d7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1656 | `0x78b2d7` | **INT_ADD** | `(unique, 0x100008f4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1657 | `0x78b2d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1658 | `0x78b2d7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1659 | `0x78b2da` | **INT_ADD** | `(unique, 0x100008f8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1660 | `0x78b2da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1661 | `0x78b2da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1662 | `0x78b2e0` | **INT_ADD** | `(unique, 0x100008fc, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1663 | `0x78b2e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1664 | `0x78b2e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1665 | `0x78b2e6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 1666 | `0x78b2ec` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 1667 | `0x78b2f4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 1668 | `0x78b2f4` | **CBRANCH** | `` | `(ram, 0x78b319, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1669 | `0x78b2fc` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xf1ffffff, 4)` | Bitwise AND |
| | | | | | |
| 1670 | `0x78b302` | **INT_ADD** | `(unique, 0x10000900, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1671 | `0x78b302` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1672 | `0x78b302` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1673 | `0x78b305` | **INT_ADD** | `(unique, 0x10000904, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1674 | `0x78b305` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1675 | `0x78b305` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000904, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1676 | `0x78b308` | **INT_ADD** | `(unique, 0x10000908, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1677 | `0x78b308` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1678 | `0x78b308` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000908, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1679 | `0x78b30b` | **INT_ADD** | `(unique, 0x1000090c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1680 | `0x78b30b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1681 | `0x78b30b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1682 | `0x78b30e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1683 | `0x78b30e` | **INT_ADD** | `(unique, 0x10000910, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1684 | `0x78b30e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1685 | `0x78b30e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000910, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1686 | `0x78b311` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| | | | | | |
| 1687 | `0x78b316` | **INT_ADD** | `(unique, 0x10000914, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1688 | `0x78b316` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1689 | `0x78b316` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Bitwise OR |
| 1690 | `0x78b316` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1691 | `0x78b316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000914, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1692 | `0x78b319` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1693 | `0x78b31f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1694 | `0x78b31f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1695 | `0x78b31f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1696 | `0x78b322` | **CBRANCH** | `` | `(ram, 0x78b2b0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1697 | `0x78b332` | **CALL** | `` | `(ram, 0x789901, 8)` | Direct function call |
| | | | | | |
| 1698 | `0x78b337` | **CALL** | `` | `(ram, 0x78a332, 8)` | Direct function call |
| | | | | | |
| 1699 | `0x78b33e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1700 | `0x78b33e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 1701 | `0x78b33e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1702 | `0x78b342` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1703 | `0x78b342` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1704 | `0x78b342` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |