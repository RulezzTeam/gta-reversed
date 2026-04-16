_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1378 | `0x108dd73` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1379 | `0x108dd73` | **PTRSUB** | `(unique, 0x100003d4, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1380 | `0x108dd73` | **CAST** | `(unique, 0x100005c4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1381 | `0x108dd82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1382 | `0x108dd82` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1383 | `0x108dd82` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1384 | `0x108dd8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1385 | `0x108dd8e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1386 | `0x108dd8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1387 | `0x108dd97` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100005c8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1388 | `0x108dd97` | **CAST** | `(unique, 0x100005c8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1389 | `0x108dda3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1390 | `0x108ddb5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1391 | `0x108ddc4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1392 | `0x108ddca` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1393 | `0x108ddcd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1394 | `0x108ddd5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1395 | `0x108ddde` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000058, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1396 | `0x108ddde` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1397 | `0x108dde7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005cc, 4)` | Load value from memory address |
| 1398 | `0x108dde7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1399 | `0x108dde7` | **CAST** | `(unique, 0x100005cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1400 | `0x108ddf8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000158, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1401 | `0x108ddf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005d0, 4)` | Load value from memory address |
| 1402 | `0x108ddf8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1403 | `0x108ddf8` | **PTRSUB** | `(unique, 0x10000158, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1404 | `0x108ddf8` | **CAST** | `(unique, 0x100005d0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1405 | `0x108de04` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1406 | `0x108de10` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1407 | `0x108de22` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1408 | `0x108de39` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000258, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1409 | `0x108de39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005d4, 4)` | Load value from memory address |
| 1410 | `0x108de39` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1411 | `0x108de39` | **PTRSUB** | `(unique, 0x10000258, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1412 | `0x108de39` | **CAST** | `(unique, 0x100005d4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1413 | `0x108de4e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000358, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1414 | `0x108de4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005d8, 4)` | Load value from memory address |
| 1415 | `0x108de4e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1416 | `0x108de4e` | **PTRSUB** | `(unique, 0x10000358, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1417 | `0x108de4e` | **CAST** | `(unique, 0x100005d8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1418 | `0x108de5a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100005dc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1419 | `0x108de5a` | **CAST** | `(unique, 0x100005dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1420 | `0x108de66` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1421 | `0x108de77` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1422 | `0x108de86` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1423 | `0x108de98` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1424 | `0x108de98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005e0, 4)` | Load value from memory address |
| 1425 | `0x108de98` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1426 | `0x108de98` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1427 | `0x108de98` | **CAST** | `(unique, 0x100005e0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1428 | `0x108dead` | **INT_ADD** | `(unique, 0x100005e8, 4)` | `(unique, 0x100005e4, 4), (register, 0x4, 4)` | Integer addition |
| 1429 | `0x108dead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1430 | `0x108dead` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1431 | `0x108dead` | **PTRSUB** | `(unique, 0x100001d8, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1432 | `0x108dead` | **CAST** | `(unique, 0x100005e4, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| 1433 | `0x108dead` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1434 | `0x108deb9` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100005ec, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1435 | `0x108deb9` | **CAST** | `(unique, 0x100005ec, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1436 | `0x108dec5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1437 | `0x108ded7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1438 | `0x108deee` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1439 | `0x108deee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005f0, 4)` | Load value from memory address |
| 1440 | `0x108deee` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1441 | `0x108deee` | **PTRSUB** | `(unique, 0x100002d8, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1442 | `0x108deee` | **CAST** | `(unique, 0x100005f0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1443 | `0x108df03` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003d8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1444 | `0x108df03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005f4, 4)` | Load value from memory address |
| 1445 | `0x108df03` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1446 | `0x108df03` | **PTRSUB** | `(unique, 0x100003d8, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1447 | `0x108df03` | **CAST** | `(unique, 0x100005f4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1448 | `0x108df12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1449 | `0x108df12` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1450 | `0x108df12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1451 | `0x108df1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1452 | `0x108df1e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1453 | `0x108df1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1454 | `0x108df27` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100005f8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1455 | `0x108df27` | **CAST** | `(unique, 0x100005f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1456 | `0x108df33` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1457 | `0x108df45` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1458 | `0x108df54` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1459 | `0x108df5a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1460 | `0x108df5d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1461 | `0x108df65` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1462 | `0x108df6e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000005c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1463 | `0x108df6e` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1464 | `0x108df77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005fc, 4)` | Load value from memory address |
| 1465 | `0x108df77` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1466 | `0x108df77` | **CAST** | `(unique, 0x100005fc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1467 | `0x108df88` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1468 | `0x108df88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000600, 4)` | Load value from memory address |
| 1469 | `0x108df88` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1470 | `0x108df88` | **PTRSUB** | `(unique, 0x1000015c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1471 | `0x108df88` | **CAST** | `(unique, 0x10000600, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1472 | `0x108df94` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1473 | `0x108dfa0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1474 | `0x108dfb2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1475 | `0x108dfc9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000025c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1476 | `0x108dfc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000604, 4)` | Load value from memory address |
| 1477 | `0x108dfc9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1478 | `0x108dfc9` | **PTRSUB** | `(unique, 0x1000025c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1479 | `0x108dfc9` | **CAST** | `(unique, 0x10000604, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1480 | `0x108dfde` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000035c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1481 | `0x108dfde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000608, 4)` | Load value from memory address |
| 1482 | `0x108dfde` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1483 | `0x108dfde` | **PTRSUB** | `(unique, 0x1000035c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1484 | `0x108dfde` | **CAST** | `(unique, 0x10000608, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1485 | `0x108dfea` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000060c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1486 | `0x108dfea` | **CAST** | `(unique, 0x1000060c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1487 | `0x108dff6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1488 | `0x108e007` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1489 | `0x108e016` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1490 | `0x108e028` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1491 | `0x108e028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000610, 4)` | Load value from memory address |
| 1492 | `0x108e028` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1493 | `0x108e028` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1494 | `0x108e028` | **CAST** | `(unique, 0x10000610, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1495 | `0x108e03d` | **INT_ADD** | `(unique, 0x10000618, 4)` | `(unique, 0x10000614, 4), (register, 0x4, 4)` | Integer addition |
| 1496 | `0x108e03d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1497 | `0x108e03d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1498 | `0x108e03d` | **PTRSUB** | `(unique, 0x100001dc, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1499 | `0x108e03d` | **CAST** | `(unique, 0x10000614, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| 1500 | `0x108e03d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000618, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1501 | `0x108e049` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000061c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1502 | `0x108e049` | **CAST** | `(unique, 0x1000061c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1503 | `0x108e055` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1504 | `0x108e067` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1505 | `0x108e07e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002dc, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1506 | `0x108e07e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000620, 4)` | Load value from memory address |
| 1507 | `0x108e07e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1508 | `0x108e07e` | **PTRSUB** | `(unique, 0x100002dc, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1509 | `0x108e07e` | **CAST** | `(unique, 0x10000620, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1510 | `0x108e093` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003dc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1511 | `0x108e093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000624, 4)` | Load value from memory address |
| 1512 | `0x108e093` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1513 | `0x108e093` | **PTRSUB** | `(unique, 0x100003dc, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1514 | `0x108e093` | **CAST** | `(unique, 0x10000624, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1515 | `0x108e0a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1516 | `0x108e0a2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1517 | `0x108e0a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1518 | `0x108e0ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1519 | `0x108e0ae` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1520 | `0x108e0ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1521 | `0x108e0b7` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000628, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1522 | `0x108e0b7` | **CAST** | `(unique, 0x10000628, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1523 | `0x108e0c3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1524 | `0x108e0d5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1525 | `0x108e0e4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1526 | `0x108e0ea` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1527 | `0x108e0ed` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1528 | `0x108e0f5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1529 | `0x108e0fe` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000060, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1530 | `0x108e0fe` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1531 | `0x108e107` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000062c, 4)` | Load value from memory address |
| 1532 | `0x108e107` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1533 | `0x108e107` | **CAST** | `(unique, 0x1000062c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1534 | `0x108e118` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1535 | `0x108e118` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000630, 4)` | Load value from memory address |
| 1536 | `0x108e118` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1537 | `0x108e118` | **PTRSUB** | `(unique, 0x10000160, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1538 | `0x108e118` | **CAST** | `(unique, 0x10000630, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1539 | `0x108e124` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1540 | `0x108e130` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1541 | `0x108e142` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1542 | `0x108e159` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000260, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1543 | `0x108e159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000634, 4)` | Load value from memory address |
| 1544 | `0x108e159` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1545 | `0x108e159` | **PTRSUB** | `(unique, 0x10000260, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1546 | `0x108e159` | **CAST** | `(unique, 0x10000634, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1547 | `0x108e16e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000360, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1548 | `0x108e16e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000638, 4)` | Load value from memory address |
| 1549 | `0x108e16e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1550 | `0x108e16e` | **PTRSUB** | `(unique, 0x10000360, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1551 | `0x108e16e` | **CAST** | `(unique, 0x10000638, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1552 | `0x108e17a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000063c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1553 | `0x108e17a` | **CAST** | `(unique, 0x1000063c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1554 | `0x108e186` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1555 | `0x108e197` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1556 | `0x108e1a6` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1557 | `0x108e1b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1558 | `0x108e1b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000640, 4)` | Load value from memory address |
| 1559 | `0x108e1b8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1560 | `0x108e1b8` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1561 | `0x108e1b8` | **CAST** | `(unique, 0x10000640, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1562 | `0x108e1cd` | **INT_ADD** | `(unique, 0x10000648, 4)` | `(unique, 0x10000644, 4), (register, 0x4, 4)` | Integer addition |
| 1563 | `0x108e1cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1564 | `0x108e1cd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1565 | `0x108e1cd` | **PTRSUB** | `(unique, 0x100001e0, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1566 | `0x108e1cd` | **CAST** | `(unique, 0x10000644, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| 1567 | `0x108e1cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000648, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1568 | `0x108e1d9` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000064c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1569 | `0x108e1d9` | **CAST** | `(unique, 0x1000064c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1570 | `0x108e1e5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1571 | `0x108e1f7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1572 | `0x108e20e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1573 | `0x108e20e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000650, 4)` | Load value from memory address |
| 1574 | `0x108e20e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1575 | `0x108e20e` | **PTRSUB** | `(unique, 0x100002e0, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1576 | `0x108e20e` | **CAST** | `(unique, 0x10000650, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1577 | `0x108e223` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003e0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1578 | `0x108e223` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000654, 4)` | Load value from memory address |
| 1579 | `0x108e223` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1580 | `0x108e223` | **PTRSUB** | `(unique, 0x100003e0, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1581 | `0x108e223` | **CAST** | `(unique, 0x10000654, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1582 | `0x108e232` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1583 | `0x108e232` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1584 | `0x108e232` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1585 | `0x108e23e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1586 | `0x108e23e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1587 | `0x108e23e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1588 | `0x108e247` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000658, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1589 | `0x108e247` | **CAST** | `(unique, 0x10000658, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1590 | `0x108e253` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1591 | `0x108e265` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1592 | `0x108e274` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1593 | `0x108e27a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1594 | `0x108e27d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1595 | `0x108e285` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1596 | `0x108e28e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000064, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1597 | `0x108e28e` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1598 | `0x108e297` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000065c, 4)` | Load value from memory address |
| 1599 | `0x108e297` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1600 | `0x108e297` | **CAST** | `(unique, 0x1000065c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1601 | `0x108e2a8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1602 | `0x108e2a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000660, 4)` | Load value from memory address |
| 1603 | `0x108e2a8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1604 | `0x108e2a8` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1605 | `0x108e2a8` | **CAST** | `(unique, 0x10000660, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1606 | `0x108e2b4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1607 | `0x108e2c0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1608 | `0x108e2d2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1609 | `0x108e2e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000264, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1610 | `0x108e2e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000664, 4)` | Load value from memory address |
| 1611 | `0x108e2e9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1612 | `0x108e2e9` | **PTRSUB** | `(unique, 0x10000264, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1613 | `0x108e2e9` | **CAST** | `(unique, 0x10000664, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1614 | `0x108e2fe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000364, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1615 | `0x108e2fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000668, 4)` | Load value from memory address |
| 1616 | `0x108e2fe` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1617 | `0x108e2fe` | **PTRSUB** | `(unique, 0x10000364, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1618 | `0x108e2fe` | **CAST** | `(unique, 0x10000668, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1619 | `0x108e30a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000066c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1620 | `0x108e30a` | **CAST** | `(unique, 0x1000066c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1621 | `0x108e316` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1622 | `0x108e327` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1623 | `0x108e336` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1624 | `0x108e348` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1625 | `0x108e348` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000670, 4)` | Load value from memory address |
| 1626 | `0x108e348` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1627 | `0x108e348` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1628 | `0x108e348` | **CAST** | `(unique, 0x10000670, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1629 | `0x108e35d` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(unique, 0x10000674, 4), (register, 0x4, 4)` | Integer addition |
| 1630 | `0x108e35d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1631 | `0x108e35d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1632 | `0x108e35d` | **PTRSUB** | `(unique, 0x100001e4, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1633 | `0x108e35d` | **CAST** | `(unique, 0x10000674, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| 1634 | `0x108e35d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1635 | `0x108e369` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000067c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1636 | `0x108e369` | **CAST** | `(unique, 0x1000067c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1637 | `0x108e375` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1638 | `0x108e387` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1639 | `0x108e39e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1640 | `0x108e39e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000680, 4)` | Load value from memory address |
| 1641 | `0x108e39e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1642 | `0x108e39e` | **PTRSUB** | `(unique, 0x100002e4, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1643 | `0x108e39e` | **CAST** | `(unique, 0x10000680, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1644 | `0x108e3b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003e4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1645 | `0x108e3b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000684, 4)` | Load value from memory address |
| 1646 | `0x108e3b3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1647 | `0x108e3b3` | **PTRSUB** | `(unique, 0x100003e4, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1648 | `0x108e3b3` | **CAST** | `(unique, 0x10000684, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1649 | `0x108e3c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1650 | `0x108e3c2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1651 | `0x108e3c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1652 | `0x108e3ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1653 | `0x108e3ce` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1654 | `0x108e3ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1655 | `0x108e3d7` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000688, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1656 | `0x108e3d7` | **CAST** | `(unique, 0x10000688, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1657 | `0x108e3e3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1658 | `0x108e3f5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1659 | `0x108e404` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1660 | `0x108e40a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1661 | `0x108e40d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1662 | `0x108e415` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1663 | `0x108e41e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000068, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1664 | `0x108e41e` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1665 | `0x108e427` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000068c, 4)` | Load value from memory address |
| 1666 | `0x108e427` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1667 | `0x108e427` | **CAST** | `(unique, 0x1000068c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1668 | `0x108e438` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1669 | `0x108e438` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000690, 4)` | Load value from memory address |
| 1670 | `0x108e438` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1671 | `0x108e438` | **PTRSUB** | `(unique, 0x10000168, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1672 | `0x108e438` | **CAST** | `(unique, 0x10000690, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1673 | `0x108e444` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1674 | `0x108e450` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1675 | `0x108e462` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1676 | `0x108e479` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000268, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1677 | `0x108e479` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000694, 4)` | Load value from memory address |
| 1678 | `0x108e479` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1679 | `0x108e479` | **PTRSUB** | `(unique, 0x10000268, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1680 | `0x108e479` | **CAST** | `(unique, 0x10000694, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1681 | `0x108e48e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000368, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1682 | `0x108e48e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000698, 4)` | Load value from memory address |
| 1683 | `0x108e48e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1684 | `0x108e48e` | **PTRSUB** | `(unique, 0x10000368, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1685 | `0x108e48e` | **CAST** | `(unique, 0x10000698, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1686 | `0x108e49a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000069c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1687 | `0x108e49a` | **CAST** | `(unique, 0x1000069c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1688 | `0x108e4a6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1689 | `0x108e4b7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1690 | `0x108e4c6` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1691 | `0x108e4d8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1692 | `0x108e4d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006a0, 4)` | Load value from memory address |
| 1693 | `0x108e4d8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1694 | `0x108e4d8` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1695 | `0x108e4d8` | **CAST** | `(unique, 0x100006a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1696 | `0x108e4ed` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(unique, 0x100006a4, 4), (register, 0x4, 4)` | Integer addition |
| 1697 | `0x108e4ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1698 | `0x108e4ed` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1699 | `0x108e4ed` | **PTRSUB** | `(unique, 0x100001e8, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1700 | `0x108e4ed` | **CAST** | `(unique, 0x100006a4, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| 1701 | `0x108e4ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1702 | `0x108e4f9` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100006ac, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1703 | `0x108e4f9` | **CAST** | `(unique, 0x100006ac, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1704 | `0x108e505` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1705 | `0x108e517` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1706 | `0x108e52e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1707 | `0x108e52e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006b0, 4)` | Load value from memory address |
| 1708 | `0x108e52e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1709 | `0x108e52e` | **PTRSUB** | `(unique, 0x100002e8, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1710 | `0x108e52e` | **CAST** | `(unique, 0x100006b0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1711 | `0x108e543` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003e8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1712 | `0x108e543` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006b4, 4)` | Load value from memory address |
| 1713 | `0x108e543` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1714 | `0x108e543` | **PTRSUB** | `(unique, 0x100003e8, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1715 | `0x108e543` | **CAST** | `(unique, 0x100006b4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1716 | `0x108e552` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1717 | `0x108e552` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1718 | `0x108e552` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1719 | `0x108e55e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1720 | `0x108e55e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1721 | `0x108e55e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1722 | `0x108e567` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100006b8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1723 | `0x108e567` | **CAST** | `(unique, 0x100006b8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1724 | `0x108e573` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1725 | `0x108e585` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1726 | `0x108e594` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1727 | `0x108e59a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1728 | `0x108e59d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1729 | `0x108e5a5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1730 | `0x108e5ae` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000006c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1731 | `0x108e5ae` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1732 | `0x108e5b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006bc, 4)` | Load value from memory address |
| 1733 | `0x108e5b7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1734 | `0x108e5b7` | **CAST** | `(unique, 0x100006bc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1735 | `0x108e5c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1736 | `0x108e5c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006c0, 4)` | Load value from memory address |
| 1737 | `0x108e5c8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1738 | `0x108e5c8` | **PTRSUB** | `(unique, 0x1000016c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1739 | `0x108e5c8` | **CAST** | `(unique, 0x100006c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1740 | `0x108e5d4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1741 | `0x108e5e0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1742 | `0x108e5f2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1743 | `0x108e609` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000026c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1744 | `0x108e609` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006c4, 4)` | Load value from memory address |
| 1745 | `0x108e609` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1746 | `0x108e609` | **PTRSUB** | `(unique, 0x1000026c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1747 | `0x108e609` | **CAST** | `(unique, 0x100006c4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1748 | `0x108e61e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000036c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1749 | `0x108e61e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006c8, 4)` | Load value from memory address |
| 1750 | `0x108e61e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1751 | `0x108e61e` | **PTRSUB** | `(unique, 0x1000036c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1752 | `0x108e61e` | **CAST** | `(unique, 0x100006c8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1753 | `0x108e62a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100006cc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1754 | `0x108e62a` | **CAST** | `(unique, 0x100006cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1755 | `0x108e636` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1756 | `0x108e647` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1757 | `0x108e656` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1758 | `0x108e668` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1759 | `0x108e668` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006d0, 4)` | Load value from memory address |
| 1760 | `0x108e668` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1761 | `0x108e668` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1762 | `0x108e668` | **CAST** | `(unique, 0x100006d0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1763 | `0x108e67d` | **INT_ADD** | `(unique, 0x100006d8, 4)` | `(unique, 0x100006d4, 4), (register, 0x4, 4)` | Integer addition |
| 1764 | `0x108e67d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1765 | `0x108e67d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1766 | `0x108e67d` | **PTRSUB** | `(unique, 0x100001ec, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1767 | `0x108e67d` | **CAST** | `(unique, 0x100006d4, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| 1768 | `0x108e67d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1769 | `0x108e689` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100006dc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1770 | `0x108e689` | **CAST** | `(unique, 0x100006dc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1771 | `0x108e695` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1772 | `0x108e6a7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1773 | `0x108e6be` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ec, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1774 | `0x108e6be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006e0, 4)` | Load value from memory address |
| 1775 | `0x108e6be` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1776 | `0x108e6be` | **PTRSUB** | `(unique, 0x100002ec, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1777 | `0x108e6be` | **CAST** | `(unique, 0x100006e0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1778 | `0x108e6d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003ec, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1779 | `0x108e6d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006e4, 4)` | Load value from memory address |
| 1780 | `0x108e6d3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1781 | `0x108e6d3` | **PTRSUB** | `(unique, 0x100003ec, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1782 | `0x108e6d3` | **CAST** | `(unique, 0x100006e4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1783 | `0x108e6e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1784 | `0x108e6e2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1785 | `0x108e6e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1786 | `0x108e6ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1787 | `0x108e6ee` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1788 | `0x108e6ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1789 | `0x108e6f7` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100006e8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1790 | `0x108e6f7` | **CAST** | `(unique, 0x100006e8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1791 | `0x108e703` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1792 | `0x108e715` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1793 | `0x108e724` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1794 | `0x108e72a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1795 | `0x108e72d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1796 | `0x108e735` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1797 | `0x108e73e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000070, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1798 | `0x108e73e` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1799 | `0x108e747` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006ec, 4)` | Load value from memory address |
| 1800 | `0x108e747` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1801 | `0x108e747` | **CAST** | `(unique, 0x100006ec, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1802 | `0x108e758` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1803 | `0x108e758` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006f0, 4)` | Load value from memory address |
| 1804 | `0x108e758` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1805 | `0x108e758` | **PTRSUB** | `(unique, 0x10000170, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1806 | `0x108e758` | **CAST** | `(unique, 0x100006f0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1807 | `0x108e764` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1808 | `0x108e770` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1809 | `0x108e782` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1810 | `0x108e799` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000270, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1811 | `0x108e799` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006f4, 4)` | Load value from memory address |
| 1812 | `0x108e799` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1813 | `0x108e799` | **PTRSUB** | `(unique, 0x10000270, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1814 | `0x108e799` | **CAST** | `(unique, 0x100006f4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1815 | `0x108e7ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000370, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1816 | `0x108e7ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006f8, 4)` | Load value from memory address |
| 1817 | `0x108e7ae` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1818 | `0x108e7ae` | **PTRSUB** | `(unique, 0x10000370, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1819 | `0x108e7ae` | **CAST** | `(unique, 0x100006f8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1820 | `0x108e7ba` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100006fc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1821 | `0x108e7ba` | **CAST** | `(unique, 0x100006fc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1822 | `0x108e7c6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1823 | `0x108e7d7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1824 | `0x108e7e6` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1825 | `0x108e7f8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1826 | `0x108e7f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000700, 4)` | Load value from memory address |
| 1827 | `0x108e7f8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1828 | `0x108e7f8` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1829 | `0x108e7f8` | **CAST** | `(unique, 0x10000700, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1830 | `0x108e80d` | **INT_ADD** | `(unique, 0x10000708, 4)` | `(unique, 0x10000704, 4), (register, 0x4, 4)` | Integer addition |
| 1831 | `0x108e80d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1832 | `0x108e80d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1833 | `0x108e80d` | **PTRSUB** | `(unique, 0x100001f0, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1834 | `0x108e80d` | **CAST** | `(unique, 0x10000704, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| 1835 | `0x108e80d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000708, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1836 | `0x108e819` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000070c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1837 | `0x108e819` | **CAST** | `(unique, 0x1000070c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1838 | `0x108e825` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1839 | `0x108e837` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1840 | `0x108e84e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002f0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1841 | `0x108e84e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000710, 4)` | Load value from memory address |
| 1842 | `0x108e84e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1843 | `0x108e84e` | **PTRSUB** | `(unique, 0x100002f0, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1844 | `0x108e84e` | **CAST** | `(unique, 0x10000710, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1845 | `0x108e863` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003f0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1846 | `0x108e863` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000714, 4)` | Load value from memory address |
| 1847 | `0x108e863` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1848 | `0x108e863` | **PTRSUB** | `(unique, 0x100003f0, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1849 | `0x108e863` | **CAST** | `(unique, 0x10000714, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1850 | `0x108e872` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1851 | `0x108e872` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1852 | `0x108e872` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1853 | `0x108e87e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1854 | `0x108e87e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1855 | `0x108e87e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1856 | `0x108e887` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000718, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1857 | `0x108e887` | **CAST** | `(unique, 0x10000718, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1858 | `0x108e893` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1859 | `0x108e8a5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1860 | `0x108e8b4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1861 | `0x108e8ba` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1862 | `0x108e8bd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1863 | `0x108e8c5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1864 | `0x108e8ce` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000074, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1865 | `0x108e8ce` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1866 | `0x108e8d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000071c, 4)` | Load value from memory address |
| 1867 | `0x108e8d7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1868 | `0x108e8d7` | **CAST** | `(unique, 0x1000071c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1869 | `0x108e8e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000174, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1870 | `0x108e8e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000720, 4)` | Load value from memory address |
| 1871 | `0x108e8e8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1872 | `0x108e8e8` | **PTRSUB** | `(unique, 0x10000174, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1873 | `0x108e8e8` | **CAST** | `(unique, 0x10000720, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1874 | `0x108e8f4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1875 | `0x108e900` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1876 | `0x108e912` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1877 | `0x108e929` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000274, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1878 | `0x108e929` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000724, 4)` | Load value from memory address |
| 1879 | `0x108e929` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1880 | `0x108e929` | **PTRSUB** | `(unique, 0x10000274, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1881 | `0x108e929` | **CAST** | `(unique, 0x10000724, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1882 | `0x108e93e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000374, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1883 | `0x108e93e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000728, 4)` | Load value from memory address |
| 1884 | `0x108e93e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1885 | `0x108e93e` | **PTRSUB** | `(unique, 0x10000374, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1886 | `0x108e93e` | **CAST** | `(unique, 0x10000728, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1887 | `0x108e94a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000072c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1888 | `0x108e94a` | **CAST** | `(unique, 0x1000072c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1889 | `0x108e956` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1890 | `0x108e967` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1891 | `0x108e976` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1892 | `0x108e988` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1893 | `0x108e988` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000730, 4)` | Load value from memory address |
| 1894 | `0x108e988` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1895 | `0x108e988` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1896 | `0x108e988` | **CAST** | `(unique, 0x10000730, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1897 | `0x108e99d` | **INT_ADD** | `(unique, 0x10000738, 4)` | `(unique, 0x10000734, 4), (register, 0x4, 4)` | Integer addition |
| 1898 | `0x108e99d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1899 | `0x108e99d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1900 | `0x108e99d` | **PTRSUB** | `(unique, 0x100001f4, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1901 | `0x108e99d` | **CAST** | `(unique, 0x10000734, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| 1902 | `0x108e99d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000738, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1903 | `0x108e9a9` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000073c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1904 | `0x108e9a9` | **CAST** | `(unique, 0x1000073c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1905 | `0x108e9b5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1906 | `0x108e9c7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1907 | `0x108e9de` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002f4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1908 | `0x108e9de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000740, 4)` | Load value from memory address |
| 1909 | `0x108e9de` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1910 | `0x108e9de` | **PTRSUB** | `(unique, 0x100002f4, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1911 | `0x108e9de` | **CAST** | `(unique, 0x10000740, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1912 | `0x108e9f3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003f4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1913 | `0x108e9f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000744, 4)` | Load value from memory address |
| 1914 | `0x108e9f3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1915 | `0x108e9f3` | **PTRSUB** | `(unique, 0x100003f4, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1916 | `0x108e9f3` | **CAST** | `(unique, 0x10000744, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1917 | `0x108ea02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1918 | `0x108ea02` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1919 | `0x108ea02` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1920 | `0x108ea0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1921 | `0x108ea0e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1922 | `0x108ea0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1923 | `0x108ea17` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000748, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1924 | `0x108ea17` | **CAST** | `(unique, 0x10000748, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1925 | `0x108ea23` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1926 | `0x108ea35` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1927 | `0x108ea44` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1928 | `0x108ea4a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1929 | `0x108ea4d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1930 | `0x108ea55` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1931 | `0x108ea5e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000078, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1932 | `0x108ea5e` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1933 | `0x108ea67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000074c, 4)` | Load value from memory address |
| 1934 | `0x108ea67` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1935 | `0x108ea67` | **CAST** | `(unique, 0x1000074c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1936 | `0x108ea78` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1937 | `0x108ea78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000750, 4)` | Load value from memory address |
| 1938 | `0x108ea78` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1939 | `0x108ea78` | **PTRSUB** | `(unique, 0x10000178, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1940 | `0x108ea78` | **CAST** | `(unique, 0x10000750, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1941 | `0x108ea84` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1942 | `0x108ea90` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1943 | `0x108eaa2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1944 | `0x108eab9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000278, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1945 | `0x108eab9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000754, 4)` | Load value from memory address |
| 1946 | `0x108eab9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1947 | `0x108eab9` | **PTRSUB** | `(unique, 0x10000278, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1948 | `0x108eab9` | **CAST** | `(unique, 0x10000754, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1949 | `0x108eace` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000378, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1950 | `0x108eace` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000758, 4)` | Load value from memory address |
| 1951 | `0x108eace` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1952 | `0x108eace` | **PTRSUB** | `(unique, 0x10000378, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1953 | `0x108eace` | **CAST** | `(unique, 0x10000758, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1954 | `0x108eada` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000075c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1955 | `0x108eada` | **CAST** | `(unique, 0x1000075c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1956 | `0x108eae6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1957 | `0x108eaf7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1958 | `0x108eb06` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1959 | `0x108eb18` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1960 | `0x108eb18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000760, 4)` | Load value from memory address |
| 1961 | `0x108eb18` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1962 | `0x108eb18` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1963 | `0x108eb18` | **CAST** | `(unique, 0x10000760, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1964 | `0x108eb2d` | **INT_ADD** | `(unique, 0x10000768, 4)` | `(unique, 0x10000764, 4), (register, 0x4, 4)` | Integer addition |
| 1965 | `0x108eb2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1966 | `0x108eb2d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1967 | `0x108eb2d` | **PTRSUB** | `(unique, 0x100001f8, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1968 | `0x108eb2d` | **CAST** | `(unique, 0x10000764, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| 1969 | `0x108eb2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000768, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1970 | `0x108eb39` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000076c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1971 | `0x108eb39` | **CAST** | `(unique, 0x1000076c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1972 | `0x108eb45` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1973 | `0x108eb57` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1974 | `0x108eb6e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002f8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1975 | `0x108eb6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000770, 4)` | Load value from memory address |
| 1976 | `0x108eb6e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1977 | `0x108eb6e` | **PTRSUB** | `(unique, 0x100002f8, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1978 | `0x108eb6e` | **CAST** | `(unique, 0x10000770, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1979 | `0x108eb83` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003f8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1980 | `0x108eb83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000774, 4)` | Load value from memory address |
| 1981 | `0x108eb83` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1982 | `0x108eb83` | **PTRSUB** | `(unique, 0x100003f8, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1983 | `0x108eb83` | **CAST** | `(unique, 0x10000774, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1984 | `0x108eb92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1985 | `0x108eb92` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1986 | `0x108eb92` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1987 | `0x108eb9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1988 | `0x108eb9e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1989 | `0x108eb9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1990 | `0x108eba7` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000778, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1991 | `0x108eba7` | **CAST** | `(unique, 0x10000778, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1992 | `0x108ebb3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1993 | `0x108ebc5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1994 | `0x108ebd4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1995 | `0x108ebda` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1996 | `0x108ebdd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1997 | `0x108ebe5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1998 | `0x108ebee` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000007c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1999 | `0x108ebee` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2000 | `0x108ebf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000077c, 4)` | Load value from memory address |
| 2001 | `0x108ebf7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2002 | `0x108ebf7` | **CAST** | `(unique, 0x1000077c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2003 | `0x108ec08` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2004 | `0x108ec08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000780, 4)` | Load value from memory address |
| 2005 | `0x108ec08` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2006 | `0x108ec08` | **PTRSUB** | `(unique, 0x1000017c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 2007 | `0x108ec08` | **CAST** | `(unique, 0x10000780, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2008 | `0x108ec14` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2009 | `0x108ec20` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2010 | `0x108ec32` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2011 | `0x108ec49` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000027c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2012 | `0x108ec49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000784, 4)` | Load value from memory address |
| 2013 | `0x108ec49` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2014 | `0x108ec49` | **PTRSUB** | `(unique, 0x1000027c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 2015 | `0x108ec49` | **CAST** | `(unique, 0x10000784, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2016 | `0x108ec5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000037c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2017 | `0x108ec5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000788, 4)` | Load value from memory address |
| 2018 | `0x108ec5e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2019 | `0x108ec5e` | **PTRSUB** | `(unique, 0x1000037c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 2020 | `0x108ec5e` | **CAST** | `(unique, 0x10000788, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2021 | `0x108ec6a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000078c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2022 | `0x108ec6a` | **CAST** | `(unique, 0x1000078c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2023 | `0x108ec76` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2024 | `0x108ec87` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2025 | `0x108ec96` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2026 | `0x108eca8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2027 | `0x108eca8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000790, 4)` | Load value from memory address |
| 2028 | `0x108eca8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2029 | `0x108eca8` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 2030 | `0x108eca8` | **CAST** | `(unique, 0x10000790, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2031 | `0x108ecbd` | **INT_ADD** | `(unique, 0x10000798, 4)` | `(unique, 0x10000794, 4), (register, 0x4, 4)` | Integer addition |
| 2032 | `0x108ecbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2033 | `0x108ecbd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2034 | `0x108ecbd` | **PTRSUB** | `(unique, 0x100001fc, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 2035 | `0x108ecbd` | **CAST** | `(unique, 0x10000794, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| 2036 | `0x108ecbd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000798, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2037 | `0x108ecc9` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000079c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2038 | `0x108ecc9` | **CAST** | `(unique, 0x1000079c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2039 | `0x108ecd5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2040 | `0x108ece7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2041 | `0x108ecfe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002fc, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2042 | `0x108ecfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007a0, 4)` | Load value from memory address |
| 2043 | `0x108ecfe` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2044 | `0x108ecfe` | **PTRSUB** | `(unique, 0x100002fc, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 2045 | `0x108ecfe` | **CAST** | `(unique, 0x100007a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2046 | `0x108ed13` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003fc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2047 | `0x108ed13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007a4, 4)` | Load value from memory address |
| 2048 | `0x108ed13` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2049 | `0x108ed13` | **PTRSUB** | `(unique, 0x100003fc, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 2050 | `0x108ed13` | **CAST** | `(unique, 0x100007a4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2051 | `0x108ed22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2052 | `0x108ed22` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2053 | `0x108ed22` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2054 | `0x108ed2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2055 | `0x108ed2e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2056 | `0x108ed2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2057 | `0x108ed37` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100007a8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2058 | `0x108ed37` | **CAST** | `(unique, 0x100007a8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2059 | `0x108ed43` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2060 | `0x108ed55` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2061 | `0x108ed64` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2062 | `0x108ed6a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 2063 | `0x108ed6d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 2064 | `0x108ed75` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2065 | `0x108ed7e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000080, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2066 | `0x108ed7e` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2067 | `0x108ed87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007ac, 4)` | Load value from memory address |
| 2068 | `0x108ed87` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2069 | `0x108ed87` | **CAST** | `(unique, 0x100007ac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2070 | `0x108ed98` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2071 | `0x108ed98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007b0, 4)` | Load value from memory address |
| 2072 | `0x108ed98` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2073 | `0x108ed98` | **PTRSUB** | `(unique, 0x10000180, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 2074 | `0x108ed98` | **CAST** | `(unique, 0x100007b0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2075 | `0x108eda4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2076 | `0x108edb0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2077 | `0x108edc2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2078 | `0x108edd9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000280, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2079 | `0x108edd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007b4, 4)` | Load value from memory address |
| 2080 | `0x108edd9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2081 | `0x108edd9` | **PTRSUB** | `(unique, 0x10000280, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |

---

[Next part →](pcode_4.md)