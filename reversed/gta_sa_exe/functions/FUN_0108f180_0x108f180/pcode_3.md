_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1390 | `0x1090f8d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1391 | `0x1090f9e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1392 | `0x1090fad` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1393 | `0x1090fbf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1394 | `0x1090fbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005e0, 4)` | Load value from memory address |
| 1395 | `0x1090fbf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1396 | `0x1090fbf` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1397 | `0x1090fbf` | **CAST** | `(unique, 0x100005e0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1398 | `0x1090fd4` | **INT_ADD** | `(unique, 0x100005e8, 4)` | `(unique, 0x100005e4, 4), (register, 0x4, 4)` | Integer addition |
| 1399 | `0x1090fd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1400 | `0x1090fd4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1401 | `0x1090fd4` | **PTRSUB** | `(unique, 0x100001d8, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1402 | `0x1090fd4` | **CAST** | `(unique, 0x100005e4, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| 1403 | `0x1090fd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1404 | `0x1090fe0` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100005ec, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1405 | `0x1090fe0` | **CAST** | `(unique, 0x100005ec, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1406 | `0x1090fec` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1407 | `0x1090ffe` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1408 | `0x1091015` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1409 | `0x1091015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005f0, 4)` | Load value from memory address |
| 1410 | `0x1091015` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1411 | `0x1091015` | **PTRSUB** | `(unique, 0x100002d8, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1412 | `0x1091015` | **CAST** | `(unique, 0x100005f0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1413 | `0x109102a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003d8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1414 | `0x109102a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005f4, 4)` | Load value from memory address |
| 1415 | `0x109102a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1416 | `0x109102a` | **PTRSUB** | `(unique, 0x100003d8, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1417 | `0x109102a` | **CAST** | `(unique, 0x100005f4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1418 | `0x1091039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1419 | `0x1091039` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1420 | `0x1091039` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1421 | `0x1091045` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1422 | `0x1091045` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1423 | `0x1091045` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1424 | `0x109104e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100005f8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1425 | `0x109104e` | **CAST** | `(unique, 0x100005f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1426 | `0x109105a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1427 | `0x109106c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1428 | `0x109107b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1429 | `0x1091081` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1430 | `0x1091084` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1431 | `0x109108c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1432 | `0x1091095` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000005c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1433 | `0x1091095` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1434 | `0x109109e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005fc, 4)` | Load value from memory address |
| 1435 | `0x109109e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1436 | `0x109109e` | **CAST** | `(unique, 0x100005fc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1437 | `0x10910af` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1438 | `0x10910af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000600, 4)` | Load value from memory address |
| 1439 | `0x10910af` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1440 | `0x10910af` | **PTRSUB** | `(unique, 0x1000015c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1441 | `0x10910af` | **CAST** | `(unique, 0x10000600, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1442 | `0x10910bb` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1443 | `0x10910c7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1444 | `0x10910d9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1445 | `0x10910f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000025c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1446 | `0x10910f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000604, 4)` | Load value from memory address |
| 1447 | `0x10910f0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1448 | `0x10910f0` | **PTRSUB** | `(unique, 0x1000025c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1449 | `0x10910f0` | **CAST** | `(unique, 0x10000604, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1450 | `0x1091105` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000035c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1451 | `0x1091105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000608, 4)` | Load value from memory address |
| 1452 | `0x1091105` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1453 | `0x1091105` | **PTRSUB** | `(unique, 0x1000035c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1454 | `0x1091105` | **CAST** | `(unique, 0x10000608, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1455 | `0x1091111` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000060c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1456 | `0x1091111` | **CAST** | `(unique, 0x1000060c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1457 | `0x109111d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1458 | `0x109112e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1459 | `0x109113d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1460 | `0x109114f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1461 | `0x109114f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000610, 4)` | Load value from memory address |
| 1462 | `0x109114f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1463 | `0x109114f` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1464 | `0x109114f` | **CAST** | `(unique, 0x10000610, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1465 | `0x1091164` | **INT_ADD** | `(unique, 0x10000618, 4)` | `(unique, 0x10000614, 4), (register, 0x4, 4)` | Integer addition |
| 1466 | `0x1091164` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1467 | `0x1091164` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1468 | `0x1091164` | **PTRSUB** | `(unique, 0x100001dc, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1469 | `0x1091164` | **CAST** | `(unique, 0x10000614, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| 1470 | `0x1091164` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000618, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1471 | `0x1091170` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000061c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1472 | `0x1091170` | **CAST** | `(unique, 0x1000061c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1473 | `0x109117c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1474 | `0x109118e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1475 | `0x10911a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002dc, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1476 | `0x10911a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000620, 4)` | Load value from memory address |
| 1477 | `0x10911a5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1478 | `0x10911a5` | **PTRSUB** | `(unique, 0x100002dc, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1479 | `0x10911a5` | **CAST** | `(unique, 0x10000620, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1480 | `0x10911ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003dc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1481 | `0x10911ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000624, 4)` | Load value from memory address |
| 1482 | `0x10911ba` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1483 | `0x10911ba` | **PTRSUB** | `(unique, 0x100003dc, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1484 | `0x10911ba` | **CAST** | `(unique, 0x10000624, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1485 | `0x10911c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1486 | `0x10911c9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1487 | `0x10911c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1488 | `0x10911d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1489 | `0x10911d5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1490 | `0x10911d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1491 | `0x10911de` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000628, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1492 | `0x10911de` | **CAST** | `(unique, 0x10000628, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1493 | `0x10911ea` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1494 | `0x10911fc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1495 | `0x109120b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1496 | `0x1091211` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1497 | `0x1091214` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1498 | `0x109121c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1499 | `0x1091225` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000060, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1500 | `0x1091225` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1501 | `0x109122e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000062c, 4)` | Load value from memory address |
| 1502 | `0x109122e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1503 | `0x109122e` | **CAST** | `(unique, 0x1000062c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1504 | `0x109123f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1505 | `0x109123f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000630, 4)` | Load value from memory address |
| 1506 | `0x109123f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1507 | `0x109123f` | **PTRSUB** | `(unique, 0x10000160, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1508 | `0x109123f` | **CAST** | `(unique, 0x10000630, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1509 | `0x109124b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1510 | `0x1091257` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1511 | `0x1091269` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1512 | `0x1091280` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000260, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1513 | `0x1091280` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000634, 4)` | Load value from memory address |
| 1514 | `0x1091280` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1515 | `0x1091280` | **PTRSUB** | `(unique, 0x10000260, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1516 | `0x1091280` | **CAST** | `(unique, 0x10000634, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1517 | `0x1091295` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000360, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1518 | `0x1091295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000638, 4)` | Load value from memory address |
| 1519 | `0x1091295` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1520 | `0x1091295` | **PTRSUB** | `(unique, 0x10000360, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1521 | `0x1091295` | **CAST** | `(unique, 0x10000638, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1522 | `0x10912a1` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000063c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1523 | `0x10912a1` | **CAST** | `(unique, 0x1000063c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1524 | `0x10912ad` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1525 | `0x10912be` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1526 | `0x10912cd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1527 | `0x10912df` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1528 | `0x10912df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000640, 4)` | Load value from memory address |
| 1529 | `0x10912df` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1530 | `0x10912df` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1531 | `0x10912df` | **CAST** | `(unique, 0x10000640, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1532 | `0x10912f4` | **INT_ADD** | `(unique, 0x10000648, 4)` | `(unique, 0x10000644, 4), (register, 0x4, 4)` | Integer addition |
| 1533 | `0x10912f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1534 | `0x10912f4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1535 | `0x10912f4` | **PTRSUB** | `(unique, 0x100001e0, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1536 | `0x10912f4` | **CAST** | `(unique, 0x10000644, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| 1537 | `0x10912f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000648, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1538 | `0x1091300` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000064c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1539 | `0x1091300` | **CAST** | `(unique, 0x1000064c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1540 | `0x109130c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1541 | `0x109131e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1542 | `0x1091335` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1543 | `0x1091335` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000650, 4)` | Load value from memory address |
| 1544 | `0x1091335` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1545 | `0x1091335` | **PTRSUB** | `(unique, 0x100002e0, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1546 | `0x1091335` | **CAST** | `(unique, 0x10000650, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1547 | `0x109134a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003e0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1548 | `0x109134a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000654, 4)` | Load value from memory address |
| 1549 | `0x109134a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1550 | `0x109134a` | **PTRSUB** | `(unique, 0x100003e0, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1551 | `0x109134a` | **CAST** | `(unique, 0x10000654, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1552 | `0x1091359` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1553 | `0x1091359` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1554 | `0x1091359` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1555 | `0x1091365` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1556 | `0x1091365` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1557 | `0x1091365` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1558 | `0x109136e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000658, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1559 | `0x109136e` | **CAST** | `(unique, 0x10000658, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1560 | `0x109137a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1561 | `0x109138c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1562 | `0x109139b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1563 | `0x10913a1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1564 | `0x10913a4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1565 | `0x10913ac` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1566 | `0x10913b5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000064, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1567 | `0x10913b5` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1568 | `0x10913be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000065c, 4)` | Load value from memory address |
| 1569 | `0x10913be` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1570 | `0x10913be` | **CAST** | `(unique, 0x1000065c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1571 | `0x10913cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1572 | `0x10913cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000660, 4)` | Load value from memory address |
| 1573 | `0x10913cf` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1574 | `0x10913cf` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1575 | `0x10913cf` | **CAST** | `(unique, 0x10000660, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1576 | `0x10913db` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1577 | `0x10913e7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1578 | `0x10913f9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1579 | `0x1091410` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000264, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1580 | `0x1091410` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000664, 4)` | Load value from memory address |
| 1581 | `0x1091410` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1582 | `0x1091410` | **PTRSUB** | `(unique, 0x10000264, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1583 | `0x1091410` | **CAST** | `(unique, 0x10000664, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1584 | `0x1091425` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000364, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1585 | `0x1091425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000668, 4)` | Load value from memory address |
| 1586 | `0x1091425` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1587 | `0x1091425` | **PTRSUB** | `(unique, 0x10000364, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1588 | `0x1091425` | **CAST** | `(unique, 0x10000668, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1589 | `0x1091431` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000066c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1590 | `0x1091431` | **CAST** | `(unique, 0x1000066c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1591 | `0x109143d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1592 | `0x109144e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1593 | `0x109145d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1594 | `0x109146f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1595 | `0x109146f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000670, 4)` | Load value from memory address |
| 1596 | `0x109146f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1597 | `0x109146f` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1598 | `0x109146f` | **CAST** | `(unique, 0x10000670, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1599 | `0x1091484` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(unique, 0x10000674, 4), (register, 0x4, 4)` | Integer addition |
| 1600 | `0x1091484` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1601 | `0x1091484` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1602 | `0x1091484` | **PTRSUB** | `(unique, 0x100001e4, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1603 | `0x1091484` | **CAST** | `(unique, 0x10000674, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| 1604 | `0x1091484` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1605 | `0x1091490` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000067c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1606 | `0x1091490` | **CAST** | `(unique, 0x1000067c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1607 | `0x109149c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1608 | `0x10914ae` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1609 | `0x10914c5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1610 | `0x10914c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000680, 4)` | Load value from memory address |
| 1611 | `0x10914c5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1612 | `0x10914c5` | **PTRSUB** | `(unique, 0x100002e4, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1613 | `0x10914c5` | **CAST** | `(unique, 0x10000680, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1614 | `0x10914da` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003e4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1615 | `0x10914da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000684, 4)` | Load value from memory address |
| 1616 | `0x10914da` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1617 | `0x10914da` | **PTRSUB** | `(unique, 0x100003e4, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1618 | `0x10914da` | **CAST** | `(unique, 0x10000684, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1619 | `0x10914e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1620 | `0x10914e9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1621 | `0x10914e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1622 | `0x10914f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1623 | `0x10914f5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1624 | `0x10914f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1625 | `0x10914fe` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000688, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1626 | `0x10914fe` | **CAST** | `(unique, 0x10000688, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1627 | `0x109150a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1628 | `0x109151c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1629 | `0x109152b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1630 | `0x1091531` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1631 | `0x1091534` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1632 | `0x109153c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1633 | `0x1091545` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000068, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1634 | `0x1091545` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1635 | `0x109154e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000068c, 4)` | Load value from memory address |
| 1636 | `0x109154e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1637 | `0x109154e` | **CAST** | `(unique, 0x1000068c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1638 | `0x109155f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1639 | `0x109155f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000690, 4)` | Load value from memory address |
| 1640 | `0x109155f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1641 | `0x109155f` | **PTRSUB** | `(unique, 0x10000168, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1642 | `0x109155f` | **CAST** | `(unique, 0x10000690, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1643 | `0x109156b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1644 | `0x1091577` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1645 | `0x1091589` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1646 | `0x10915a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000268, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1647 | `0x10915a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000694, 4)` | Load value from memory address |
| 1648 | `0x10915a0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1649 | `0x10915a0` | **PTRSUB** | `(unique, 0x10000268, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1650 | `0x10915a0` | **CAST** | `(unique, 0x10000694, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1651 | `0x10915b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000368, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1652 | `0x10915b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000698, 4)` | Load value from memory address |
| 1653 | `0x10915b5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1654 | `0x10915b5` | **PTRSUB** | `(unique, 0x10000368, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1655 | `0x10915b5` | **CAST** | `(unique, 0x10000698, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1656 | `0x10915c1` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000069c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1657 | `0x10915c1` | **CAST** | `(unique, 0x1000069c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1658 | `0x10915cd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1659 | `0x10915de` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1660 | `0x10915ed` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1661 | `0x10915ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1662 | `0x10915ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006a0, 4)` | Load value from memory address |
| 1663 | `0x10915ff` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1664 | `0x10915ff` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1665 | `0x10915ff` | **CAST** | `(unique, 0x100006a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1666 | `0x1091614` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(unique, 0x100006a4, 4), (register, 0x4, 4)` | Integer addition |
| 1667 | `0x1091614` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1668 | `0x1091614` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1669 | `0x1091614` | **PTRSUB** | `(unique, 0x100001e8, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1670 | `0x1091614` | **CAST** | `(unique, 0x100006a4, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| 1671 | `0x1091614` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1672 | `0x1091620` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100006ac, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1673 | `0x1091620` | **CAST** | `(unique, 0x100006ac, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1674 | `0x109162c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1675 | `0x109163e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1676 | `0x1091655` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1677 | `0x1091655` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006b0, 4)` | Load value from memory address |
| 1678 | `0x1091655` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1679 | `0x1091655` | **PTRSUB** | `(unique, 0x100002e8, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1680 | `0x1091655` | **CAST** | `(unique, 0x100006b0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1681 | `0x109166a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003e8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1682 | `0x109166a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006b4, 4)` | Load value from memory address |
| 1683 | `0x109166a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1684 | `0x109166a` | **PTRSUB** | `(unique, 0x100003e8, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1685 | `0x109166a` | **CAST** | `(unique, 0x100006b4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1686 | `0x1091679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1687 | `0x1091679` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1688 | `0x1091679` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1689 | `0x1091685` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1690 | `0x1091685` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1691 | `0x1091685` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1692 | `0x109168e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100006b8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1693 | `0x109168e` | **CAST** | `(unique, 0x100006b8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1694 | `0x109169a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1695 | `0x10916ac` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1696 | `0x10916bb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1697 | `0x10916c1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1698 | `0x10916c4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1699 | `0x10916cc` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1700 | `0x10916d5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000006c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1701 | `0x10916d5` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1702 | `0x10916de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006bc, 4)` | Load value from memory address |
| 1703 | `0x10916de` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1704 | `0x10916de` | **CAST** | `(unique, 0x100006bc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1705 | `0x10916ef` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1706 | `0x10916ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006c0, 4)` | Load value from memory address |
| 1707 | `0x10916ef` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1708 | `0x10916ef` | **PTRSUB** | `(unique, 0x1000016c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1709 | `0x10916ef` | **CAST** | `(unique, 0x100006c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1710 | `0x10916fb` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1711 | `0x1091707` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1712 | `0x1091719` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1713 | `0x1091730` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000026c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1714 | `0x1091730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006c4, 4)` | Load value from memory address |
| 1715 | `0x1091730` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1716 | `0x1091730` | **PTRSUB** | `(unique, 0x1000026c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1717 | `0x1091730` | **CAST** | `(unique, 0x100006c4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1718 | `0x1091745` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000036c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1719 | `0x1091745` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006c8, 4)` | Load value from memory address |
| 1720 | `0x1091745` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1721 | `0x1091745` | **PTRSUB** | `(unique, 0x1000036c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1722 | `0x1091745` | **CAST** | `(unique, 0x100006c8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1723 | `0x1091751` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100006cc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1724 | `0x1091751` | **CAST** | `(unique, 0x100006cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1725 | `0x109175d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1726 | `0x109176e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1727 | `0x109177d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1728 | `0x109178f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1729 | `0x109178f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006d0, 4)` | Load value from memory address |
| 1730 | `0x109178f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1731 | `0x109178f` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1732 | `0x109178f` | **CAST** | `(unique, 0x100006d0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1733 | `0x10917a4` | **INT_ADD** | `(unique, 0x100006d8, 4)` | `(unique, 0x100006d4, 4), (register, 0x4, 4)` | Integer addition |
| 1734 | `0x10917a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1735 | `0x10917a4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1736 | `0x10917a4` | **PTRSUB** | `(unique, 0x100001ec, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1737 | `0x10917a4` | **CAST** | `(unique, 0x100006d4, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| 1738 | `0x10917a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1739 | `0x10917b0` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100006dc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1740 | `0x10917b0` | **CAST** | `(unique, 0x100006dc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1741 | `0x10917bc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1742 | `0x10917ce` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1743 | `0x10917e5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ec, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1744 | `0x10917e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006e0, 4)` | Load value from memory address |
| 1745 | `0x10917e5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1746 | `0x10917e5` | **PTRSUB** | `(unique, 0x100002ec, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1747 | `0x10917e5` | **CAST** | `(unique, 0x100006e0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1748 | `0x10917fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003ec, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1749 | `0x10917fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006e4, 4)` | Load value from memory address |
| 1750 | `0x10917fa` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1751 | `0x10917fa` | **PTRSUB** | `(unique, 0x100003ec, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1752 | `0x10917fa` | **CAST** | `(unique, 0x100006e4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1753 | `0x1091809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1754 | `0x1091809` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1755 | `0x1091809` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1756 | `0x1091815` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1757 | `0x1091815` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1758 | `0x1091815` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1759 | `0x109181e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100006e8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1760 | `0x109181e` | **CAST** | `(unique, 0x100006e8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1761 | `0x109182a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1762 | `0x109183c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1763 | `0x109184b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1764 | `0x1091851` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1765 | `0x1091854` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1766 | `0x109185c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1767 | `0x1091865` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000070, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1768 | `0x1091865` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1769 | `0x109186e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006ec, 4)` | Load value from memory address |
| 1770 | `0x109186e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1771 | `0x109186e` | **CAST** | `(unique, 0x100006ec, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1772 | `0x109187f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1773 | `0x109187f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006f0, 4)` | Load value from memory address |
| 1774 | `0x109187f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1775 | `0x109187f` | **PTRSUB** | `(unique, 0x10000170, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1776 | `0x109187f` | **CAST** | `(unique, 0x100006f0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1777 | `0x109188b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1778 | `0x1091897` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1779 | `0x10918a9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1780 | `0x10918c0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000270, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1781 | `0x10918c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006f4, 4)` | Load value from memory address |
| 1782 | `0x10918c0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1783 | `0x10918c0` | **PTRSUB** | `(unique, 0x10000270, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1784 | `0x10918c0` | **CAST** | `(unique, 0x100006f4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1785 | `0x10918d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000370, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1786 | `0x10918d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006f8, 4)` | Load value from memory address |
| 1787 | `0x10918d5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1788 | `0x10918d5` | **PTRSUB** | `(unique, 0x10000370, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1789 | `0x10918d5` | **CAST** | `(unique, 0x100006f8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1790 | `0x10918e1` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100006fc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1791 | `0x10918e1` | **CAST** | `(unique, 0x100006fc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1792 | `0x10918ed` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1793 | `0x10918fe` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1794 | `0x109190d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1795 | `0x109191f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1796 | `0x109191f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000700, 4)` | Load value from memory address |
| 1797 | `0x109191f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1798 | `0x109191f` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1799 | `0x109191f` | **CAST** | `(unique, 0x10000700, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1800 | `0x1091934` | **INT_ADD** | `(unique, 0x10000708, 4)` | `(unique, 0x10000704, 4), (register, 0x4, 4)` | Integer addition |
| 1801 | `0x1091934` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1802 | `0x1091934` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1803 | `0x1091934` | **PTRSUB** | `(unique, 0x100001f0, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1804 | `0x1091934` | **CAST** | `(unique, 0x10000704, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| 1805 | `0x1091934` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000708, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1806 | `0x1091940` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000070c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1807 | `0x1091940` | **CAST** | `(unique, 0x1000070c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1808 | `0x109194c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1809 | `0x109195e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1810 | `0x1091975` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002f0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1811 | `0x1091975` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000710, 4)` | Load value from memory address |
| 1812 | `0x1091975` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1813 | `0x1091975` | **PTRSUB** | `(unique, 0x100002f0, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1814 | `0x1091975` | **CAST** | `(unique, 0x10000710, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1815 | `0x109198a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003f0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1816 | `0x109198a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000714, 4)` | Load value from memory address |
| 1817 | `0x109198a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1818 | `0x109198a` | **PTRSUB** | `(unique, 0x100003f0, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1819 | `0x109198a` | **CAST** | `(unique, 0x10000714, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1820 | `0x1091999` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1821 | `0x1091999` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1822 | `0x1091999` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1823 | `0x10919a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1824 | `0x10919a5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1825 | `0x10919a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1826 | `0x10919ae` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000718, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1827 | `0x10919ae` | **CAST** | `(unique, 0x10000718, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1828 | `0x10919ba` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1829 | `0x10919cc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1830 | `0x10919db` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1831 | `0x10919e1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1832 | `0x10919e4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1833 | `0x10919ec` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1834 | `0x10919f5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000074, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1835 | `0x10919f5` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1836 | `0x10919fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000071c, 4)` | Load value from memory address |
| 1837 | `0x10919fe` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1838 | `0x10919fe` | **CAST** | `(unique, 0x1000071c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1839 | `0x1091a0f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000174, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1840 | `0x1091a0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000720, 4)` | Load value from memory address |
| 1841 | `0x1091a0f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1842 | `0x1091a0f` | **PTRSUB** | `(unique, 0x10000174, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1843 | `0x1091a0f` | **CAST** | `(unique, 0x10000720, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1844 | `0x1091a1b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1845 | `0x1091a27` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1846 | `0x1091a39` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1847 | `0x1091a50` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000274, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1848 | `0x1091a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000724, 4)` | Load value from memory address |
| 1849 | `0x1091a50` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1850 | `0x1091a50` | **PTRSUB** | `(unique, 0x10000274, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1851 | `0x1091a50` | **CAST** | `(unique, 0x10000724, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1852 | `0x1091a65` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000374, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1853 | `0x1091a65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000728, 4)` | Load value from memory address |
| 1854 | `0x1091a65` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1855 | `0x1091a65` | **PTRSUB** | `(unique, 0x10000374, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1856 | `0x1091a65` | **CAST** | `(unique, 0x10000728, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1857 | `0x1091a71` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000072c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1858 | `0x1091a71` | **CAST** | `(unique, 0x1000072c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1859 | `0x1091a7d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1860 | `0x1091a8e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1861 | `0x1091a9d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1862 | `0x1091aaf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1863 | `0x1091aaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000730, 4)` | Load value from memory address |
| 1864 | `0x1091aaf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1865 | `0x1091aaf` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1866 | `0x1091aaf` | **CAST** | `(unique, 0x10000730, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1867 | `0x1091ac4` | **INT_ADD** | `(unique, 0x10000738, 4)` | `(unique, 0x10000734, 4), (register, 0x4, 4)` | Integer addition |
| 1868 | `0x1091ac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1869 | `0x1091ac4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1870 | `0x1091ac4` | **PTRSUB** | `(unique, 0x100001f4, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1871 | `0x1091ac4` | **CAST** | `(unique, 0x10000734, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| 1872 | `0x1091ac4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000738, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1873 | `0x1091ad0` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000073c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1874 | `0x1091ad0` | **CAST** | `(unique, 0x1000073c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1875 | `0x1091adc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1876 | `0x1091aee` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1877 | `0x1091b05` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002f4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1878 | `0x1091b05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000740, 4)` | Load value from memory address |
| 1879 | `0x1091b05` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1880 | `0x1091b05` | **PTRSUB** | `(unique, 0x100002f4, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1881 | `0x1091b05` | **CAST** | `(unique, 0x10000740, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1882 | `0x1091b1a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003f4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1883 | `0x1091b1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000744, 4)` | Load value from memory address |
| 1884 | `0x1091b1a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1885 | `0x1091b1a` | **PTRSUB** | `(unique, 0x100003f4, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1886 | `0x1091b1a` | **CAST** | `(unique, 0x10000744, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1887 | `0x1091b29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1888 | `0x1091b29` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1889 | `0x1091b29` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1890 | `0x1091b35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1891 | `0x1091b35` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1892 | `0x1091b35` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1893 | `0x1091b3e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000748, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1894 | `0x1091b3e` | **CAST** | `(unique, 0x10000748, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1895 | `0x1091b4a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1896 | `0x1091b5c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1897 | `0x1091b6b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1898 | `0x1091b71` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1899 | `0x1091b74` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1900 | `0x1091b7c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1901 | `0x1091b85` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000078, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1902 | `0x1091b85` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1903 | `0x1091b8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000074c, 4)` | Load value from memory address |
| 1904 | `0x1091b8e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1905 | `0x1091b8e` | **CAST** | `(unique, 0x1000074c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1906 | `0x1091b9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1907 | `0x1091b9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000750, 4)` | Load value from memory address |
| 1908 | `0x1091b9f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1909 | `0x1091b9f` | **PTRSUB** | `(unique, 0x10000178, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1910 | `0x1091b9f` | **CAST** | `(unique, 0x10000750, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1911 | `0x1091bab` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1912 | `0x1091bb7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1913 | `0x1091bc9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1914 | `0x1091be0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000278, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1915 | `0x1091be0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000754, 4)` | Load value from memory address |
| 1916 | `0x1091be0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1917 | `0x1091be0` | **PTRSUB** | `(unique, 0x10000278, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1918 | `0x1091be0` | **CAST** | `(unique, 0x10000754, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1919 | `0x1091bf5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000378, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1920 | `0x1091bf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000758, 4)` | Load value from memory address |
| 1921 | `0x1091bf5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1922 | `0x1091bf5` | **PTRSUB** | `(unique, 0x10000378, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1923 | `0x1091bf5` | **CAST** | `(unique, 0x10000758, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1924 | `0x1091c01` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000075c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1925 | `0x1091c01` | **CAST** | `(unique, 0x1000075c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1926 | `0x1091c0d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1927 | `0x1091c1e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1928 | `0x1091c2d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1929 | `0x1091c3f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1930 | `0x1091c3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000760, 4)` | Load value from memory address |
| 1931 | `0x1091c3f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1932 | `0x1091c3f` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1933 | `0x1091c3f` | **CAST** | `(unique, 0x10000760, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1934 | `0x1091c54` | **INT_ADD** | `(unique, 0x10000768, 4)` | `(unique, 0x10000764, 4), (register, 0x4, 4)` | Integer addition |
| 1935 | `0x1091c54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1936 | `0x1091c54` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1937 | `0x1091c54` | **PTRSUB** | `(unique, 0x100001f8, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1938 | `0x1091c54` | **CAST** | `(unique, 0x10000764, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| 1939 | `0x1091c54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000768, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1940 | `0x1091c60` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000076c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1941 | `0x1091c60` | **CAST** | `(unique, 0x1000076c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1942 | `0x1091c6c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1943 | `0x1091c7e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1944 | `0x1091c95` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002f8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1945 | `0x1091c95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000770, 4)` | Load value from memory address |
| 1946 | `0x1091c95` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1947 | `0x1091c95` | **PTRSUB** | `(unique, 0x100002f8, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1948 | `0x1091c95` | **CAST** | `(unique, 0x10000770, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1949 | `0x1091caa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003f8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1950 | `0x1091caa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000774, 4)` | Load value from memory address |
| 1951 | `0x1091caa` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1952 | `0x1091caa` | **PTRSUB** | `(unique, 0x100003f8, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1953 | `0x1091caa` | **CAST** | `(unique, 0x10000774, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1954 | `0x1091cb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1955 | `0x1091cb9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1956 | `0x1091cb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1957 | `0x1091cc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1958 | `0x1091cc5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1959 | `0x1091cc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1960 | `0x1091cce` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000778, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1961 | `0x1091cce` | **CAST** | `(unique, 0x10000778, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1962 | `0x1091cda` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1963 | `0x1091cec` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1964 | `0x1091cfb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1965 | `0x1091d01` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1966 | `0x1091d04` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1967 | `0x1091d0c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1968 | `0x1091d15` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000007c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1969 | `0x1091d15` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1970 | `0x1091d1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000077c, 4)` | Load value from memory address |
| 1971 | `0x1091d1e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1972 | `0x1091d1e` | **CAST** | `(unique, 0x1000077c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1973 | `0x1091d2f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1974 | `0x1091d2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000780, 4)` | Load value from memory address |
| 1975 | `0x1091d2f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1976 | `0x1091d2f` | **PTRSUB** | `(unique, 0x1000017c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1977 | `0x1091d2f` | **CAST** | `(unique, 0x10000780, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1978 | `0x1091d3b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1979 | `0x1091d47` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1980 | `0x1091d59` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1981 | `0x1091d70` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000027c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1982 | `0x1091d70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000784, 4)` | Load value from memory address |
| 1983 | `0x1091d70` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1984 | `0x1091d70` | **PTRSUB** | `(unique, 0x1000027c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1985 | `0x1091d70` | **CAST** | `(unique, 0x10000784, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1986 | `0x1091d85` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000037c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1987 | `0x1091d85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000788, 4)` | Load value from memory address |
| 1988 | `0x1091d85` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1989 | `0x1091d85` | **PTRSUB** | `(unique, 0x1000037c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1990 | `0x1091d85` | **CAST** | `(unique, 0x10000788, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1991 | `0x1091d91` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000078c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1992 | `0x1091d91` | **CAST** | `(unique, 0x1000078c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1993 | `0x1091d9d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1994 | `0x1091dae` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1995 | `0x1091dbd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1996 | `0x1091dcf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1997 | `0x1091dcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000790, 4)` | Load value from memory address |
| 1998 | `0x1091dcf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1999 | `0x1091dcf` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 2000 | `0x1091dcf` | **CAST** | `(unique, 0x10000790, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2001 | `0x1091de4` | **INT_ADD** | `(unique, 0x10000798, 4)` | `(unique, 0x10000794, 4), (register, 0x4, 4)` | Integer addition |
| 2002 | `0x1091de4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2003 | `0x1091de4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2004 | `0x1091de4` | **PTRSUB** | `(unique, 0x100001fc, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 2005 | `0x1091de4` | **CAST** | `(unique, 0x10000794, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| 2006 | `0x1091de4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000798, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2007 | `0x1091df0` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000079c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2008 | `0x1091df0` | **CAST** | `(unique, 0x1000079c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2009 | `0x1091dfc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2010 | `0x1091e0e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2011 | `0x1091e25` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002fc, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2012 | `0x1091e25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007a0, 4)` | Load value from memory address |
| 2013 | `0x1091e25` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2014 | `0x1091e25` | **PTRSUB** | `(unique, 0x100002fc, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 2015 | `0x1091e25` | **CAST** | `(unique, 0x100007a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2016 | `0x1091e3a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003fc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2017 | `0x1091e3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007a4, 4)` | Load value from memory address |
| 2018 | `0x1091e3a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2019 | `0x1091e3a` | **PTRSUB** | `(unique, 0x100003fc, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 2020 | `0x1091e3a` | **CAST** | `(unique, 0x100007a4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2021 | `0x1091e49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2022 | `0x1091e49` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2023 | `0x1091e49` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2024 | `0x1091e55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2025 | `0x1091e55` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2026 | `0x1091e55` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2027 | `0x1091e5e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100007a8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2028 | `0x1091e5e` | **CAST** | `(unique, 0x100007a8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2029 | `0x1091e6a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2030 | `0x1091e7c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2031 | `0x1091e8b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2032 | `0x1091e91` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 2033 | `0x1091e94` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 2034 | `0x1091e9c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2035 | `0x1091ea5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000080, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2036 | `0x1091ea5` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2037 | `0x1091eae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007ac, 4)` | Load value from memory address |
| 2038 | `0x1091eae` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2039 | `0x1091eae` | **CAST** | `(unique, 0x100007ac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2040 | `0x1091ebf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2041 | `0x1091ebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007b0, 4)` | Load value from memory address |
| 2042 | `0x1091ebf` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2043 | `0x1091ebf` | **PTRSUB** | `(unique, 0x10000180, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 2044 | `0x1091ebf` | **CAST** | `(unique, 0x100007b0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2045 | `0x1091ecb` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2046 | `0x1091ed7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2047 | `0x1091ee9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2048 | `0x1091f00` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000280, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2049 | `0x1091f00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007b4, 4)` | Load value from memory address |
| 2050 | `0x1091f00` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2051 | `0x1091f00` | **PTRSUB** | `(unique, 0x10000280, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 2052 | `0x1091f00` | **CAST** | `(unique, 0x100007b4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2053 | `0x1091f15` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000380, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2054 | `0x1091f15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007b8, 4)` | Load value from memory address |
| 2055 | `0x1091f15` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2056 | `0x1091f15` | **PTRSUB** | `(unique, 0x10000380, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 2057 | `0x1091f15` | **CAST** | `(unique, 0x100007b8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2058 | `0x1091f21` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100007bc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2059 | `0x1091f21` | **CAST** | `(unique, 0x100007bc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2060 | `0x1091f2d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2061 | `0x1091f3e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2062 | `0x1091f4d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2063 | `0x1091f5f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2064 | `0x1091f5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007c0, 4)` | Load value from memory address |
| 2065 | `0x1091f5f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2066 | `0x1091f5f` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 2067 | `0x1091f5f` | **CAST** | `(unique, 0x100007c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2068 | `0x1091f74` | **INT_ADD** | `(unique, 0x100007c8, 4)` | `(unique, 0x100007c4, 4), (register, 0x4, 4)` | Integer addition |
| 2069 | `0x1091f74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2070 | `0x1091f74` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2071 | `0x1091f74` | **PTRSUB** | `(unique, 0x10000200, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 2072 | `0x1091f74` | **CAST** | `(unique, 0x100007c4, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| 2073 | `0x1091f74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2074 | `0x1091f80` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100007cc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2075 | `0x1091f80` | **CAST** | `(unique, 0x100007cc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2076 | `0x1091f8c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2077 | `0x1091f9e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2078 | `0x1091fb5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000300, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2079 | `0x1091fb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007d0, 4)` | Load value from memory address |
| 2080 | `0x1091fb5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2081 | `0x1091fb5` | **PTRSUB** | `(unique, 0x10000300, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 2082 | `0x1091fb5` | **CAST** | `(unique, 0x100007d0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2083 | `0x1091fca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000400, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2084 | `0x1091fca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007d4, 4)` | Load value from memory address |
| 2085 | `0x1091fca` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2086 | `0x1091fca` | **PTRSUB** | `(unique, 0x10000400, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 2087 | `0x1091fca` | **CAST** | `(unique, 0x100007d4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2088 | `0x1091fd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 2089 | `0x1091fd9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2090 | `0x1091fe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2091 | `0x1091fe4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2092 | `0x1091fe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2093 | `0x1091fed` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100007d8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2094 | `0x1091fed` | **CAST** | `(unique, 0x100007d8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2095 | `0x1091ff9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |

---

[Next part →](pcode_4.md)