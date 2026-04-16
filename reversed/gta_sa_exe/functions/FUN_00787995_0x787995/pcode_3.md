_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1379 | `0x7882f1` | **INT_ADD** | `(unique, 0x10000cb8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1380 | `0x7882f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1381 | `0x7882f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1382 | `0x7882f4` | **INT_ADD** | `(unique, 0x10000cbc, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1383 | `0x7882f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1384 | `0x7882f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1385 | `0x7882f7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1386 | `0x7882f7` | **INT_ADD** | `(unique, 0x10000cc0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1387 | `0x7882f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1388 | `0x7882f7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000cc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1389 | `0x7882fa` | **INT_ADD** | `(unique, 0x10000cc4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1390 | `0x7882fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1391 | `0x7882fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1392 | `0x788301` | **INT_ADD** | `(unique, 0x10000cc8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1393 | `0x788301` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1394 | `0x788301` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1395 | `0x788304` | **INT_ADD** | `(unique, 0x10000ccc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1396 | `0x788304` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1397 | `0x788304` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ccc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1398 | `0x788307` | **LOAD** | `(unique, 0x10000cd0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1399 | `0x788307` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1400 | `0x788307` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000cd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1401 | `0x78830f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 1402 | `0x78830f` | **COPY** | `(unique, 0x100008fc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1403 | `0x78830f` | **COPY** | `(unique, 0x10000964, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1404 | `0x788312` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1405 | `0x788312` | **CBRANCH** | `` | `(ram, 0x788314, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1406 | `0x788312` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1407 | `0x788312` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1408 | `0x788312` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1409 | `0x788312` | **BRANCH** | `` | `(ram, 0x788312, 1)` | Unconditional jump to target address |
| 1410 | `0x788312` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x788312` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008fc, 4), (unique, 0x10000900, 4)` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x788312` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000964, 4), (unique, 0x10000968, 4)` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x788312` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1414 | `0x788312` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x788312` | **COPY** | `(unique, 0x10000900, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1416 | `0x788312` | **COPY** | `(unique, 0x10000968, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1417 | `0x788316` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1418 | `0x788316` | **COPY** | `(unique, 0x100008dc, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1419 | `0x788316` | **COPY** | `(unique, 0x10000944, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1420 | `0x788319` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1421 | `0x788319` | **CBRANCH** | `` | `(ram, 0x78831b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1422 | `0x788319` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1423 | `0x788319` | **INT_ADD** | `(unique, 0x10000cd8, 4)` | `(unique, 0x10000cd4, 4), (const, 0x1, 4)` | Integer addition |
| 1424 | `0x788319` | **INT_ADD** | `(unique, 0x10000ce0, 4)` | `(unique, 0x10000cdc, 4), (const, 0x1, 4)` | Integer addition |
| 1425 | `0x788319` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000ce4, 4)` | Load value from memory address |
| 1426 | `0x788319` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ce8, 4), (unique, 0x12...` | Store value to memory address |
| 1427 | `0x788319` | **BRANCH** | `` | `(ram, 0x788319, 1)` | Unconditional jump to target address |
| 1428 | `0x788319` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x788319` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008dc, 4), (unique, 0x100008e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x788319` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000944, 4), (unique, 0x10000948, 4)` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x788319` | **COPY** | `(unique, 0x100008e0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1432 | `0x788319` | **COPY** | `(unique, 0x10000948, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1433 | `0x788319` | **CAST** | `(unique, 0x10000cd4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1434 | `0x788319` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000cd8, 4)` | Type cast without changing bit representation |
| 1435 | `0x788319` | **CAST** | `(unique, 0x10000cdc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1436 | `0x788319` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000ce0, 4)` | Type cast without changing bit representation |
| 1437 | `0x788319` | **CAST** | `(unique, 0x10000ce4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1438 | `0x788319` | **CAST** | `(unique, 0x10000ce8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1439 | `0x78831b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1440 | `0x78831b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1441 | `0x788320` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 1442 | `0x788327` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 1443 | `0x78832f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (register, 0x0, 4), (const, 0xfffffff...` | Direct function call |
| | | | | | |
| 1444 | `0x788334` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1445 | `0x788337` | **CBRANCH** | `` | `(ram, 0x78838c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1446 | `0x78833c` | **INT_ADD** | `(unique, 0x10000cec, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1447 | `0x78833c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1448 | `0x78833c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1449 | `0x78833f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1450 | `0x78833f` | **INT_ADD** | `(unique, 0x10000cf0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1451 | `0x78833f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1452 | `0x78833f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000cf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1453 | `0x788348` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| | | | | | |
| 1454 | `0x78834d` | **INT_ADD** | `(unique, 0x10000cf4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1455 | `0x78834d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1456 | `0x78834d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1457 | `0x788350` | **INT_ADD** | `(unique, 0x10000cf8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1458 | `0x788350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1459 | `0x788350` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1460 | `0x788353` | **LOAD** | `(unique, 0x10000cfc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1461 | `0x788353` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1462 | `0x788353` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000cfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1463 | `0x78835e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 1464 | `0x78835e` | **COPY** | `(unique, 0x100008cc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1465 | `0x78835e` | **COPY** | `(unique, 0x10000934, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1466 | `0x788361` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1467 | `0x788361` | **CBRANCH** | `` | `(ram, 0x788363, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1468 | `0x788361` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1469 | `0x788361` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1470 | `0x788361` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1471 | `0x788361` | **BRANCH** | `` | `(ram, 0x788361, 1)` | Unconditional jump to target address |
| 1472 | `0x788361` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x788361` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008cc, 4), (unique, 0x100008d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x788361` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000934, 4), (unique, 0x10000938, 4)` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x788361` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1476 | `0x788361` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1477 | `0x788361` | **COPY** | `(unique, 0x100008d0, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1478 | `0x788361` | **COPY** | `(unique, 0x10000938, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1479 | `0x788368` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1480 | `0x788368` | **COPY** | `(unique, 0x100008c4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1481 | `0x788368` | **COPY** | `(unique, 0x1000092c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1482 | `0x78836b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1483 | `0x78836b` | **CBRANCH** | `` | `(ram, 0x78836d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1484 | `0x78836b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1485 | `0x78836b` | **INT_ADD** | `(unique, 0x10000d04, 4)` | `(unique, 0x10000d00, 4), (const, 0x1, 4)` | Integer addition |
| 1486 | `0x78836b` | **INT_ADD** | `(unique, 0x10000d0c, 4)` | `(unique, 0x10000d08, 4), (const, 0x1, 4)` | Integer addition |
| 1487 | `0x78836b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000d10, 4)` | Load value from memory address |
| 1488 | `0x78836b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000d14, 4), (unique, 0x12...` | Store value to memory address |
| 1489 | `0x78836b` | **BRANCH** | `` | `(ram, 0x78836b, 1)` | Unconditional jump to target address |
| 1490 | `0x78836b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x78836b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008c4, 4), (unique, 0x100008c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x78836b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000092c, 4), (unique, 0x10000930, 4)` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x78836b` | **COPY** | `(unique, 0x100008c8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1494 | `0x78836b` | **COPY** | `(unique, 0x10000930, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1495 | `0x78836b` | **CAST** | `(unique, 0x10000d00, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1496 | `0x78836b` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000d04, 4)` | Type cast without changing bit representation |
| 1497 | `0x78836b` | **CAST** | `(unique, 0x10000d08, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1498 | `0x78836b` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000d0c, 4)` | Type cast without changing bit representation |
| 1499 | `0x78836b` | **CAST** | `(unique, 0x10000d10, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1500 | `0x78836b` | **CAST** | `(unique, 0x10000d14, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1501 | `0x78836d` | **INT_ADD** | `(unique, 0x10000d18, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1502 | `0x78836d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1503 | `0x78836d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1504 | `0x788370` | **INT_ADD** | `(unique, 0x10000d1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1505 | `0x788370` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1506 | `0x788370` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1507 | `0x788373` | **INT_ADD** | `(unique, 0x10000d20, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1508 | `0x788373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1509 | `0x788373` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1510 | `0x788376` | **BRANCH** | `` | `(ram, 0x7881fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 1511 | `0x78837e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78506d, 8)` | Direct function call |
| | | | | | |
| 1512 | `0x788383` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1513 | `0x788386` | **CBRANCH** | `` | `(ram, 0x788788, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1514 | `0x788396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1515 | `0x788396` | **INT_NOTEQUAL** | `(unique, 0x10000597, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1516 | `0x788396` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1517 | `0x788399` | **CBRANCH** | `` | `(ram, 0x788788, 1), (unique, 0x10000597, 1)` | Conditional branch based on boolean condition |
| 1518 | `0x788399` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1519 | `0x78839f` | **LOAD** | `(unique, 0x10000ae4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1520 | `0x78839f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1521 | `0x78839f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000ae4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1522 | `0x7883a2` | **INT_ADD** | `(unique, 0x10000ae8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1523 | `0x7883a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1524 | `0x7883a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1525 | `0x7883a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1526 | `0x7883a7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1527 | `0x7883a7` | **INT_ADD** | `(unique, 0x10000aec, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1528 | `0x7883a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1529 | `0x7883a7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000aec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1530 | `0x7883aa` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1531 | `0x7883ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1532 | `0x7883ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1533 | `0x7883ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1534 | `0x7883b5` | **CBRANCH** | `` | `(ram, 0x7883ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1535 | `0x7883ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1536 | `0x7883ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1537 | `0x7883c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x7883c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x7883c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1540 | `0x7883c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4)` | Load value from memory address |
| | | | | | |
| 1541 | `0x7883c5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1542 | `0x7883c5` | **INT_ADD** | `(unique, 0x10000af0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1543 | `0x7883c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1544 | `0x7883c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000af0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1545 | `0x7883c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1546 | `0x7883ca` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1547 | `0x7883ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1548 | `0x7883cc` | **CBRANCH** | `` | `(ram, 0x7883e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1549 | `0x7883ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1550 | `0x7883ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1551 | `0x7883d1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1552 | `0x7883d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1553 | `0x7883d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1554 | `0x7883d4` | **CBRANCH** | `` | `(ram, 0x7883e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1555 | `0x7883d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1556 | `0x7883d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1557 | `0x7883d9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1558 | `0x7883d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1559 | `0x7883d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1560 | `0x7883dc` | **CBRANCH** | `` | `(ram, 0x7883e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1561 | `0x7883de` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1562 | `0x7883e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1563 | `0x7883e1` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1564 | `0x7883e5` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1565 | `0x7883e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1566 | `0x7883e8` | **CBRANCH** | `` | `(ram, 0x7883c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1567 | `0x7883ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1568 | `0x7883ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1569 | `0x7883ec` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1570 | `0x7883f1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 1571 | `0x7883f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1572 | `0x7883f6` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1573 | `0x7883fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (register, 0x0, 4), (const, 0xfffffff...` | Direct function call |
| | | | | | |
| 1574 | `0x788402` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1575 | `0x788405` | **CBRANCH** | `` | `(ram, 0x78838c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1576 | `0x788407` | **INT_ADD** | `(unique, 0x10000af4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1577 | `0x788407` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1578 | `0x788407` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1579 | `0x78840a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1580 | `0x78840a` | **INT_ADD** | `(unique, 0x10000af8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1581 | `0x78840a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1582 | `0x78840a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000af8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1583 | `0x788413` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| | | | | | |
| 1584 | `0x78841a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78557b, 8)` | Direct function call |
| | | | | | |
| 1585 | `0x78841f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1586 | `0x788421` | **CBRANCH** | `` | `(ram, 0x788485, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1587 | `0x788425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1588 | `0x788425` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1589 | `0x788428` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1590 | `0x78842b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1591 | `0x78842e` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1592 | `0x78842e` | **CBRANCH** | `` | `(ram, 0x78847a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1593 | `0x788430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x788430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1595 | `0x788433` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1596 | `0x788433` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1597 | `0x788436` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1598 | `0x788436` | **INT_ADD** | `(unique, 0x10000c10, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1599 | `0x788436` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1600 | `0x788436` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1601 | `0x788439` | **INT_ADD** | `(unique, 0x10000c14, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1602 | `0x788439` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1603 | `0x788439` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1604 | `0x78843c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1605 | `0x78843c` | **INT_ADD** | `(unique, 0x10000c18, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1606 | `0x78843c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1607 | `0x78843c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1608 | `0x78843f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1609 | `0x788441` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1610 | `0x788441` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1611 | `0x788443` | **CBRANCH** | `` | `(ram, 0x788463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1612 | `0x788445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1613 | `0x788445` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1614 | `0x788448` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1615 | `0x788448` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1616 | `0x788448` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1617 | `0x78844b` | **CBRANCH** | `` | `(ram, 0x788463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1618 | `0x78844d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1619 | `0x78844d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1620 | `0x788450` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1621 | `0x788450` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1622 | `0x788450` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1623 | `0x788453` | **CBRANCH** | `` | `(ram, 0x788463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1624 | `0x78845b` | **INT_ADD** | `(unique, 0x10000c1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1625 | `0x78845b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1626 | `0x78845b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1627 | `0x78845e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1628 | `0x788461` | **BRANCH** | `` | `(ram, 0x78846c, 1)` | Unconditional jump to target address |
| 1629 | `0x788461` | **COPY** | `(unique, 0x100008c0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1630 | `0x788461` | **COPY** | `(unique, 0x100009a8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1631 | `0x788466` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Integer subtraction |
| | | | | | |
| 1632 | `0x788469` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1633 | `0x788469` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1634 | `0x78846c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 1635 | `0x78846c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x78846c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100008c0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x78846c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100009a8, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1638 | `0x78846f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1639 | `0x78846f` | **INT_ADD** | `(unique, 0x10000c20, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1640 | `0x78846f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1641 | `0x78846f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1642 | `0x788475` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1643 | `0x788475` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1644 | `0x788475` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1645 | `0x788478` | **CBRANCH** | `` | `(ram, 0x788430, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1646 | `0x78847a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1647 | `0x78847d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1648 | `0x78847d` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4)` | Integer subtraction |
| 1649 | `0x78847d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1650 | `0x78847d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1651 | `0x788480` | **BRANCH** | `` | `(ram, 0x78877e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1652 | `0x788487` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855b1, 8)` | Direct function call |
| | | | | | |
| 1653 | `0x78848c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1654 | `0x78848e` | **CBRANCH** | `` | `(ram, 0x788520, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1655 | `0x788496` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1656 | `0x788496` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1657 | `0x788499` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1658 | `0x78849c` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1659 | `0x78849f` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1660 | `0x78849f` | **CBRANCH** | `` | `(ram, 0x788512, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1661 | `0x7884a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1662 | `0x7884a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x7884a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x7884a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1665 | `0x7884a7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1666 | `0x7884a7` | **INT_ADD** | `(unique, 0x10000be4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1667 | `0x7884a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1668 | `0x7884a7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000be4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1669 | `0x7884aa` | **INT_ADD** | `(unique, 0x10000be8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1670 | `0x7884aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1671 | `0x7884aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1672 | `0x7884ad` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1673 | `0x7884ad` | **INT_ADD** | `(unique, 0x10000bec, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1674 | `0x7884ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1675 | `0x7884ad` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1676 | `0x7884b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1677 | `0x7884b2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1678 | `0x7884b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1679 | `0x7884b4` | **CBRANCH** | `` | `(ram, 0x7884ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1680 | `0x7884b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1681 | `0x7884b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1682 | `0x7884b9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1683 | `0x7884b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1684 | `0x7884b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1685 | `0x7884bc` | **CBRANCH** | `` | `(ram, 0x7884ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1686 | `0x7884be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1687 | `0x7884be` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1688 | `0x7884c1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1689 | `0x7884c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1690 | `0x7884c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1691 | `0x7884c4` | **CBRANCH** | `` | `(ram, 0x7884ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1692 | `0x7884c9` | **INT_ADD** | `(unique, 0x10000bfc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1693 | `0x7884c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1694 | `0x7884c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1695 | `0x7884cf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1696 | `0x7884cf` | **INT_ADD** | `(unique, 0x10000c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1697 | `0x7884cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1698 | `0x7884cf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1699 | `0x7884d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1700 | `0x7884d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1701 | `0x7884db` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1702 | `0x7884db` | **INT_ADD** | `(unique, 0x10000c04, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1703 | `0x7884db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1704 | `0x7884db` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1705 | `0x7884e1` | **INT_ADD** | `(unique, 0x10000c08, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1706 | `0x7884e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1707 | `0x7884e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1708 | `0x7884e4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1709 | `0x7884e7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1710 | `0x7884e7` | **INT_ADD** | `(unique, 0x10000c0c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1711 | `0x7884e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1712 | `0x7884e7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1713 | `0x7884ea` | **BRANCH** | `` | `(ram, 0x788507, 1)` | Unconditional jump to target address |
| 1714 | `0x7884ea` | **COPY** | `(unique, 0x100009a4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1715 | `0x7884ef` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Integer subtraction |
| | | | | | |
| 1716 | `0x7884f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1717 | `0x7884f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1718 | `0x7884f5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1719 | `0x7884f8` | **INT_ADD** | `(unique, 0x10000bf0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 1720 | `0x7884f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1721 | `0x7884f8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1722 | `0x7884fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1723 | `0x7884fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1724 | `0x788501` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1725 | `0x788501` | **INT_ADD** | `(unique, 0x10000bf4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1726 | `0x788501` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1727 | `0x788501` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bf4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1728 | `0x788504` | **INT_ADD** | `(unique, 0x10000bf8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 1729 | `0x788504` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1730 | `0x788504` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bf8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1731 | `0x788507` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 1732 | `0x788507` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100009a4, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1733 | `0x78850d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1734 | `0x78850d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1735 | `0x78850d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1736 | `0x788510` | **CBRANCH** | `` | `(ram, 0x7884a1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1737 | `0x788512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1738 | `0x788515` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1739 | `0x788515` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4)` | Integer subtraction |
| 1740 | `0x788515` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1741 | `0x788515` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1742 | `0x788518` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1743 | `0x788518` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1744 | `0x78851b` | **BRANCH** | `` | `(ram, 0x78877b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1745 | `0x788522` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855c3, 8)` | Direct function call |
| | | | | | |
| 1746 | `0x788527` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1747 | `0x788529` | **CBRANCH** | `` | `(ram, 0x788624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1748 | `0x78852f` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1749 | `0x788531` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1750 | `0x788531` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1751 | `0x788534` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1752 | `0x788537` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1753 | `0x78853a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1754 | `0x78853a` | **CBRANCH** | `` | `(ram, 0x7885f6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1755 | `0x788540` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x788540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1757 | `0x788540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1758 | `0x788543` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1759 | `0x788543` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1760 | `0x788546` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1761 | `0x788546` | **INT_ADD** | `(unique, 0x10000b80, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1762 | `0x788546` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1763 | `0x788546` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1764 | `0x788549` | **INT_ADD** | `(unique, 0x10000b84, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1765 | `0x788549` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1766 | `0x788549` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1767 | `0x78854f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1768 | `0x78854f` | **INT_ADD** | `(unique, 0x10000b88, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1769 | `0x78854f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1770 | `0x78854f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1771 | `0x788552` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1772 | `0x788554` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1773 | `0x788554` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1774 | `0x788556` | **CBRANCH** | `` | `(ram, 0x7885ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1775 | `0x788558` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1776 | `0x788558` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1777 | `0x78855b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1778 | `0x78855b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1779 | `0x78855b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1780 | `0x78855e` | **CBRANCH** | `` | `(ram, 0x7885ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1781 | `0x788560` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1782 | `0x788560` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1783 | `0x788563` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1784 | `0x788563` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1785 | `0x788563` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1786 | `0x788566` | **CBRANCH** | `` | `(ram, 0x7885ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1787 | `0x78856b` | **INT_ADD** | `(unique, 0x10000ba0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1788 | `0x78856b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1789 | `0x78856b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1790 | `0x788574` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1791 | `0x788574` | **INT_ADD** | `(unique, 0x10000ba4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1792 | `0x788574` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1793 | `0x788574` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ba4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1794 | `0x788577` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1795 | `0x788577` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1796 | `0x78857a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1797 | `0x78857a` | **INT_ADD** | `(unique, 0x10000ba8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1798 | `0x78857a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1799 | `0x78857a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ba8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1800 | `0x788580` | **INT_ADD** | `(unique, 0x10000bac, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1801 | `0x788580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1802 | `0x788580` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1803 | `0x788583` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1804 | `0x788583` | **INT_ADD** | `(unique, 0x10000bb0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1805 | `0x788583` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1806 | `0x788583` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1807 | `0x788586` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1808 | `0x788586` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1809 | `0x788589` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1810 | `0x788589` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1811 | `0x78858c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 1812 | `0x788591` | **INT_ADD** | `(unique, 0x10000bb4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1813 | `0x788591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1814 | `0x788591` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1815 | `0x788594` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1816 | `0x788594` | **INT_ADD** | `(unique, 0x10000bb8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1817 | `0x788594` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1818 | `0x788594` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1819 | `0x788597` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1820 | `0x78859c` | **INT_ADD** | `(unique, 0x10000bbc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1821 | `0x78859c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1822 | `0x78859c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1823 | `0x78859f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1824 | `0x78859f` | **INT_ADD** | `(unique, 0x10000bc0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1825 | `0x78859f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1826 | `0x78859f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1827 | `0x7885a5` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1828 | `0x7885a9` | **BRANCH** | `` | `(ram, 0x7885e4, 1)` | Unconditional jump to target address |
| 1829 | `0x7885a9` | **COPY** | `(unique, 0x100009a0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1830 | `0x7885ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1831 | `0x7885ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1832 | `0x7885b4` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 1833 | `0x7885b6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1834 | `0x7885b9` | **INT_ADD** | `(unique, 0x10000b8c, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 1835 | `0x7885b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1836 | `0x7885b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1837 | `0x7885bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1838 | `0x7885bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1839 | `0x7885c2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1840 | `0x7885c2` | **INT_ADD** | `(unique, 0x10000b90, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1841 | `0x7885c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1842 | `0x7885c2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1843 | `0x7885c5` | **INT_ADD** | `(unique, 0x10000b94, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 1844 | `0x7885c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1845 | `0x7885c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1846 | `0x7885c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1847 | `0x7885c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1848 | `0x7885cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1849 | `0x7885cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1850 | `0x7885d4` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 1851 | `0x7885d7` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 1852 | `0x7885d9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 1853 | `0x7885de` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 1854 | `0x7885de` | **INT_ADD** | `(unique, 0x10000b98, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1855 | `0x7885de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1856 | `0x7885de` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1857 | `0x7885e1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1858 | `0x7885e1` | **INT_ADD** | `(unique, 0x10000b9c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1859 | `0x7885e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1860 | `0x7885e1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1861 | `0x7885e4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 1862 | `0x7885e4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1863 | `0x7885e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100009a0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1864 | `0x7885ea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1865 | `0x7885ea` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1866 | `0x7885ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1867 | `0x7885f0` | **CBRANCH** | `` | `(ram, 0x788540, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1868 | `0x7885f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1869 | `0x7885f6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1870 | `0x7885f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1871 | `0x7885f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1872 | `0x7885f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1873 | `0x7885fe` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 1874 | `0x788600` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1875 | `0x788603` | **INT_ADD** | `(unique, 0x10000bc4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 1876 | `0x788603` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1877 | `0x788606` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1878 | `0x788606` | **INT_ADD** | `(unique, 0x10000bc8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1879 | `0x788606` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1880 | `0x78860b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 1881 | `0x78860b` | **COPY** | `(unique, 0x1000091c, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 1882 | `0x78860b` | **COPY** | `(unique, 0x10000984, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1883 | `0x78860e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1884 | `0x78860e` | **CBRANCH** | `` | `(ram, 0x788610, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1885 | `0x78860e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1886 | `0x78860e` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1887 | `0x78860e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1888 | `0x78860e` | **BRANCH** | `` | `(ram, 0x78860e, 1)` | Unconditional jump to target address |
| 1889 | `0x78860e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1890 | `0x78860e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000091c, 4), (unique, 0x10000920, 4)` | SSA phi-node: merge values from multiple contro... |
| 1891 | `0x78860e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000984, 4), (unique, 0x10000988, 4)` | SSA phi-node: merge values from multiple contro... |
| 1892 | `0x78860e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1893 | `0x78860e` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1894 | `0x78860e` | **COPY** | `(unique, 0x10000920, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1895 | `0x78860e` | **COPY** | `(unique, 0x10000988, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1896 | `0x788612` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1897 | `0x788612` | **COPY** | `(unique, 0x100008f4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1898 | `0x788612` | **COPY** | `(unique, 0x1000095c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1899 | `0x788615` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1900 | `0x788615` | **CBRANCH** | `` | `(ram, 0x788617, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1901 | `0x788615` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1902 | `0x788615` | **INT_ADD** | `(unique, 0x10000bd0, 4)` | `(unique, 0x10000bcc, 4), (const, 0x1, 4)` | Integer addition |
| 1903 | `0x788615` | **INT_ADD** | `(unique, 0x10000bd8, 4)` | `(unique, 0x10000bd4, 4), (const, 0x1, 4)` | Integer addition |
| 1904 | `0x788615` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000bdc, 4)` | Load value from memory address |
| 1905 | `0x788615` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000be0, 4), (unique, 0x12...` | Store value to memory address |
| 1906 | `0x788615` | **BRANCH** | `` | `(ram, 0x788615, 1)` | Unconditional jump to target address |
| 1907 | `0x788615` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1908 | `0x788615` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008f4, 4), (unique, 0x100008f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1909 | `0x788615` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000095c, 4), (unique, 0x10000960, 4)` | SSA phi-node: merge values from multiple contro... |
| 1910 | `0x788615` | **COPY** | `(unique, 0x100008f8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1911 | `0x788615` | **COPY** | `(unique, 0x10000960, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1912 | `0x788615` | **CAST** | `(unique, 0x10000bcc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1913 | `0x788615` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000bd0, 4)` | Type cast without changing bit representation |
| 1914 | `0x788615` | **CAST** | `(unique, 0x10000bd4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1915 | `0x788615` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000bd8, 4)` | Type cast without changing bit representation |
| 1916 | `0x788615` | **CAST** | `(unique, 0x10000bdc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1917 | `0x788615` | **CAST** | `(unique, 0x10000be0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1918 | `0x788617` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1919 | `0x788617` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Integer subtraction |
| 1920 | `0x788617` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1921 | `0x788617` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1922 | `0x78861a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1923 | `0x78861a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1924 | `0x78861d` | **INT_MULT** | `(unique, 0x1000046e, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 1925 | `0x78861f` | **BRANCH** | `` | `(ram, 0x788778, 1)` | Unconditional jump to target address |
| | | | | | |
| 1926 | `0x788626` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855d5, 8)` | Direct function call |
| | | | | | |
| 1927 | `0x78862b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1928 | `0x78862d` | **CBRANCH** | `` | `(ram, 0x78877e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1929 | `0x788633` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1930 | `0x788635` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1931 | `0x788635` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1932 | `0x788638` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1933 | `0x78863b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1934 | `0x78863e` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1935 | `0x78863e` | **CBRANCH** | `` | `(ram, 0x78873c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1936 | `0x788644` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1937 | `0x788644` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1938 | `0x788644` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1939 | `0x788647` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1940 | `0x788647` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1941 | `0x78864a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1942 | `0x78864a` | **INT_ADD** | `(unique, 0x10000afc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1943 | `0x78864a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1944 | `0x78864a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000afc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1945 | `0x78864d` | **INT_ADD** | `(unique, 0x10000b00, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1946 | `0x78864d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1947 | `0x78864d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1948 | `0x788653` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1949 | `0x788653` | **INT_ADD** | `(unique, 0x10000b04, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1950 | `0x788653` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1951 | `0x788653` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1952 | `0x788656` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1953 | `0x788658` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1954 | `0x788658` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1955 | `0x78865a` | **CBRANCH** | `` | `(ram, 0x7886d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1956 | `0x78865c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1957 | `0x78865c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1958 | `0x78865f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1959 | `0x78865f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1960 | `0x78865f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1961 | `0x788662` | **CBRANCH** | `` | `(ram, 0x7886d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1962 | `0x788664` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1963 | `0x788664` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1964 | `0x788667` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1965 | `0x788667` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1966 | `0x788667` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1967 | `0x78866a` | **CBRANCH** | `` | `(ram, 0x7886d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1968 | `0x78866f` | **INT_ADD** | `(unique, 0x10000b24, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1969 | `0x78866f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1970 | `0x78866f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1971 | `0x788678` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1972 | `0x788678` | **INT_ADD** | `(unique, 0x10000b28, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1973 | `0x788678` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1974 | `0x788678` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1975 | `0x78867b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1976 | `0x78867b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1977 | `0x78867e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1978 | `0x78867e` | **INT_ADD** | `(unique, 0x10000b2c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1979 | `0x78867e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1980 | `0x78867e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1981 | `0x788684` | **INT_ADD** | `(unique, 0x10000b30, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1982 | `0x788684` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1983 | `0x788684` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1984 | `0x788687` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1985 | `0x788687` | **INT_ADD** | `(unique, 0x10000b34, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1986 | `0x788687` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1987 | `0x788687` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1988 | `0x78868a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1989 | `0x78868a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1990 | `0x78868d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1991 | `0x78868d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1992 | `0x788690` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 1993 | `0x788695` | **INT_ADD** | `(unique, 0x10000b38, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1994 | `0x788695` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1995 | `0x788695` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1996 | `0x788698` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1997 | `0x788698` | **INT_ADD** | `(unique, 0x10000b3c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1998 | `0x788698` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1999 | `0x788698` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2000 | `0x78869e` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 2001 | `0x7886a3` | **INT_ADD** | `(unique, 0x10000b40, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 2002 | `0x7886a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2003 | `0x7886a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2004 | `0x7886a6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 2005 | `0x7886a6` | **INT_ADD** | `(unique, 0x10000b44, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2006 | `0x7886a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2007 | `0x7886a6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2008 | `0x7886ac` | **INT_ADD** | `(unique, 0x10000b48, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 2009 | `0x7886ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2010 | `0x7886ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2011 | `0x7886b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2012 | `0x7886b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2013 | `0x7886b5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 2014 | `0x7886b5` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 2015 | `0x7886bb` | **INT_ADD** | `(unique, 0x10000b4c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 2016 | `0x7886bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2017 | `0x7886bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2018 | `0x7886be` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 2019 | `0x7886be` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 2020 | `0x7886c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2021 | `0x7886c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2022 | `0x7886c4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2023 | `0x7886c4` | **INT_ADD** | `(unique, 0x10000b50, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2024 | `0x7886c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2025 | `0x7886c4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2026 | `0x7886c7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2027 | `0x7886c7` | **INT_ADD** | `(unique, 0x10000b54, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2028 | `0x7886c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2029 | `0x7886c7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2030 | `0x7886cd` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2031 | `0x7886d1` | **BRANCH** | `` | `(ram, 0x78872a, 1)` | Unconditional jump to target address |
| 2032 | `0x7886d1` | **COPY** | `(unique, 0x1000099c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2033 | `0x7886d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2034 | `0x7886d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2035 | `0x7886dc` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 2036 | `0x7886de` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 2037 | `0x7886e1` | **INT_ADD** | `(unique, 0x10000b08, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 2038 | `0x7886e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2039 | `0x7886e1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2040 | `0x7886e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2041 | `0x7886e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2042 | `0x7886ea` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2043 | `0x7886ea` | **INT_ADD** | `(unique, 0x10000b0c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2044 | `0x7886ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2045 | `0x7886ea` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2046 | `0x7886ed` | **INT_ADD** | `(unique, 0x10000b10, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 2047 | `0x7886ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2048 | `0x7886ed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2049 | `0x7886f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2050 | `0x7886f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2051 | `0x7886f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2052 | `0x7886f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2053 | `0x7886fc` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 2054 | `0x7886ff` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 2055 | `0x788701` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 2056 | `0x788706` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2057 | `0x788706` | **INT_ADD** | `(unique, 0x10000b14, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2058 | `0x788706` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2059 | `0x788706` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2060 | `0x788709` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2061 | `0x788709` | **INT_ADD** | `(unique, 0x10000b18, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2062 | `0x788709` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2063 | `0x788709` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2064 | `0x78870c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2065 | `0x78870c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2066 | `0x78870f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2067 | `0x78870f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2068 | `0x788712` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 2069 | `0x78871a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 2070 | `0x78871d` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 2071 | `0x78871f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 2072 | `0x788724` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 2073 | `0x788724` | **INT_ADD** | `(unique, 0x10000b1c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2074 | `0x788724` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2075 | `0x788724` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2076 | `0x788727` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2077 | `0x788727` | **INT_ADD** | `(unique, 0x10000b20, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2078 | `0x788727` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2079 | `0x788727` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2080 | `0x78872a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 2081 | `0x78872a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2082 | `0x78872a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000099c, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2083 | `0x788730` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2084 | `0x788730` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 2085 | `0x788730` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2086 | `0x788736` | **CBRANCH** | `` | `(ram, 0x788644, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2087 | `0x78873c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2088 | `0x78873c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2089 | `0x78873c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2090 | `0x78873f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2091 | `0x78873f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |

---

[Next part →](pcode_4.md)