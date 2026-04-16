_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1388 | `0x6a5acc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c21b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1389 | `0x6a5acc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1390 | `0x6a5ad1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1391 | `0x6a5ad4` | **CBRANCH** | `` | `(ram, 0x6a5b50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1392 | `0x6a5ad8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| | | | | | |
| 1393 | `0x6a5adc` | **INT_ADD** | `(unique, 0x10000e5d, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1394 | `0x6a5adc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1395 | `0x6a5adc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1396 | `0x6a5adf` | **INT_ADD** | `(unique, 0x10000e61, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1397 | `0x6a5adf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1398 | `0x6a5adf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1399 | `0x6a5ae5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x858, 4)` | Integer addition |
| 1400 | `0x6a5ae5` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1401 | `0x6a5ae5` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| | | | | | |
| 1402 | `0x6a5aed` | **INT_ADD** | `(unique, 0x10000e65, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1403 | `0x6a5aed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1404 | `0x6a5aed` | **SUBPIECE** | `(register, 0x9, 3)` | `(unique, 0x10000951, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1405 | `0x6a5aed` | **PIECE** | `(register, 0x8, 4)` | `(register, 0x9, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 1406 | `0x6a5aed` | **INT_RIGHT** | `(unique, 0x10000951, 4)` | `(unique, 0x10000e69, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1407 | `0x6a5aed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e65, 4)` | Type cast without changing bit representation |
| 1408 | `0x6a5aed` | **CAST** | `(unique, 0x10000e69, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1409 | `0x6a5af1` | **INT_ADD** | `(unique, 0x10000e6d, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1410 | `0x6a5af1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1411 | `0x6a5af1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1412 | `0x6a5af7` | **INT_ADD** | `(unique, 0x10000e71, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 1413 | `0x6a5af7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1414 | `0x6a5af7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1415 | `0x6a5afa` | **INT_ADD** | `(unique, 0x10000e75, 4)` | `(unique, 0x17200, 4), (const, 0x5a0, 4)` | Integer addition |
| 1416 | `0x6a5afa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1417 | `0x6a5afa` | **FLOAT_MULT** | `(unique, 0x10000607, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1418 | `0x6a5afa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1419 | `0x6a5b00` | **INT_ADD** | `(unique, 0x10000e79, 4)` | `(register, 0x14, 4), (const, 0xffffffac, 4)` | Integer addition |
| 1420 | `0x6a5b00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1421 | `0x6a5b00` | **FLOAT_MULT** | `(unique, 0x1000060b, 4)` | `(unique, 0x10000607, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1422 | `0x6a5b00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1423 | `0x6a5b07` | **INT_ADD** | `(unique, 0x10000e7d, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 1424 | `0x6a5b07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1425 | `0x6a5b07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1426 | `0x6a5b0a` | **INT_ADD** | `(unique, 0x10000e81, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 1427 | `0x6a5b0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1428 | `0x6a5b0a` | **FLOAT_MULT** | `(unique, 0x1000061f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1429 | `0x6a5b0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1430 | `0x6a5b11` | **INT_ADD** | `(unique, 0x10000e85, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 1431 | `0x6a5b11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1432 | `0x6a5b11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1433 | `0x6a5b15` | **INT_ADD** | `(unique, 0x10000e89, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1434 | `0x6a5b15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1435 | `0x6a5b15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1436 | `0x6a5b1b` | **INT_ADD** | `(unique, 0x10000e8d, 4)` | `(unique, 0x17200, 4), (const, 0x960, 4)` | Integer addition |
| 1437 | `0x6a5b1b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1438 | `0x6a5b1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1439 | `0x6a5b23` | **INT_ADD** | `(unique, 0x10000e91, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1440 | `0x6a5b23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1441 | `0x6a5b23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1442 | `0x6a5b26` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 1443 | `0x6a5b29` | **INT_ADD** | `(unique, 0x10000e95, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 1444 | `0x6a5b29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1445 | `0x6a5b29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1446 | `0x6a5b2c` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1447 | `0x6a5b2f` | **INT_ADD** | `(unique, 0x10000e99, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1448 | `0x6a5b2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1449 | `0x6a5b2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1450 | `0x6a5b32` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 1451 | `0x6a5b35` | **INT_ADD** | `(unique, 0x10000e9d, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 1452 | `0x6a5b35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1453 | `0x6a5b35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1454 | `0x6a5b38` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1455 | `0x6a5b3b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffb4, 4)` | Integer addition |
| | | | | | |
| 1456 | `0x6a5b3f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 1457 | `0x6a5b49` | **CALL** | `` | `(ram, 0x6d6c00, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 1458 | `0x6a5b49` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xaee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1459 | `0x6a5b4e` | **BRANCH** | `` | `(ram, 0x6a5bbc, 1)` | Unconditional jump to target address |
| | | | | | |
| 1460 | `0x6a5b52` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| | | | | | |
| 1461 | `0x6a5b56` | **INT_ADD** | `(unique, 0x10000e21, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1462 | `0x6a5b56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1463 | `0x6a5b56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1464 | `0x6a5b59` | **INT_ADD** | `(unique, 0x10000e25, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1465 | `0x6a5b59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1466 | `0x6a5b59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1467 | `0x6a5b5f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x858, 4)` | Integer addition |
| 1468 | `0x6a5b5f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1469 | `0x6a5b5f` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| | | | | | |
| 1470 | `0x6a5b67` | **INT_ADD** | `(unique, 0x10000e29, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1471 | `0x6a5b67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1472 | `0x6a5b67` | **SUBPIECE** | `(register, 0x9, 3)` | `(unique, 0x10000955, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1473 | `0x6a5b67` | **PIECE** | `(register, 0x8, 4)` | `(register, 0x9, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 1474 | `0x6a5b67` | **INT_RIGHT** | `(unique, 0x10000955, 4)` | `(unique, 0x10000e2d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1475 | `0x6a5b67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e29, 4)` | Type cast without changing bit representation |
| 1476 | `0x6a5b67` | **CAST** | `(unique, 0x10000e2d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1477 | `0x6a5b6b` | **INT_ADD** | `(unique, 0x10000e31, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 1478 | `0x6a5b6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1479 | `0x6a5b6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1480 | `0x6a5b6e` | **INT_ADD** | `(unique, 0x10000e35, 4)` | `(register, 0x14, 4), (const, 0xffffffac, 4)` | Integer addition |
| 1481 | `0x6a5b6e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1482 | `0x6a5b6e` | **FLOAT_MULT** | `(unique, 0x1000066b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1483 | `0x6a5b6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1484 | `0x6a5b75` | **INT_ADD** | `(unique, 0x10000e39, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| 1485 | `0x6a5b75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1486 | `0x6a5b75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1487 | `0x6a5b78` | **INT_ADD** | `(unique, 0x10000e3d, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 1488 | `0x6a5b78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1489 | `0x6a5b78` | **FLOAT_MULT** | `(unique, 0x1000067b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 1490 | `0x6a5b78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1491 | `0x6a5b7f` | **INT_ADD** | `(unique, 0x10000e41, 4)` | `(register, 0x14, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 1492 | `0x6a5b7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1493 | `0x6a5b7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1494 | `0x6a5b83` | **INT_ADD** | `(unique, 0x10000e45, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1495 | `0x6a5b83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1496 | `0x6a5b83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1497 | `0x6a5b89` | **INT_ADD** | `(unique, 0x10000e49, 4)` | `(unique, 0x17200, 4), (const, 0x960, 4)` | Integer addition |
| 1498 | `0x6a5b89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1499 | `0x6a5b89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1500 | `0x6a5b91` | **INT_ADD** | `(unique, 0x10000e4d, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1501 | `0x6a5b91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1502 | `0x6a5b91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1503 | `0x6a5b94` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 1504 | `0x6a5b97` | **INT_ADD** | `(unique, 0x10000e51, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 1505 | `0x6a5b97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1506 | `0x6a5b97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1507 | `0x6a5b9a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1508 | `0x6a5b9d` | **INT_ADD** | `(unique, 0x10000e55, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1509 | `0x6a5b9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1510 | `0x6a5b9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1511 | `0x6a5ba0` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 1512 | `0x6a5ba3` | **INT_ADD** | `(unique, 0x10000e59, 4)` | `(register, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 1513 | `0x6a5ba3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1514 | `0x6a5ba3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1515 | `0x6a5ba6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1516 | `0x6a5ba9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffb4, 4)` | Integer addition |
| | | | | | |
| 1517 | `0x6a5bad` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 1518 | `0x6a5bb7` | **CALL** | `` | `(ram, 0x6d6c00, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 1519 | `0x6a5bb7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1520 | `0x6a5bbc` | **INT_ADD** | `(unique, 0x10000ea1, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 1521 | `0x6a5bbc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1522 | `0x6a5bbc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x6a5bbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1524 | `0x6a5bc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1525 | `0x6a5bc2` | **CBRANCH** | `` | `(ram, 0x6a5bf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1526 | `0x6a5bc4` | **INT_ADD** | `(unique, 0x10000ea5, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1527 | `0x6a5bc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1528 | `0x6a5bc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ea5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1529 | `0x6a5bca` | **INT_ADD** | `(unique, 0x10000ea9, 4)` | `(unique, 0x17200, 4), (const, 0x49c, 4)` | Integer addition |
| 1530 | `0x6a5bca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1531 | `0x6a5bca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ea9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1532 | `0x6a5bd0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1533 | `0x6a5bdb` | **CBRANCH** | `` | `(ram, 0x6a5bf9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1534 | `0x6a5bdd` | **INT_ADD** | `(unique, 0x10000ead, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 1535 | `0x6a5bdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1536 | `0x6a5bdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1537 | `0x6a5bdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ead, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1538 | `0x6a5be1` | **CBRANCH** | `` | `(ram, 0x6a5bf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1539 | `0x6a5be3` | **INT_ADD** | `(unique, 0x10000ec1, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1540 | `0x6a5be3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1541 | `0x6a5be3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ec1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1542 | `0x6a5be6` | **INT_ADD** | `(unique, 0x10000ec5, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1543 | `0x6a5be6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1544 | `0x6a5be6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ec5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1545 | `0x6a5bec` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x968, 4)` | Integer addition |
| 1546 | `0x6a5bec` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1547 | `0x6a5bec` | **INT_ADD** | `(unique, 0x10000ec9, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1548 | `0x6a5bec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 1549 | `0x6a5bec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x6a5bec` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ec9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1551 | `0x6a5bf7` | **BRANCH** | `` | `(ram, 0x6a5c0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1552 | `0x6a5bf9` | **INT_ADD** | `(unique, 0x10000eb1, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1553 | `0x6a5bf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1554 | `0x6a5bf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1555 | `0x6a5bfc` | **INT_ADD** | `(unique, 0x10000eb5, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1556 | `0x6a5bfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1557 | `0x6a5bfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eb5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1558 | `0x6a5c02` | **INT_ADD** | `(unique, 0x10000eb9, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 1559 | `0x6a5c02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1560 | `0x6a5c02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1561 | `0x6a5c05` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x968, 4)` | Integer addition |
| 1562 | `0x6a5c05` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1563 | `0x6a5c05` | **INT_ADD** | `(unique, 0x10000ebd, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1564 | `0x6a5c05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1565 | `0x6a5c05` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10eb, 4)` | Indirect effect: value implicitly modified thro... |
| 1566 | `0x6a5c05` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ebd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1567 | `0x6a5c0c` | **INT_ADD** | `(unique, 0x10000ecd, 4)` | `(register, 0x14, 4), (const, 0x28, 4)` | Integer addition |
| 1568 | `0x6a5c0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1569 | `0x6a5c0c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x6a5c0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ecd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1571 | `0x6a5c10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1572 | `0x6a5c12` | **CBRANCH** | `` | `(ram, 0x6a5d15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1573 | `0x6a5c18` | **INT_ADD** | `(unique, 0x10000ed1, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1574 | `0x6a5c18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1575 | `0x6a5c18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ed1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1576 | `0x6a5c1e` | **INT_ADD** | `(unique, 0x10000ed5, 4)` | `(unique, 0x17200, 4), (const, 0x38c, 4)` | Integer addition |
| 1577 | `0x6a5c1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1578 | `0x6a5c1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ed5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1579 | `0x6a5c24` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| | | | | | |
| 1580 | `0x6a5c29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1581 | `0x6a5c2b` | **CBRANCH** | `` | `(ram, 0x6a5d15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1582 | `0x6a5c31` | **INT_ADD** | `(unique, 0x10000ed9, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1583 | `0x6a5c31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1584 | `0x6a5c31` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ed9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1585 | `0x6a5c37` | **INT_ADD** | `(unique, 0x10000edd, 4)` | `(unique, 0x17200, 4), (const, 0x86a, 4)` | Integer addition |
| 1586 | `0x6a5c37` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1587 | `0x6a5c37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000edd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1588 | `0x6a5c3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1589 | `0x6a5c40` | **CBRANCH** | `` | `(ram, 0x6a5cb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1590 | `0x6a5c42` | **INT_ADD** | `(unique, 0x10000ee1, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 1591 | `0x6a5c42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1592 | `0x6a5c42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ee1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1593 | `0x6a5c46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1594 | `0x6a5c48` | **CBRANCH** | `` | `(ram, 0x6a5cb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1595 | `0x6a5c4a` | **INT_ADD** | `(unique, 0x10000ee5, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1596 | `0x6a5c4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1597 | `0x6a5c4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ee5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1598 | `0x6a5c50` | **INT_ADD** | `(unique, 0x10000ee9, 4)` | `(unique, 0x17200, 4), (const, 0x96c, 4)` | Integer addition |
| 1599 | `0x6a5c50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1600 | `0x6a5c50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1601 | `0x6a5c50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ee9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1602 | `0x6a5c57` | **CBRANCH** | `` | `(ram, 0x6a5c68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1603 | `0x6a5c59` | **INT_ADD** | `(unique, 0x10000eed, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1604 | `0x6a5c59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1605 | `0x6a5c59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1606 | `0x6a5c5f` | **INT_ADD** | `(unique, 0x10000ef1, 4)` | `(unique, 0x17200, 4), (const, 0x974, 4)` | Integer addition |
| 1607 | `0x6a5c5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1608 | `0x6a5c5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1609 | `0x6a5c5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ef1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1610 | `0x6a5c66` | **CBRANCH** | `` | `(ram, 0x6a5cb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1611 | `0x6a5c68` | **CALL** | `(unique, 0x10000f29, 10)` | `(ram, 0x41bd50, 8)` | Direct function call |
| 1612 | `0x6a5c68` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbb6, 4)` | Indirect effect: value implicitly modified thro... |
| 1613 | `0x6a5c68` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000f29, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1614 | `0x6a5c6d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 1615 | `0x6a5c6d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1616 | `0x6a5c73` | **INT_ADD** | `(unique, 0x10000f33, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1617 | `0x6a5c73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1618 | `0x6a5c73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1619 | `0x6a5c79` | **INT_ADD** | `(unique, 0x10000f37, 4)` | `(unique, 0x17200, 4), (const, 0x8a4, 4)` | Integer addition |
| 1620 | `0x6a5c79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1621 | `0x6a5c79` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1622 | `0x6a5c79` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1623 | `0x6a5c79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1624 | `0x6a5c7f` | **INT_ADD** | `(unique, 0x10000f3b, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1625 | `0x6a5c7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1626 | `0x6a5c7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1627 | `0x6a5c85` | **INT_ADD** | `(unique, 0x10000f3f, 4)` | `(unique, 0x17200, 4), (const, 0x8a4, 4)` | Integer addition |
| 1628 | `0x6a5c85` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1629 | `0x6a5c85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1630 | `0x6a5c85` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1631 | `0x6a5c85` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1632 | `0x6a5c8b` | **INT_ADD** | `(unique, 0x10000f43, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1633 | `0x6a5c8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1634 | `0x6a5c8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1635 | `0x6a5c91` | **INT_ADD** | `(unique, 0x10000f47, 4)` | `(unique, 0x17200, 4), (const, 0x8a4, 4)` | Integer addition |
| 1636 | `0x6a5c91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1637 | `0x6a5c91` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1638 | `0x6a5c9f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40400000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1639 | `0x6a5ca2` | **CBRANCH** | `` | `(ram, 0x6a5cb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1640 | `0x6a5ca4` | **INT_ADD** | `(unique, 0x10000f4b, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1641 | `0x6a5ca4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1642 | `0x6a5ca4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1643 | `0x6a5caa` | **INT_ADD** | `(unique, 0x10000f4f, 4)` | `(unique, 0x17200, 4), (const, 0x8a4, 4)` | Integer addition |
| 1644 | `0x6a5caa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4040000...` | Store value to memory address |
| 1645 | `0x6a5caa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x6a5caa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1647 | `0x6a5cb6` | **INT_ADD** | `(unique, 0x10000ef5, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1648 | `0x6a5cb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1649 | `0x6a5cb6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ef5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1650 | `0x6a5cbc` | **INT_ADD** | `(unique, 0x10000ef9, 4)` | `(unique, 0x17200, 4), (const, 0x8a4, 4)` | Integer addition |
| 1651 | `0x6a5cbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1652 | `0x6a5cbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ef9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1653 | `0x6a5cca` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1654 | `0x6a5ccd` | **CBRANCH** | `` | `(ram, 0x6a5d15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1655 | `0x6a5ccf` | **INT_ADD** | `(unique, 0x10000efd, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1656 | `0x6a5ccf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1657 | `0x6a5ccf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000efd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1658 | `0x6a5cd5` | **INT_ADD** | `(unique, 0x10000f01, 4)` | `(unique, 0x17200, 4), (const, 0x8a4, 4)` | Integer addition |
| 1659 | `0x6a5cd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1660 | `0x6a5cd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1661 | `0x6a5cdb` | **FLOAT_SUB** | `(unique, 0x100006e7, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 1662 | `0x6a5ce1` | **INT_ADD** | `(unique, 0x10000f05, 4)` | `(register, 0x14, 4), (const, 0xfffffeb4, 4)` | Integer addition |
| 1663 | `0x6a5ce1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100006...` | Store value to memory address |
| 1664 | `0x6a5ce1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x6a5ce1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1666 | `0x6a5ce7` | **CALL** | `(unique, 0x10000f09, 10)` | `(ram, 0x41bd50, 8)` | Direct function call |
| 1667 | `0x6a5ce7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1668 | `0x6a5ce7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000f09, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1669 | `0x6a5ced` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1670 | `0x6a5cf5` | **CALL** | `(unique, 0x10000f13, 10)` | `(ram, 0x470000, 8), (const, 0x3f7eb852, 4), (unique, 0xa9...` | Direct function call |
| 1671 | `0x6a5cf5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10be, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0x6a5cf5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000f13, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1673 | `0x6a5cfd` | **INT_ADD** | `(unique, 0x10000f1d, 4)` | `(register, 0x14, 4), (const, 0xfffffeb4, 4)` | Integer addition |
| 1674 | `0x6a5cfd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1675 | `0x6a5cfd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1676 | `0x6a5cfd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1677 | `0x6a5cfd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1678 | `0x6a5d03` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 1679 | `0x6a5d03` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 1680 | `0x6a5d09` | **INT_ADD** | `(unique, 0x10000f21, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1681 | `0x6a5d09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1682 | `0x6a5d09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1683 | `0x6a5d0f` | **INT_ADD** | `(unique, 0x10000f25, 4)` | `(unique, 0x17200, 4), (const, 0x8a4, 4)` | Integer addition |
| 1684 | `0x6a5d0f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1685 | `0x6a5d0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1686 | `0x6a5d0f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x6a5d0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1688 | `0x6a5d15` | **INT_ADD** | `(unique, 0x10000f53, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1689 | `0x6a5d15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1690 | `0x6a5d15` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1691 | `0x6a5d15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1692 | `0x6a5d1b` | **INT_ADD** | `(unique, 0x10000f57, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 1693 | `0x6a5d1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1694 | `0x6a5d1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1695 | `0x6a5d21` | **INT_ADD** | `(unique, 0x10000f5b, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 1696 | `0x6a5d21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1697 | `0x6a5d21` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1698 | `0x6a5d27` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Bitwise AND |
| | | | | | |
| 1699 | `0x6a5d2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1700 | `0x6a5d2e` | **CBRANCH** | `` | `(ram, 0x6a600a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1701 | `0x6a5d34` | **INT_ADD** | `(unique, 0x10000f5f, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1702 | `0x6a5d34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1703 | `0x6a5d34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1704 | `0x6a5d37` | **INT_ADD** | `(unique, 0x10000f63, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1705 | `0x6a5d37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1706 | `0x6a5d37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1707 | `0x6a5d3d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x7f4, 4)` | Integer addition |
| 1708 | `0x6a5d3d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1709 | `0x6a5d3d` | **INT_ADD** | `(unique, 0x10000f67, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1710 | `0x6a5d3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1711 | `0x6a5d3d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000f67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1712 | `0x6a5d44` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1713 | `0x6a5d44` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1714 | `0x6a5d4c` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1715 | `0x6a5d4f` | **CBRANCH** | `` | `(ram, 0x6a5e9f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1716 | `0x6a5d55` | **INT_ADD** | `(unique, 0x10000f6b, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 1717 | `0x6a5d55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1718 | `0x6a5d55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1719 | `0x6a5d59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1720 | `0x6a5d5b` | **CBRANCH** | `` | `(ram, 0x6a5e44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1721 | `0x6a5d61` | **INT_ADD** | `(unique, 0x10000f6f, 4)` | `(register, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 1722 | `0x6a5d61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1723 | `0x6a5d61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1724 | `0x6a5d64` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1725 | `0x6a5d6f` | **CBRANCH** | `` | `(ram, 0x6a5e44, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1726 | `0x6a5d75` | **INT_ADD** | `(unique, 0x10000fb9, 4)` | `(register, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 1727 | `0x6a5d75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1728 | `0x6a5d75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fb9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1729 | `0x6a5d80` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1730 | `0x6a5d83` | **CBRANCH** | `` | `(ram, 0x6a5dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1731 | `0x6a5d85` | **INT_ADD** | `(unique, 0x10000fe1, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1732 | `0x6a5d85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1733 | `0x6a5d85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fe1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1734 | `0x6a5d88` | **INT_ADD** | `(unique, 0x10000fe5, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1735 | `0x6a5d88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1736 | `0x6a5d88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fe5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1737 | `0x6a5d8e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 1738 | `0x6a5d8e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1739 | `0x6a5d8e` | **INT_ADD** | `(unique, 0x10000fe9, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1740 | `0x6a5d8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1741 | `0x6a5d8e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fe9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1742 | `0x6a5d95` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 1743 | `0x6a5da0` | **CBRANCH** | `` | `(ram, 0x6a5dc8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1744 | `0x6a5da2` | **INT_ADD** | `(unique, 0x10000fed, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1745 | `0x6a5da2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1746 | `0x6a5da2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1747 | `0x6a5da5` | **INT_ADD** | `(unique, 0x10000ff1, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1748 | `0x6a5da5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1749 | `0x6a5da5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ff1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1750 | `0x6a5dab` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 1751 | `0x6a5dab` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1752 | `0x6a5dab` | **INT_ADD** | `(unique, 0x10000ff5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1753 | `0x6a5dab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1754 | `0x6a5dab` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ff5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1755 | `0x6a5db2` | **FLOAT_SUB** | `(unique, 0x10000727, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 1756 | `0x6a5db8` | **INT_ADD** | `(unique, 0x10000ff9, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1757 | `0x6a5db8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1758 | `0x6a5db8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ff9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1759 | `0x6a5dbb` | **INT_ADD** | `(unique, 0x10000ffd, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1760 | `0x6a5dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1761 | `0x6a5dbb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ffd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1762 | `0x6a5dc1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 1763 | `0x6a5dc1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1764 | `0x6a5dc1` | **INT_ADD** | `(unique, 0x10001001, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1765 | `0x6a5dc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100007...` | Store value to memory address |
| 1766 | `0x6a5dc1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x6a5dc1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1768 | `0x6a5dca` | **INT_ADD** | `(unique, 0x10000fbd, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1769 | `0x6a5dca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1770 | `0x6a5dca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fbd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1771 | `0x6a5dcd` | **INT_ADD** | `(unique, 0x10000fc1, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1772 | `0x6a5dcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1773 | `0x6a5dcd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fc1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1774 | `0x6a5dd3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 1775 | `0x6a5dd3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1776 | `0x6a5dd3` | **INT_ADD** | `(unique, 0x10000fc5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1777 | `0x6a5dd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1778 | `0x6a5dd3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fc5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1779 | `0x6a5de2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xbf800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1780 | `0x6a5de5` | **CBRANCH** | `` | `(ram, 0x6a5e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1781 | `0x6a5de7` | **INT_ADD** | `(unique, 0x10000fc9, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1782 | `0x6a5de7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1783 | `0x6a5de7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fc9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1784 | `0x6a5dea` | **INT_ADD** | `(unique, 0x10000fcd, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1785 | `0x6a5dea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1786 | `0x6a5dea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fcd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1787 | `0x6a5df0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 1788 | `0x6a5df0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1789 | `0x6a5df0` | **INT_ADD** | `(unique, 0x10000fd1, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1790 | `0x6a5df0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1791 | `0x6a5df0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fd1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1792 | `0x6a5df7` | **FLOAT_ADD** | `(unique, 0x1000073f, 4)` | `(unique, 0xa900, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 1793 | `0x6a5dfd` | **INT_ADD** | `(unique, 0x10000fd5, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1794 | `0x6a5dfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1795 | `0x6a5dfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fd5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1796 | `0x6a5e00` | **INT_ADD** | `(unique, 0x10000fd9, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1797 | `0x6a5e00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1798 | `0x6a5e00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fd9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1799 | `0x6a5e06` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 1800 | `0x6a5e06` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1801 | `0x6a5e06` | **INT_ADD** | `(unique, 0x10000fdd, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1802 | `0x6a5e06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100007...` | Store value to memory address |
| 1803 | `0x6a5e06` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xff0, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x6a5e06` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fdd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1805 | `0x6a5e0d` | **CALL** | `(unique, 0x10001005, 10)` | `(ram, 0x41bd50, 8)` | Direct function call |
| 1806 | `0x6a5e0d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd49, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x6a5e0d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1808 | `0x6a5e0d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001005, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1809 | `0x6a5e12` | **INT_ADD** | `(unique, 0x1000100f, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1810 | `0x6a5e12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1811 | `0x6a5e12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000100f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1812 | `0x6a5e15` | **INT_ADD** | `(unique, 0x10001013, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1813 | `0x6a5e15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1814 | `0x6a5e15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1815 | `0x6a5e1b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 1816 | `0x6a5e1b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1817 | `0x6a5e1b` | **INT_ADD** | `(unique, 0x10001017, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1818 | `0x6a5e1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1819 | `0x6a5e1b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1820 | `0x6a5e1b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1821 | `0x6a5e1b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1822 | `0x6a5e22` | **INT_ADD** | `(unique, 0x1000101b, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1823 | `0x6a5e22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1824 | `0x6a5e22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000101b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1825 | `0x6a5e25` | **INT_ADD** | `(unique, 0x1000101f, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1826 | `0x6a5e25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1827 | `0x6a5e25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000101f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1828 | `0x6a5e2b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x828, 4)` | Integer addition |
| 1829 | `0x6a5e2b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1830 | `0x6a5e2b` | **INT_ADD** | `(unique, 0x10001023, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1831 | `0x6a5e2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1832 | `0x6a5e2b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1833 | `0x6a5e2b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1834 | `0x6a5e2b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1835 | `0x6a5e32` | **INT_ADD** | `(unique, 0x10001027, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1836 | `0x6a5e32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1837 | `0x6a5e32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1838 | `0x6a5e35` | **INT_ADD** | `(unique, 0x1000102b, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1839 | `0x6a5e35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1840 | `0x6a5e35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000102b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1841 | `0x6a5e3b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x828, 4)` | Integer addition |
| 1842 | `0x6a5e3b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1843 | `0x6a5e3b` | **INT_ADD** | `(unique, 0x1000102f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1844 | `0x6a5e3b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1845 | `0x6a5e3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1846 | `0x6a5e3b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd6f, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0x6a5e3b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000102f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1848 | `0x6a5e42` | **BRANCH** | `` | `(ram, 0x6a5e9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1849 | `0x6a5e44` | **INT_ADD** | `(unique, 0x10000f73, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1850 | `0x6a5e44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1851 | `0x6a5e44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1852 | `0x6a5e47` | **INT_ADD** | `(unique, 0x10000f77, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1853 | `0x6a5e47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1854 | `0x6a5e47` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1855 | `0x6a5e4d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 1856 | `0x6a5e4d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1857 | `0x6a5e4d` | **INT_ADD** | `(unique, 0x10000f7b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1858 | `0x6a5e4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1859 | `0x6a5e4d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000f7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1860 | `0x6a5e54` | **FLOAT_MULT** | `(unique, 0x1000074f, 4)` | `(unique, 0xa900, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| | | | | | |
| 1861 | `0x6a5e5a` | **INT_ADD** | `(unique, 0x10000f7f, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1862 | `0x6a5e5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1863 | `0x6a5e5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1864 | `0x6a5e5d` | **INT_ADD** | `(unique, 0x10000f83, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1865 | `0x6a5e5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1866 | `0x6a5e5d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1867 | `0x6a5e63` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 1868 | `0x6a5e63` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1869 | `0x6a5e63` | **INT_ADD** | `(unique, 0x10000f87, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1870 | `0x6a5e63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100007...` | Store value to memory address |
| 1871 | `0x6a5e63` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x6a5e63` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000f87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1873 | `0x6a5e6a` | **CALL** | `(unique, 0x10000f8b, 10)` | `(ram, 0x41bd50, 8)` | Direct function call |
| 1874 | `0x6a5e6a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x6a5e6a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000f8b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1876 | `0x6a5e6f` | **INT_ADD** | `(unique, 0x10000f95, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1877 | `0x6a5e6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1878 | `0x6a5e6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1879 | `0x6a5e72` | **INT_ADD** | `(unique, 0x10000f99, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1880 | `0x6a5e72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1881 | `0x6a5e72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1882 | `0x6a5e78` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 1883 | `0x6a5e78` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1884 | `0x6a5e78` | **INT_ADD** | `(unique, 0x10000f9d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1885 | `0x6a5e78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1886 | `0x6a5e78` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1887 | `0x6a5e78` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1888 | `0x6a5e78` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000f9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1889 | `0x6a5e7f` | **INT_ADD** | `(unique, 0x10000fa1, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1890 | `0x6a5e7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1891 | `0x6a5e7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fa1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1892 | `0x6a5e82` | **INT_ADD** | `(unique, 0x10000fa5, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1893 | `0x6a5e82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1894 | `0x6a5e82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fa5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1895 | `0x6a5e88` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x828, 4)` | Integer addition |
| 1896 | `0x6a5e88` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1897 | `0x6a5e88` | **INT_ADD** | `(unique, 0x10000fa9, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1898 | `0x6a5e88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1899 | `0x6a5e88` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1900 | `0x6a5e88` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1901 | `0x6a5e88` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fa9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1902 | `0x6a5e8f` | **INT_ADD** | `(unique, 0x10000fad, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1903 | `0x6a5e8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1904 | `0x6a5e8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1905 | `0x6a5e92` | **INT_ADD** | `(unique, 0x10000fb1, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1906 | `0x6a5e92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1907 | `0x6a5e92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000fb1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1908 | `0x6a5e98` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x828, 4)` | Integer addition |
| 1909 | `0x6a5e98` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1910 | `0x6a5e98` | **INT_ADD** | `(unique, 0x10000fb5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1911 | `0x6a5e98` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1912 | `0x6a5e98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1913 | `0x6a5e98` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 1914 | `0x6a5e98` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fb5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1915 | `0x6a5e9f` | **INT_ADD** | `(unique, 0x10001033, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1916 | `0x6a5e9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1917 | `0x6a5e9f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1918 | `0x6a5e9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1919 | `0x6a5ea2` | **INT_ADD** | `(unique, 0x10001037, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1920 | `0x6a5ea2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1921 | `0x6a5ea2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1922 | `0x6a5ea8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x7f4, 4)` | Integer addition |
| 1923 | `0x6a5ea8` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1924 | `0x6a5ea8` | **INT_ADD** | `(unique, 0x1000103b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1925 | `0x6a5ea8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1926 | `0x6a5ea8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000103b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1927 | `0x6a5eaf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1928 | `0x6a5eaf` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1929 | `0x6a5eb7` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1930 | `0x6a5eba` | **CBRANCH** | `` | `(ram, 0x6a600a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1931 | `0x6a5ec0` | **INT_ADD** | `(unique, 0x1000103f, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4)` | Integer addition |
| 1932 | `0x6a5ec0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1933 | `0x6a5ec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000103f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1934 | `0x6a5ec4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1935 | `0x6a5ec6` | **CBRANCH** | `` | `(ram, 0x6a5faf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1936 | `0x6a5ecc` | **INT_ADD** | `(unique, 0x10001043, 4)` | `(register, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 1937 | `0x6a5ecc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1938 | `0x6a5ecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1939 | `0x6a5ecf` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1940 | `0x6a5eda` | **CBRANCH** | `` | `(ram, 0x6a5faf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1941 | `0x6a5ee0` | **INT_ADD** | `(unique, 0x1000108d, 4)` | `(register, 0x14, 4), (const, 0x20, 4)` | Integer addition |
| 1942 | `0x6a5ee0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1943 | `0x6a5ee0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000108d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1944 | `0x6a5eeb` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1945 | `0x6a5eee` | **CBRANCH** | `` | `(ram, 0x6a5f35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1946 | `0x6a5ef0` | **INT_ADD** | `(unique, 0x100010b5, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1947 | `0x6a5ef0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1948 | `0x6a5ef0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1949 | `0x6a5ef3` | **INT_ADD** | `(unique, 0x100010b9, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1950 | `0x6a5ef3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1951 | `0x6a5ef3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1952 | `0x6a5ef9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 1953 | `0x6a5ef9` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1954 | `0x6a5ef9` | **INT_ADD** | `(unique, 0x100010bd, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1955 | `0x6a5ef9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1956 | `0x6a5ef9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100010bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1957 | `0x6a5f00` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 1958 | `0x6a5f0b` | **CBRANCH** | `` | `(ram, 0x6a5f33, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1959 | `0x6a5f0d` | **INT_ADD** | `(unique, 0x100010c1, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1960 | `0x6a5f0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1961 | `0x6a5f0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1962 | `0x6a5f10` | **INT_ADD** | `(unique, 0x100010c5, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1963 | `0x6a5f10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1964 | `0x6a5f10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1965 | `0x6a5f16` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 1966 | `0x6a5f16` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1967 | `0x6a5f16` | **INT_ADD** | `(unique, 0x100010c9, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1968 | `0x6a5f16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1969 | `0x6a5f16` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100010c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1970 | `0x6a5f1d` | **FLOAT_SUB** | `(unique, 0x10000783, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 1971 | `0x6a5f23` | **INT_ADD** | `(unique, 0x100010cd, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1972 | `0x6a5f23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1973 | `0x6a5f23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1974 | `0x6a5f26` | **INT_ADD** | `(unique, 0x100010d1, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1975 | `0x6a5f26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1976 | `0x6a5f26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1977 | `0x6a5f2c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 1978 | `0x6a5f2c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1979 | `0x6a5f2c` | **INT_ADD** | `(unique, 0x100010d5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1980 | `0x6a5f2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100007...` | Store value to memory address |
| 1981 | `0x6a5f2c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe8a, 4)` | Indirect effect: value implicitly modified thro... |
| 1982 | `0x6a5f2c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100010d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1983 | `0x6a5f35` | **INT_ADD** | `(unique, 0x10001091, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1984 | `0x6a5f35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1985 | `0x6a5f35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1986 | `0x6a5f38` | **INT_ADD** | `(unique, 0x10001095, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 1987 | `0x6a5f38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1988 | `0x6a5f38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1989 | `0x6a5f3e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 1990 | `0x6a5f3e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1991 | `0x6a5f3e` | **INT_ADD** | `(unique, 0x10001099, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1992 | `0x6a5f3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 1993 | `0x6a5f3e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1994 | `0x6a5f4d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xbf800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1995 | `0x6a5f50` | **CBRANCH** | `` | `(ram, 0x6a5f78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1996 | `0x6a5f52` | **INT_ADD** | `(unique, 0x1000109d, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1997 | `0x6a5f52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1998 | `0x6a5f52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000109d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1999 | `0x6a5f55` | **INT_ADD** | `(unique, 0x100010a1, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 2000 | `0x6a5f55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2001 | `0x6a5f55` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2002 | `0x6a5f5b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 2003 | `0x6a5f5b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2004 | `0x6a5f5b` | **INT_ADD** | `(unique, 0x100010a5, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 2005 | `0x6a5f5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2006 | `0x6a5f5b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100010a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2007 | `0x6a5f62` | **FLOAT_ADD** | `(unique, 0x1000079b, 4)` | `(unique, 0xa900, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 2008 | `0x6a5f68` | **INT_ADD** | `(unique, 0x100010a9, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 2009 | `0x6a5f68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2010 | `0x6a5f68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2011 | `0x6a5f6b` | **INT_ADD** | `(unique, 0x100010ad, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 2012 | `0x6a5f6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2013 | `0x6a5f6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2014 | `0x6a5f71` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 2015 | `0x6a5f71` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2016 | `0x6a5f71` | **INT_ADD** | `(unique, 0x100010b1, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 2017 | `0x6a5f71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100007...` | Store value to memory address |
| 2018 | `0x6a5f71` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf2d, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0x6a5f71` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100010b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2020 | `0x6a5f78` | **CALL** | `(unique, 0x100010d9, 10)` | `(ram, 0x41bd50, 8)` | Direct function call |
| 2021 | `0x6a5f78` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe95, 4)` | Indirect effect: value implicitly modified thro... |
| 2022 | `0x6a5f78` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2023 | `0x6a5f78` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100010d9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2024 | `0x6a5f7d` | **INT_ADD** | `(unique, 0x100010e3, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 2025 | `0x6a5f7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2026 | `0x6a5f7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2027 | `0x6a5f80` | **INT_ADD** | `(unique, 0x100010e7, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 2028 | `0x6a5f80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2029 | `0x6a5f80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2030 | `0x6a5f86` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 2031 | `0x6a5f86` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2032 | `0x6a5f86` | **INT_ADD** | `(unique, 0x100010eb, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 2033 | `0x6a5f86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2034 | `0x6a5f86` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2035 | `0x6a5f86` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2036 | `0x6a5f86` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100010eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2037 | `0x6a5f8d` | **INT_ADD** | `(unique, 0x100010ef, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 2038 | `0x6a5f8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2039 | `0x6a5f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2040 | `0x6a5f90` | **INT_ADD** | `(unique, 0x100010f3, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 2041 | `0x6a5f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2042 | `0x6a5f90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2043 | `0x6a5f96` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x828, 4)` | Integer addition |
| 2044 | `0x6a5f96` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2045 | `0x6a5f96` | **INT_ADD** | `(unique, 0x100010f7, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 2046 | `0x6a5f96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2047 | `0x6a5f96` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2048 | `0x6a5f96` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 2049 | `0x6a5f96` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100010f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2050 | `0x6a5f9d` | **INT_ADD** | `(unique, 0x100010fb, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 2051 | `0x6a5f9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2052 | `0x6a5f9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2053 | `0x6a5fa0` | **INT_ADD** | `(unique, 0x100010ff, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 2054 | `0x6a5fa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2055 | `0x6a5fa0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2056 | `0x6a5fa6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x828, 4)` | Integer addition |
| 2057 | `0x6a5fa6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2058 | `0x6a5fa6` | **INT_ADD** | `(unique, 0x10001103, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 2059 | `0x6a5fa6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 2060 | `0x6a5fa6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2061 | `0x6a5fa6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xebb, 4)` | Indirect effect: value implicitly modified thro... |
| 2062 | `0x6a5fa6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2063 | `0x6a5fad` | **BRANCH** | `` | `(ram, 0x6a600a, 1)` | Unconditional jump to target address |
| | | | | | |
| 2064 | `0x6a5faf` | **INT_ADD** | `(unique, 0x10001047, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 2065 | `0x6a5faf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2066 | `0x6a5faf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2067 | `0x6a5fb2` | **INT_ADD** | `(unique, 0x1000104b, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 2068 | `0x6a5fb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2069 | `0x6a5fb2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000104b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2070 | `0x6a5fb8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 2071 | `0x6a5fb8` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2072 | `0x6a5fb8` | **INT_ADD** | `(unique, 0x1000104f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 2073 | `0x6a5fb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2074 | `0x6a5fb8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000104f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2075 | `0x6a5fbf` | **FLOAT_MULT** | `(unique, 0x100007ab, 4)` | `(unique, 0xa900, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| | | | | | |
| 2076 | `0x6a5fc5` | **INT_ADD** | `(unique, 0x10001053, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 2077 | `0x6a5fc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2078 | `0x6a5fc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2079 | `0x6a5fc8` | **INT_ADD** | `(unique, 0x10001057, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 2080 | `0x6a5fc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2081 | `0x6a5fc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2082 | `0x6a5fce` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 2083 | `0x6a5fce` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2084 | `0x6a5fce` | **INT_ADD** | `(unique, 0x1000105b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 2085 | `0x6a5fce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100007...` | Store value to memory address |
| 2086 | `0x6a5fce` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf58, 4)` | Indirect effect: value implicitly modified thro... |
| 2087 | `0x6a5fce` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000105b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2088 | `0x6a5fd5` | **CALL** | `(unique, 0x1000105f, 10)` | `(ram, 0x41bd50, 8)` | Direct function call |
| 2089 | `0x6a5fd5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified thro... |
| 2090 | `0x6a5fd5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000105f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2091 | `0x6a5fda` | **INT_ADD** | `(unique, 0x10001069, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 2092 | `0x6a5fda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2093 | `0x6a5fda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2094 | `0x6a5fdd` | **INT_ADD** | `(unique, 0x1000106d, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 2095 | `0x6a5fdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2096 | `0x6a5fdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000106d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2097 | `0x6a5fe3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x848, 4)` | Integer addition |
| 2098 | `0x6a5fe3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2099 | `0x6a5fe3` | **INT_ADD** | `(unique, 0x10001071, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 2100 | `0x6a5fe3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2101 | `0x6a5fe3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2102 | `0x6a5fe3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 2103 | `0x6a5fe3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2104 | `0x6a5fea` | **INT_ADD** | `(unique, 0x10001075, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 2105 | `0x6a5fea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2106 | `0x6a5fea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2107 | `0x6a5fed` | **INT_ADD** | `(unique, 0x10001079, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 2108 | `0x6a5fed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2109 | `0x6a5fed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2110 | `0x6a5ff3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x828, 4)` | Integer addition |
| 2111 | `0x6a5ff3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2112 | `0x6a5ff3` | **INT_ADD** | `(unique, 0x1000107d, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 2113 | `0x6a5ff3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 2114 | `0x6a5ff3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2115 | `0x6a5ff3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 2116 | `0x6a5ff3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000107d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2117 | `0x6a5ffa` | **INT_ADD** | `(unique, 0x10001081, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 2118 | `0x6a5ffa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2119 | `0x6a5ffa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2120 | `0x6a5ffd` | **INT_ADD** | `(unique, 0x10001085, 4)` | `(register, 0x14, 4), (const, 0xfffffed4, 4)` | Integer addition |
| 2121 | `0x6a5ffd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2122 | `0x6a5ffd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2123 | `0x6a6003` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x828, 4)` | Integer addition |
| 2124 | `0x6a6003` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2125 | `0x6a6003` | **INT_ADD** | `(unique, 0x10001089, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 2126 | `0x6a6003` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 2127 | `0x6a6003` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 2128 | `0x6a6003` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf88, 4)` | Indirect effect: value implicitly modified thro... |
| 2129 | `0x6a6003` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2130 | `0x6a600a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_4.md)