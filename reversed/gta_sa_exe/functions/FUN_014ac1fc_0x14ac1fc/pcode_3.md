_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1320 | `0x14ae32a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1321 | `0x14ae32a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1322 | `0x14ae32a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1323 | `0x14ae333` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000210, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1324 | `0x14ae333` | **CAST** | `(unique, 0x10000210, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1325 | `0x14ae33f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1326 | `0x14ae351` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1327 | `0x14ae360` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1328 | `0x14ae366` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1329 | `0x14ae369` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1330 | `0x14ae371` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1331 | `0x14ae37a` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1332 | `0x14ae37a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1333 | `0x14ae383` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1334 | `0x14ae383` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1335 | `0x14ae394` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1336 | `0x14ae394` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1337 | `0x14ae394` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1338 | `0x14ae394` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1339 | `0x14ae3a0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1340 | `0x14ae3ac` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1341 | `0x14ae3be` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1342 | `0x14ae3d5` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1343 | `0x14ae3d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1344 | `0x14ae3d5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1345 | `0x14ae3d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1346 | `0x14ae3ea` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1347 | `0x14ae3ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1348 | `0x14ae3ea` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1349 | `0x14ae3ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1350 | `0x14ae3f6` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000224, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1351 | `0x14ae3f6` | **CAST** | `(unique, 0x10000224, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1352 | `0x14ae402` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1353 | `0x14ae413` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1354 | `0x14ae422` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1355 | `0x14ae434` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1356 | `0x14ae434` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1357 | `0x14ae434` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1358 | `0x14ae434` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1359 | `0x14ae449` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1360 | `0x14ae449` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1361 | `0x14ae449` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1362 | `0x14ae449` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1363 | `0x14ae455` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000230, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1364 | `0x14ae455` | **CAST** | `(unique, 0x10000230, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1365 | `0x14ae461` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1366 | `0x14ae473` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1367 | `0x14ae48a` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1368 | `0x14ae48a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1369 | `0x14ae48a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1370 | `0x14ae48a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1371 | `0x14ae49f` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1372 | `0x14ae49f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1373 | `0x14ae49f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1374 | `0x14ae49f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1375 | `0x14ae4ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1376 | `0x14ae4ae` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1377 | `0x14ae4ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1378 | `0x14ae4ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1379 | `0x14ae4ba` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1380 | `0x14ae4ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1381 | `0x14ae4c3` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000023c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1382 | `0x14ae4c3` | **CAST** | `(unique, 0x1000023c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1383 | `0x14ae4cf` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1384 | `0x14ae4e1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1385 | `0x14ae4f0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1386 | `0x14ae4f6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1387 | `0x14ae4f9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1388 | `0x14ae501` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1389 | `0x14ae50a` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1390 | `0x14ae50a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1391 | `0x14ae513` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1392 | `0x14ae513` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1393 | `0x14ae524` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1394 | `0x14ae524` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1395 | `0x14ae524` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1396 | `0x14ae524` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1397 | `0x14ae530` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1398 | `0x14ae53c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1399 | `0x14ae54e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1400 | `0x14ae565` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1401 | `0x14ae565` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1402 | `0x14ae565` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1403 | `0x14ae565` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1404 | `0x14ae57a` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1405 | `0x14ae57a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1406 | `0x14ae57a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1407 | `0x14ae57a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1408 | `0x14ae586` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000250, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1409 | `0x14ae586` | **CAST** | `(unique, 0x10000250, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1410 | `0x14ae592` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1411 | `0x14ae5a3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1412 | `0x14ae5b2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1413 | `0x14ae5c4` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1414 | `0x14ae5c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1415 | `0x14ae5c4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1416 | `0x14ae5c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1417 | `0x14ae5d9` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1418 | `0x14ae5d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1419 | `0x14ae5d9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1420 | `0x14ae5d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1421 | `0x14ae5e5` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000025c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1422 | `0x14ae5e5` | **CAST** | `(unique, 0x1000025c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1423 | `0x14ae5f1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1424 | `0x14ae603` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1425 | `0x14ae61a` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1426 | `0x14ae61a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1427 | `0x14ae61a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1428 | `0x14ae61a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1429 | `0x14ae62f` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1430 | `0x14ae62f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1431 | `0x14ae62f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1432 | `0x14ae62f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1433 | `0x14ae63e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1434 | `0x14ae63e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1435 | `0x14ae63e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1436 | `0x14ae64a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1437 | `0x14ae64a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1438 | `0x14ae64a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1439 | `0x14ae653` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000268, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1440 | `0x14ae653` | **CAST** | `(unique, 0x10000268, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1441 | `0x14ae65f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1442 | `0x14ae671` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1443 | `0x14ae680` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1444 | `0x14ae686` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1445 | `0x14ae689` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1446 | `0x14ae691` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1447 | `0x14ae69a` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1448 | `0x14ae69a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1449 | `0x14ae6a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1450 | `0x14ae6a3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1451 | `0x14ae6b4` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1452 | `0x14ae6b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1453 | `0x14ae6b4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1454 | `0x14ae6b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1455 | `0x14ae6c0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1456 | `0x14ae6cc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1457 | `0x14ae6de` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1458 | `0x14ae6f5` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1459 | `0x14ae6f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1460 | `0x14ae6f5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1461 | `0x14ae6f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1462 | `0x14ae70a` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1463 | `0x14ae70a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1464 | `0x14ae70a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1465 | `0x14ae70a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1466 | `0x14ae716` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000027c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1467 | `0x14ae716` | **CAST** | `(unique, 0x1000027c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1468 | `0x14ae722` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1469 | `0x14ae733` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1470 | `0x14ae742` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1471 | `0x14ae754` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1472 | `0x14ae754` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1473 | `0x14ae754` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1474 | `0x14ae754` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1475 | `0x14ae769` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1476 | `0x14ae769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1477 | `0x14ae769` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1478 | `0x14ae769` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1479 | `0x14ae775` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000288, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1480 | `0x14ae775` | **CAST** | `(unique, 0x10000288, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1481 | `0x14ae781` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1482 | `0x14ae793` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1483 | `0x14ae7aa` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1484 | `0x14ae7aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1485 | `0x14ae7aa` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1486 | `0x14ae7aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1487 | `0x14ae7bf` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1488 | `0x14ae7bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1489 | `0x14ae7bf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1490 | `0x14ae7bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1491 | `0x14ae7ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1492 | `0x14ae7ce` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1493 | `0x14ae7ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1494 | `0x14ae7da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1495 | `0x14ae7da` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1496 | `0x14ae7da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1497 | `0x14ae7e3` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000294, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1498 | `0x14ae7e3` | **CAST** | `(unique, 0x10000294, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1499 | `0x14ae7ef` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1500 | `0x14ae801` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1501 | `0x14ae810` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1502 | `0x14ae816` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1503 | `0x14ae819` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1504 | `0x14ae821` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1505 | `0x14ae82a` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1506 | `0x14ae82a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1507 | `0x14ae833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1508 | `0x14ae833` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1509 | `0x14ae844` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1510 | `0x14ae844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1511 | `0x14ae844` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1512 | `0x14ae844` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1513 | `0x14ae850` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1514 | `0x14ae85c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1515 | `0x14ae86e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1516 | `0x14ae885` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1517 | `0x14ae885` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1518 | `0x14ae885` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1519 | `0x14ae885` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1520 | `0x14ae89a` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1521 | `0x14ae89a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1522 | `0x14ae89a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1523 | `0x14ae89a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1524 | `0x14ae8a6` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100002a8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1525 | `0x14ae8a6` | **CAST** | `(unique, 0x100002a8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1526 | `0x14ae8b2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1527 | `0x14ae8c3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1528 | `0x14ae8d2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1529 | `0x14ae8e4` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1530 | `0x14ae8e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1531 | `0x14ae8e4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1532 | `0x14ae8e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1533 | `0x14ae8f9` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1534 | `0x14ae8f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1535 | `0x14ae8f9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1536 | `0x14ae8f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1537 | `0x14ae905` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100002b4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1538 | `0x14ae905` | **CAST** | `(unique, 0x100002b4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1539 | `0x14ae911` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1540 | `0x14ae923` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1541 | `0x14ae93a` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1542 | `0x14ae93a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1543 | `0x14ae93a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1544 | `0x14ae93a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1545 | `0x14ae94f` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1546 | `0x14ae94f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1547 | `0x14ae94f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1548 | `0x14ae94f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1549 | `0x14ae95e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1550 | `0x14ae95e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1551 | `0x14ae95e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1552 | `0x14ae96a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1553 | `0x14ae96a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1554 | `0x14ae96a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1555 | `0x14ae973` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100002c0, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1556 | `0x14ae973` | **CAST** | `(unique, 0x100002c0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1557 | `0x14ae97f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1558 | `0x14ae991` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1559 | `0x14ae9a0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1560 | `0x14ae9a6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1561 | `0x14ae9a9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1562 | `0x14ae9b1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1563 | `0x14ae9ba` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1564 | `0x14ae9ba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1565 | `0x14ae9c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1566 | `0x14ae9c3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1567 | `0x14ae9d4` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1568 | `0x14ae9d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1569 | `0x14ae9d4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1570 | `0x14ae9d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1571 | `0x14ae9e0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1572 | `0x14ae9ec` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1573 | `0x14ae9fe` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1574 | `0x14aea15` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1575 | `0x14aea15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1576 | `0x14aea15` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1577 | `0x14aea15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1578 | `0x14aea2a` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1579 | `0x14aea2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1580 | `0x14aea2a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1581 | `0x14aea2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1582 | `0x14aea36` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100002d4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1583 | `0x14aea36` | **CAST** | `(unique, 0x100002d4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1584 | `0x14aea42` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1585 | `0x14aea53` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1586 | `0x14aea62` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1587 | `0x14aea74` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1588 | `0x14aea74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1589 | `0x14aea74` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1590 | `0x14aea74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1591 | `0x14aea89` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1592 | `0x14aea89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1593 | `0x14aea89` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1594 | `0x14aea89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1595 | `0x14aea95` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100002e0, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1596 | `0x14aea95` | **CAST** | `(unique, 0x100002e0, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1597 | `0x14aeaa1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1598 | `0x14aeab3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1599 | `0x14aeaca` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1600 | `0x14aeaca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1601 | `0x14aeaca` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1602 | `0x14aeaca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1603 | `0x14aeadf` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1604 | `0x14aeadf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1605 | `0x14aeadf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1606 | `0x14aeadf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1607 | `0x14aeaee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1608 | `0x14aeaee` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1609 | `0x14aeaee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1610 | `0x14aeafa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1611 | `0x14aeafa` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1612 | `0x14aeafa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1613 | `0x14aeb03` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100002ec, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1614 | `0x14aeb03` | **CAST** | `(unique, 0x100002ec, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1615 | `0x14aeb0f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1616 | `0x14aeb21` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1617 | `0x14aeb30` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1618 | `0x14aeb36` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1619 | `0x14aeb39` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1620 | `0x14aeb41` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1621 | `0x14aeb4a` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1622 | `0x14aeb4a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1623 | `0x14aeb53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1624 | `0x14aeb53` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1625 | `0x14aeb64` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1626 | `0x14aeb64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1627 | `0x14aeb64` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1628 | `0x14aeb64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1629 | `0x14aeb70` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1630 | `0x14aeb7c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1631 | `0x14aeb8e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1632 | `0x14aeba5` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1633 | `0x14aeba5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1634 | `0x14aeba5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1635 | `0x14aeba5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1636 | `0x14aebba` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1637 | `0x14aebba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1638 | `0x14aebba` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1639 | `0x14aebba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1640 | `0x14aebc6` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000300, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1641 | `0x14aebc6` | **CAST** | `(unique, 0x10000300, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1642 | `0x14aebd2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1643 | `0x14aebe3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1644 | `0x14aebf2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1645 | `0x14aec04` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1646 | `0x14aec04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1647 | `0x14aec04` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1648 | `0x14aec04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1649 | `0x14aec19` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1650 | `0x14aec19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1651 | `0x14aec19` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1652 | `0x14aec19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1653 | `0x14aec25` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000030c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1654 | `0x14aec25` | **CAST** | `(unique, 0x1000030c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1655 | `0x14aec31` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1656 | `0x14aec43` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1657 | `0x14aec5a` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1658 | `0x14aec5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1659 | `0x14aec5a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1660 | `0x14aec5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1661 | `0x14aec6f` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1662 | `0x14aec6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1663 | `0x14aec6f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1664 | `0x14aec6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1665 | `0x14aec7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1666 | `0x14aec7e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1667 | `0x14aec7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1668 | `0x14aec8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1669 | `0x14aec8a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1670 | `0x14aec8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1671 | `0x14aec93` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000318, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1672 | `0x14aec93` | **CAST** | `(unique, 0x10000318, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1673 | `0x14aec9f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1674 | `0x14aecb1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1675 | `0x14aecc0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1676 | `0x14aecc6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1677 | `0x14aecc9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1678 | `0x14aecd1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1679 | `0x14aecda` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1680 | `0x14aecda` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1681 | `0x14aece3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1682 | `0x14aece3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1683 | `0x14aecf4` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1684 | `0x14aecf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1685 | `0x14aecf4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1686 | `0x14aecf4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1687 | `0x14aed00` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1688 | `0x14aed0c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1689 | `0x14aed1e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1690 | `0x14aed35` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1691 | `0x14aed35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1692 | `0x14aed35` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1693 | `0x14aed35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1694 | `0x14aed4a` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1695 | `0x14aed4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1696 | `0x14aed4a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1697 | `0x14aed4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1698 | `0x14aed56` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000032c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1699 | `0x14aed56` | **CAST** | `(unique, 0x1000032c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1700 | `0x14aed62` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1701 | `0x14aed73` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1702 | `0x14aed82` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1703 | `0x14aed94` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1704 | `0x14aed94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1705 | `0x14aed94` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1706 | `0x14aed94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1707 | `0x14aeda9` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1708 | `0x14aeda9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1709 | `0x14aeda9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1710 | `0x14aeda9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1711 | `0x14aedb5` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000338, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1712 | `0x14aedb5` | **CAST** | `(unique, 0x10000338, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1713 | `0x14aedc1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1714 | `0x14aedd3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1715 | `0x14aedea` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1716 | `0x14aedea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1717 | `0x14aedea` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1718 | `0x14aedea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1719 | `0x14aedff` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1720 | `0x14aedff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1721 | `0x14aedff` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1722 | `0x14aedff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1723 | `0x14aee0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1724 | `0x14aee0e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1725 | `0x14aee0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1726 | `0x14aee1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1727 | `0x14aee1a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1728 | `0x14aee1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1729 | `0x14aee23` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000344, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1730 | `0x14aee23` | **CAST** | `(unique, 0x10000344, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1731 | `0x14aee2f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1732 | `0x14aee41` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1733 | `0x14aee50` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1734 | `0x14aee56` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1735 | `0x14aee59` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1736 | `0x14aee61` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1737 | `0x14aee6a` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1738 | `0x14aee6a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1739 | `0x14aee73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1740 | `0x14aee73` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1741 | `0x14aee84` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1742 | `0x14aee84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1743 | `0x14aee84` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1744 | `0x14aee84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1745 | `0x14aee90` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1746 | `0x14aee9c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1747 | `0x14aeeae` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1748 | `0x14aeec5` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1749 | `0x14aeec5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1750 | `0x14aeec5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1751 | `0x14aeec5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1752 | `0x14aeeda` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1753 | `0x14aeeda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1754 | `0x14aeeda` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1755 | `0x14aeeda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1756 | `0x14aeee6` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000358, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1757 | `0x14aeee6` | **CAST** | `(unique, 0x10000358, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1758 | `0x14aeef2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1759 | `0x14aef03` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1760 | `0x14aef12` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1761 | `0x14aef24` | **INT_ADD** | `(unique, 0x1000035c, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1762 | `0x14aef24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1763 | `0x14aef24` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1764 | `0x14aef24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1765 | `0x14aef39` | **INT_ADD** | `(unique, 0x10000360, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1766 | `0x14aef39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1767 | `0x14aef39` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1768 | `0x14aef39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000360, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1769 | `0x14aef45` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000364, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1770 | `0x14aef45` | **CAST** | `(unique, 0x10000364, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1771 | `0x14aef51` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1772 | `0x14aef63` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1773 | `0x14aef7a` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1774 | `0x14aef7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1775 | `0x14aef7a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1776 | `0x14aef7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1777 | `0x14aef8f` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1778 | `0x14aef8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1779 | `0x14aef8f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1780 | `0x14aef8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1781 | `0x14aef9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1782 | `0x14aef9e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1783 | `0x14aef9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1784 | `0x14aefaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1785 | `0x14aefaa` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1786 | `0x14aefaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1787 | `0x14aefb3` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000370, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1788 | `0x14aefb3` | **CAST** | `(unique, 0x10000370, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1789 | `0x14aefbf` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1790 | `0x14aefd1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1791 | `0x14aefe0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1792 | `0x14aefe6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1793 | `0x14aefe9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1794 | `0x14aeff1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1795 | `0x14aeffa` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1796 | `0x14aeffa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1797 | `0x14af003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1798 | `0x14af003` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1799 | `0x14af014` | **INT_ADD** | `(unique, 0x10000378, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1800 | `0x14af014` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1801 | `0x14af014` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1802 | `0x14af014` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1803 | `0x14af020` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1804 | `0x14af02c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1805 | `0x14af03e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1806 | `0x14af055` | **INT_ADD** | `(unique, 0x1000037c, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1807 | `0x14af055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1808 | `0x14af055` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1809 | `0x14af055` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000037c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1810 | `0x14af06a` | **INT_ADD** | `(unique, 0x10000380, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1811 | `0x14af06a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1812 | `0x14af06a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1813 | `0x14af06a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1814 | `0x14af076` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000384, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1815 | `0x14af076` | **CAST** | `(unique, 0x10000384, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1816 | `0x14af082` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1817 | `0x14af093` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1818 | `0x14af0a2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1819 | `0x14af0b4` | **INT_ADD** | `(unique, 0x10000388, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1820 | `0x14af0b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1821 | `0x14af0b4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1822 | `0x14af0b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1823 | `0x14af0c9` | **INT_ADD** | `(unique, 0x1000038c, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1824 | `0x14af0c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1825 | `0x14af0c9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1826 | `0x14af0c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1827 | `0x14af0d5` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000390, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1828 | `0x14af0d5` | **CAST** | `(unique, 0x10000390, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1829 | `0x14af0e1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1830 | `0x14af0f3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1831 | `0x14af10a` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1832 | `0x14af10a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1833 | `0x14af10a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1834 | `0x14af10a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000394, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1835 | `0x14af11f` | **INT_ADD** | `(unique, 0x10000398, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1836 | `0x14af11f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1837 | `0x14af11f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1838 | `0x14af11f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1839 | `0x14af12e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1840 | `0x14af12e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1841 | `0x14af139` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1842 | `0x14af139` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1843 | `0x14af139` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1844 | `0x14af142` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000039c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1845 | `0x14af142` | **CAST** | `(unique, 0x1000039c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1846 | `0x14af14e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1847 | `0x14af160` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1848 | `0x14af16f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1849 | `0x14af175` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1850 | `0x14af178` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1851 | `0x14af180` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1852 | `0x14af189` | **INT_ADD** | `(unique, 0x100003a0, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1853 | `0x14af189` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1854 | `0x14af192` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1855 | `0x14af192` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1856 | `0x14af1a3` | **INT_ADD** | `(unique, 0x100003a4, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1857 | `0x14af1a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1858 | `0x14af1a3` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1859 | `0x14af1a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1860 | `0x14af1af` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1861 | `0x14af1bb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1862 | `0x14af1cd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1863 | `0x14af1e4` | **INT_ADD** | `(unique, 0x100003a8, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1864 | `0x14af1e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1865 | `0x14af1e4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1866 | `0x14af1e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1867 | `0x14af1f9` | **INT_ADD** | `(unique, 0x100003ac, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1868 | `0x14af1f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1869 | `0x14af1f9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1870 | `0x14af1f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1871 | `0x14af205` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100003b0, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1872 | `0x14af205` | **CAST** | `(unique, 0x100003b0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1873 | `0x14af211` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1874 | `0x14af222` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1875 | `0x14af231` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1876 | `0x14af243` | **INT_ADD** | `(unique, 0x100003b4, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1877 | `0x14af243` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1878 | `0x14af243` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1879 | `0x14af243` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1880 | `0x14af258` | **INT_ADD** | `(unique, 0x100003b8, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1881 | `0x14af258` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1882 | `0x14af258` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1883 | `0x14af258` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1884 | `0x14af264` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100003bc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1885 | `0x14af264` | **CAST** | `(unique, 0x100003bc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1886 | `0x14af270` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1887 | `0x14af282` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1888 | `0x14af299` | **INT_ADD** | `(unique, 0x100003c0, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1889 | `0x14af299` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1890 | `0x14af299` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1891 | `0x14af299` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1892 | `0x14af2ae` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1893 | `0x14af2ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1894 | `0x14af2ae` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1895 | `0x14af2ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1896 | `0x14af2b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1897 | `0x14af2b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1898 | `0x14af2ba` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1899 | `0x14af2c0` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20000000, 4)` | Integer multiplication |
| | | | | | |
| 1900 | `0x14af2c3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1901 | `0x14af2cb` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1902 | `0x14af2d1` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20000000, 4)` | Integer multiplication |
| | | | | | |
| 1903 | `0x14af2d4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1904 | `0x14af2dc` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1905 | `0x14af2de` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1906 | `0x14af2e1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x55555555, 4)` | Bitwise AND |
| | | | | | |
| 1907 | `0x14af2ef` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1908 | `0x14af2fe` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1909 | `0x14af300` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1910 | `0x14af309` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1911 | `0x14af30c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1912 | `0x14af30f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| | | | | | |
| 1913 | `0x14af31d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1914 | `0x14af32c` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 1915 | `0x14af32f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1916 | `0x14af338` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1917 | `0x14af33b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1918 | `0x14af33e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x33333333, 4)` | Bitwise AND |
| | | | | | |
| 1919 | `0x14af34c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1920 | `0x14af35b` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 1921 | `0x14af35e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1922 | `0x14af367` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1923 | `0x14af36a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1924 | `0x14af36d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1925 | `0x14af37b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1926 | `0x14af38a` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 1927 | `0x14af38d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1928 | `0x14af396` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1929 | `0x14af399` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1930 | `0x14af39c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf0f0f0f, 4)` | Bitwise AND |
| | | | | | |
| 1931 | `0x14af3aa` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1932 | `0x14af3b9` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 1933 | `0x14af3bc` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1934 | `0x14af3c8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 1935 | `0x14af3d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1936 | `0x14af3d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1937 | `0x14af3ef` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |