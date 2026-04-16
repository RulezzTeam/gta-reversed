_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| | | | | | |
| 1315 | `0x7869fe` | **CBRANCH** | `` | `(ram, 0x786a0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1316 | `0x786a00` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1317 | `0x786a01` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1318 | `0x786a04` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1319 | `0x786a0a` | **CBRANCH** | `` | `(ram, 0x7869f9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1320 | `0x786a0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1321 | `0x786a0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1322 | `0x786a11` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1323 | `0x786a11` | **INT_ADD** | `(unique, 0x10000935, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1324 | `0x786a11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1325 | `0x786a11` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000935, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1326 | `0x786a14` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1327 | `0x786a14` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x786a14` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003c3, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1329 | `0x786a17` | **CBRANCH** | `` | `(ram, 0x786a6e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1330 | `0x786a19` | **INT_ADD** | `(unique, 0x10000939, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1331 | `0x786a19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1332 | `0x786a19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000939, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1333 | `0x786a1c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1334 | `0x786a1c` | **INT_ADD** | `(unique, 0x1000093d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1335 | `0x786a1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1336 | `0x786a1c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000093d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1337 | `0x786a1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1338 | `0x786a21` | **INT_ADD** | `(unique, 0x10000941, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1339 | `0x786a21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1340 | `0x786a21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000941, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1341 | `0x786a24` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1342 | `0x786a24` | **INT_ADD** | `(unique, 0x10000945, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1343 | `0x786a24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1344 | `0x786a24` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000945, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1345 | `0x786a27` | **INT_ADD** | `(unique, 0x10000949, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1346 | `0x786a27` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1347 | `0x786a27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000949, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1348 | `0x786a2e` | **COPY** | `(unique, 0x10000795, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1349 | `0x786a34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100003...` | Store value to memory address |
| 1350 | `0x786a34` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x786a34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x786a34` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x786a34` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x786a34` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100003d8, 4), (const, 0xfb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x786a34` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003dc, 4), (const, 0xfb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x786a34` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003e0, 4), (const, 0xfb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x786a34` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003e4, 4), (const, 0xfb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x786a34` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003e8, 4), (const, 0xfb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x786a34` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003ec, 4), (const, 0xfb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x786a34` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003f0, 4), (const, 0xfb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x786a34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003f4, 4), (const, 0xfb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x786a34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003f8, 4), (const, 0xfb7, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x786a34` | **PTRSUB** | `(unique, 0x10000568, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 1364 | `0x786a34` | **INT_ADD** | `(unique, 0x10000951, 4)` | `(unique, 0x1000094d, 4), (stack, 0xffffffffffffffd8, 4)` | Integer addition |
| 1365 | `0x786a34` | **CAST** | `(unique, 0x1000094d, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| 1366 | `0x786a34` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000951, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1367 | `0x786a38` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1368 | `0x786a3b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1369 | `0x786a41` | **CBRANCH** | `` | `(ram, 0x786987, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1370 | `0x786a4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | Integer equality comparison (==) |
| | | | | | |
| 1371 | `0x786a4d` | **CBRANCH** | `` | `(ram, 0x786a78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1372 | `0x786a52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffd...` | Integer inequality comparison (!=) |
| | | | | | |
| 1373 | `0x786a55` | **CBRANCH** | `` | `(ram, 0x786a78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1374 | `0x786a5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffe...` | Integer equality comparison (==) |
| | | | | | |
| 1375 | `0x786a5d` | **CBRANCH** | `` | `(ram, 0x78624d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1376 | `0x786a5d` | **COPY** | `(unique, 0x1000070d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1377 | `0x786a63` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbff0000000000000, 8)` | P-code operation |
| | | | | | |
| 1378 | `0x786a69` | **BRANCH** | `` | `(ram, 0x78624f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1379 | `0x786a78` | **INT_ADD** | `(unique, 0x10000955, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1380 | `0x786a78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1381 | `0x786a78` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100003cc, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x786a78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x786a78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x786a78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000955, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1385 | `0x786a7e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1386 | `0x786a7e` | **INT_ADD** | `(unique, 0x10000959, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1387 | `0x786a7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1388 | `0x786a7e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000959, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1389 | `0x786a81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1390 | `0x786a83` | **INT_ADD** | `(unique, 0x1000095d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1391 | `0x786a83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1392 | `0x786a83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1393 | `0x786a86` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1394 | `0x786a86` | **INT_ADD** | `(unique, 0x10000961, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1395 | `0x786a86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1396 | `0x786a86` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1397 | `0x786a89` | **INT_ADD** | `(unique, 0x10000965, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1398 | `0x786a89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1399 | `0x786a89` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1400 | `0x786a89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1401 | `0x786a89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000965, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1402 | `0x786a90` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1403 | `0x786a99` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1404 | `0x786a99` | **INT_ADD** | `(unique, 0x10000969, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1405 | `0x786a99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1406 | `0x786a99` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000969, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1407 | `0x786a9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1408 | `0x786a9e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1409 | `0x786a9e` | **INT_ADD** | `(unique, 0x1000096d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1410 | `0x786a9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1411 | `0x786a9e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000096d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1412 | `0x786aa1` | **INT_ADD** | `(unique, 0x10000971, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1413 | `0x786aa1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1414 | `0x786aa1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1415 | `0x786aa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1416 | `0x786aa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000971, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1417 | `0x786aa5` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1418 | `0x786aab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1419 | `0x786ab2` | **CBRANCH** | `` | `(ram, 0x786aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1420 | `0x786ab4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1421 | `0x786abb` | **CBRANCH** | `` | `(ram, 0x786aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1422 | `0x786abd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1423 | `0x786ac4` | **CBRANCH** | `` | `(ram, 0x786bb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1424 | `0x786aca` | **INT_ADD** | `(unique, 0x10000975, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1425 | `0x786aca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1426 | `0x786aca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000975, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1427 | `0x786acd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1428 | `0x786acd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1429 | `0x786ad0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1430 | `0x786ad0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1431 | `0x786ad3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1432 | `0x786ad3` | **INT_ADD** | `(unique, 0x10000979, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1433 | `0x786ad3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1434 | `0x786ad3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000979, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1435 | `0x786ad6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1436 | `0x786ad6` | **INT_ADD** | `(unique, 0x1000097d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1437 | `0x786ad6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1438 | `0x786ad6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000097d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1439 | `0x786ad9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1440 | `0x786adb` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1441 | `0x786ae1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1442 | `0x786ae7` | **CBRANCH** | `` | `(ram, 0x786bb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1443 | `0x786aed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1444 | `0x786aef` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1445 | `0x786af5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1446 | `0x786afb` | **CBRANCH** | `` | `(ram, 0x786bb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1447 | `0x786b04` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1448 | `0x786b08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1449 | `0x786b08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1450 | `0x786b08` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1451 | `0x786b0c` | **CBRANCH** | `` | `(ram, 0x786b26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1452 | `0x786b0e` | **LOAD** | `(unique, 0x10000981, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1453 | `0x786b0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1454 | `0x786b0e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000981, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1455 | `0x786b11` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1456 | `0x786b11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1457 | `0x786b14` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1458 | `0x786b14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1459 | `0x786b16` | **CBRANCH** | `` | `(ram, 0x786b26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1460 | `0x786b18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1461 | `0x786b18` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1462 | `0x786b1b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1463 | `0x786b1e` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1464 | `0x786b21` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1465 | `0x786b24` | **CBRANCH** | `` | `(ram, 0x786b11, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1466 | `0x786b26` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1467 | `0x786b26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1468 | `0x786b2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1469 | `0x786b2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1470 | `0x786b2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1471 | `0x786b2e` | **CBRANCH** | `` | `(ram, 0x786b48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1472 | `0x786b30` | **LOAD** | `(unique, 0x10000985, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1473 | `0x786b30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1474 | `0x786b30` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000985, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1475 | `0x786b33` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x786b33` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1477 | `0x786b36` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1478 | `0x786b36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1479 | `0x786b38` | **CBRANCH** | `` | `(ram, 0x786b48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1480 | `0x786b3a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1481 | `0x786b3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1482 | `0x786b3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1483 | `0x786b40` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1484 | `0x786b43` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1485 | `0x786b46` | **CBRANCH** | `` | `(ram, 0x786b33, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1486 | `0x786b48` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1487 | `0x786b48` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1488 | `0x786b4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1489 | `0x786b4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1490 | `0x786b4d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1491 | `0x786b4d` | **CBRANCH** | `` | `(ram, 0x786b65, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1492 | `0x786b4f` | **LOAD** | `(unique, 0x10000989, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1493 | `0x786b4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1494 | `0x786b4f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000989, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1495 | `0x786b52` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x786b52` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1497 | `0x786b55` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1498 | `0x786b55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1499 | `0x786b57` | **CBRANCH** | `` | `(ram, 0x786b62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1500 | `0x786b59` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1501 | `0x786b5a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1502 | `0x786b5d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1503 | `0x786b5d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1504 | `0x786b5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1505 | `0x786b60` | **CBRANCH** | `` | `(ram, 0x786b52, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1506 | `0x786b65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| 1507 | `0x786b65` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1508 | `0x786b6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1509 | `0x786b6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1510 | `0x786b6f` | **CBRANCH** | `` | `(ram, 0x786b7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1511 | `0x786b71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1512 | `0x786b71` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1513 | `0x786b77` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1514 | `0x786b77` | **INT_ADD** | `(unique, 0x10000995, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1515 | `0x786b77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1516 | `0x786b77` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000995, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1517 | `0x786b7a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1518 | `0x786b7a` | **INT_ADD** | `(unique, 0x10000999, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1519 | `0x786b7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1520 | `0x786b7a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000999, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1521 | `0x786b7d` | **BRANCH** | `` | `(ram, 0x786b8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1522 | `0x786b7f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1523 | `0x786b7f` | **INT_ADD** | `(unique, 0x1000098d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1524 | `0x786b7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1525 | `0x786b7f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000098d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1526 | `0x786b82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1527 | `0x786b82` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1528 | `0x786b88` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1529 | `0x786b88` | **INT_ADD** | `(unique, 0x10000991, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1530 | `0x786b88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1531 | `0x786b88` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000991, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1532 | `0x786b8b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x786b8b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1534 | `0x786b8e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1535 | `0x786b8e` | **INT_ADD** | `(unique, 0x1000099d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1536 | `0x786b8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1537 | `0x786b8e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000099d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1538 | `0x786b91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1539 | `0x786b91` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1540 | `0x786b94` | **INT_ADD** | `(unique, 0x100009a1, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1541 | `0x786b94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1542 | `0x786b94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1543 | `0x786b9a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1544 | `0x786b9a` | **INT_ADD** | `(unique, 0x100009a5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1545 | `0x786b9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1546 | `0x786b9a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1547 | `0x786b9d` | **INT_ADD** | `(unique, 0x100009a9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1548 | `0x786b9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1549 | `0x786b9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1550 | `0x786ba0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1551 | `0x786ba0` | **INT_ADD** | `(unique, 0x100009ad, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1552 | `0x786ba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1553 | `0x786ba0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1554 | `0x786ba3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1555 | `0x786ba3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1556 | `0x786ba6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1557 | `0x786ba6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1558 | `0x786ba9` | **INT_ADD** | `(unique, 0x100009b1, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1559 | `0x786ba9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1560 | `0x786ba9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1561 | `0x786bac` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Integer addition |
| | | | | | |
| 1562 | `0x786bae` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1563 | `0x786bae` | **INT_ADD** | `(unique, 0x100009b5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1564 | `0x786bae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1565 | `0x786bae` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1566 | `0x786bb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1567 | `0x786bbd` | **CBRANCH** | `` | `(ram, 0x786c16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1568 | `0x786bbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003b2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1569 | `0x786bbf` | **INT_AND** | `(unique, 0x100003b2, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1570 | `0x786bc3` | **CBRANCH** | `` | `(ram, 0x786c16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1571 | `0x786bc5` | **INT_ADD** | `(unique, 0x100009b9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1572 | `0x786bc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1573 | `0x786bc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1574 | `0x786bc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1575 | `0x786bc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1576 | `0x786bcb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1577 | `0x786bcb` | **INT_ADD** | `(unique, 0x100009bd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1578 | `0x786bcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1579 | `0x786bcb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1580 | `0x786bce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1581 | `0x786bd0` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1582 | `0x786bd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1583 | `0x786bdc` | **CBRANCH** | `` | `(ram, 0x786c16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1584 | `0x786bde` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1585 | `0x786be2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1586 | `0x786be2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1587 | `0x786be2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1588 | `0x786be6` | **CBRANCH** | `` | `(ram, 0x786c08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1589 | `0x786be8` | **LOAD** | `(unique, 0x100009c1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1590 | `0x786be8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1591 | `0x786be8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1592 | `0x786beb` | **BRANCH** | `` | `(ram, 0x786bf0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1593 | `0x786bf0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x786bf0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1595 | `0x786bf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1596 | `0x786bf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1597 | `0x786bf5` | **CBRANCH** | `` | `(ram, 0x786c08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1598 | `0x786bf7` | **INT_ADD** | `(unique, 0x100009c9, 4)` | `(unique, 0x100009c5, 4), (const, 0x1, 4)` | Integer addition |
| 1599 | `0x786bf7` | **CAST** | `(unique, 0x100009c5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1600 | `0x786bf7` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100009c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1601 | `0x786bfa` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1602 | `0x786c03` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1603 | `0x786c03` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1604 | `0x786c03` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1605 | `0x786c06` | **CBRANCH** | `` | `(ram, 0x786bed, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1606 | `0x786c08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1607 | `0x786c08` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x786c08` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1609 | `0x786c11` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100009cd, 4), (const, 0x4, 4)` | Integer multiplication |
| 1610 | `0x786c11` | **INT_ADD** | `(unique, 0x100009d1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1611 | `0x786c11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1612 | `0x786c11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 1613 | `0x786c11` | **CAST** | `(unique, 0x100009cd, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1614 | `0x786c11` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1615 | `0x786c14` | **CBRANCH** | `` | `(ram, 0x786c69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1616 | `0x786c14` | **COPY** | `(unique, 0x10000665, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1617 | `0x786c16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1618 | `0x786c1d` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1619 | `0x786c22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1620 | `0x786c25` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1621 | `0x786c27` | **INT_ADD** | `(unique, 0x100009d5, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1622 | `0x786c27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1623 | `0x786c27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1624 | `0x786c2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1625 | `0x786c2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1626 | `0x786c2d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1627 | `0x786c2d` | **INT_ADD** | `(unique, 0x100009d9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1628 | `0x786c2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1629 | `0x786c2d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1630 | `0x786c30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1631 | `0x786c32` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1632 | `0x786c38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x16000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1633 | `0x786c3e` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1634 | `0x786c40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1635 | `0x786c40` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1636 | `0x786c43` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1637 | `0x786c45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1638 | `0x786c47` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1639 | `0x786c49` | **LOAD** | `(unique, 0x100009dd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1640 | `0x786c49` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1641 | `0x786c49` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100009dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1642 | `0x786c4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1643 | `0x786c4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 1644 | `0x786c4c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x786c4c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1646 | `0x786c4e` | **CBRANCH** | `` | `(ram, 0x786c5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1647 | `0x786c50` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1648 | `0x786c51` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1649 | `0x786c54` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 1650 | `0x786c56` | **CBRANCH** | `` | `(ram, 0x786c4c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1651 | `0x786c5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1652 | `0x786c5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1653 | `0x786c5d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1654 | `0x786c5d` | **INT_ADD** | `(unique, 0x100009e1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1655 | `0x786c5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1656 | `0x786c5d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1657 | `0x786c63` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1658 | `0x786c63` | **INT_ADD** | `(unique, 0x100009e5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1659 | `0x786c63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1660 | `0x786c63` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1661 | `0x786c66` | **INT_ADD** | `(unique, 0x10000a35, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1662 | `0x786c66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1663 | `0x786c66` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x786c66` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x786c66` | **COPY** | `(unique, 0x10000661, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1666 | `0x786c66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1667 | `0x786c69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1668 | `0x786c69` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000065d, 4), (unique, 0x10000661, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x786c69` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000068d, 4), (register, 0x4, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x786c69` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1671 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1672 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 1673 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1674 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1675 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1676 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1677 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1678 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1679 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1680 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1681 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1682 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1683 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1684 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1685 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1686 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1687 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1688 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1689 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1690 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1691 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1692 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1693 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1694 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1695 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1696 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1697 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1698 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1699 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1700 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1701 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1702 | `0x786c6f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1703 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1704 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1705 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1706 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1707 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1708 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1709 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1710 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1711 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1712 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1713 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1714 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1715 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1716 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1717 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1718 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1719 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1720 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1721 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1722 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1723 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1724 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1725 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1726 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1727 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1728 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1729 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1730 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1731 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1732 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1733 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1734 | `0x786c72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |