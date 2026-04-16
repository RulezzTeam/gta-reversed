_Part 3 of 6_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1319 | `0x114fe71` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1320 | `0x114fe75` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1321 | `0x114fe83` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1322 | `0x114fe86` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1323 | `0x114fe8f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1324 | `0x114fe8f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007f2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1325 | `0x114fe8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000efa, 4)` | Load value from memory address |
| 1326 | `0x114fe8f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1327 | `0x114fe8f` | **PTRSUB** | `(unique, 0x100007f2, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 1328 | `0x114fe8f` | **CAST** | `(unique, 0x10000efa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1329 | `0x114fe9f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1330 | `0x1150173` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1331 | `0x1150178` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1332 | `0x115017b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1333 | `0x115017d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1334 | `0x115017d` | **INT_2COMP** | `(unique, 0x100001fb, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1335 | `0x115017f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001fb, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1336 | `0x1150184` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 1337 | `0x115019c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1338 | `0x115019f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1339 | `0x11501ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1340 | `0x11501ab` | **PTRSUB** | `(unique, 0x1000047a, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 1341 | `0x11501ab` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000047a, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1342 | `0x11501be` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1343 | `0x11501c1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1344 | `0x11501c4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1345 | `0x11501cd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1346 | `0x11501cd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004fa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1347 | `0x11501cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000efe, 4)` | Load value from memory address |
| 1348 | `0x11501cd` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000f02, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1349 | `0x11501cd` | **PTRSUB** | `(unique, 0x100004fa, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 1350 | `0x11501cd` | **CAST** | `(unique, 0x10000efe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 1351 | `0x11501cd` | **CAST** | `(unique, 0x10000f02, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1352 | `0x11501e0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1353 | `0x11501e3` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xb, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1354 | `0x11501e6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1355 | `0x11501ef` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1356 | `0x11501ef` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000057a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1357 | `0x11501ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f06, 4)` | Load value from memory address |
| 1358 | `0x11501ef` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1359 | `0x11501ef` | **PTRSUB** | `(unique, 0x1000057a, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 1360 | `0x11501ef` | **CAST** | `(unique, 0x10000f06, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1361 | `0x1150202` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1362 | `0x1150205` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1363 | `0x1150208` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1364 | `0x1150211` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1365 | `0x1150211` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005fa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1366 | `0x1150211` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f0a, 4)` | Load value from memory address |
| 1367 | `0x1150211` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1368 | `0x1150211` | **PTRSUB** | `(unique, 0x100005fa, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 1369 | `0x1150211` | **CAST** | `(unique, 0x10000f0a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1370 | `0x1150224` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1371 | `0x1150227` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1372 | `0x115022a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1373 | `0x1150233` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1374 | `0x1150233` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000067a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1375 | `0x1150233` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f0e, 4)` | Load value from memory address |
| 1376 | `0x1150233` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1377 | `0x1150233` | **PTRSUB** | `(unique, 0x1000067a, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 1378 | `0x1150233` | **CAST** | `(unique, 0x10000f0e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1379 | `0x1150246` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1380 | `0x1150249` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1381 | `0x115024c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1382 | `0x1150255` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1383 | `0x1150255` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006fa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1384 | `0x1150255` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f12, 4)` | Load value from memory address |
| 1385 | `0x1150255` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1386 | `0x1150255` | **PTRSUB** | `(unique, 0x100006fa, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 1387 | `0x1150255` | **CAST** | `(unique, 0x10000f12, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1388 | `0x1150268` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1389 | `0x115026b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x31, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1390 | `0x115026e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1391 | `0x1150277` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1392 | `0x1150277` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000077a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1393 | `0x1150277` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f16, 4)` | Load value from memory address |
| 1394 | `0x1150277` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1395 | `0x1150277` | **PTRSUB** | `(unique, 0x1000077a, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 1396 | `0x1150277` | **CAST** | `(unique, 0x10000f16, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1397 | `0x1150287` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1398 | `0x115028c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1399 | `0x1150292` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1400 | `0x1150294` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1401 | `0x1150298` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1402 | `0x11502a6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x29, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1403 | `0x11502a9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1404 | `0x11502b2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1405 | `0x11502b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007fa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1406 | `0x11502b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f1a, 4)` | Load value from memory address |
| 1407 | `0x11502b2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1408 | `0x11502b2` | **PTRSUB** | `(unique, 0x100007fa, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 1409 | `0x11502b2` | **CAST** | `(unique, 0x10000f1a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1410 | `0x11502c2` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1411 | `0x11502db` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1412 | `0x11502e0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1413 | `0x11502e3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1414 | `0x11502e5` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1415 | `0x11502e5` | **INT_2COMP** | `(unique, 0x1000020b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1416 | `0x11502e7` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000020b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1417 | `0x11502ed` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 1418 | `0x1150305` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1419 | `0x1150308` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1420 | `0x1150314` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1421 | `0x1150314` | **PTRSUB** | `(unique, 0x10000476, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 1422 | `0x1150314` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000476, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1423 | `0x1150327` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1424 | `0x115032a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1425 | `0x115032d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1426 | `0x1150336` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1427 | `0x1150336` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004f6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1428 | `0x1150336` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f1e, 4)` | Load value from memory address |
| 1429 | `0x1150336` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000f22, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1430 | `0x1150336` | **PTRSUB** | `(unique, 0x100004f6, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 1431 | `0x1150336` | **CAST** | `(unique, 0x10000f1e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 1432 | `0x1150336` | **CAST** | `(unique, 0x10000f22, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1433 | `0x1150349` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1434 | `0x115034c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x33, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1435 | `0x115034f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1436 | `0x1150358` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1437 | `0x1150358` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000576, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1438 | `0x1150358` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f26, 4)` | Load value from memory address |
| 1439 | `0x1150358` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1440 | `0x1150358` | **PTRSUB** | `(unique, 0x10000576, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 1441 | `0x1150358` | **CAST** | `(unique, 0x10000f26, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1442 | `0x115036b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1443 | `0x115036e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1444 | `0x1150371` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1445 | `0x115037a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1446 | `0x115037a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005f6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1447 | `0x115037a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f2a, 4)` | Load value from memory address |
| 1448 | `0x115037a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1449 | `0x115037a` | **PTRSUB** | `(unique, 0x100005f6, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 1450 | `0x115037a` | **CAST** | `(unique, 0x10000f2a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1451 | `0x115038d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1452 | `0x1150390` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1453 | `0x1150393` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1454 | `0x115039c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1455 | `0x115039c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000676, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1456 | `0x115039c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f2e, 4)` | Load value from memory address |
| 1457 | `0x115039c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1458 | `0x115039c` | **PTRSUB** | `(unique, 0x10000676, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 1459 | `0x115039c` | **CAST** | `(unique, 0x10000f2e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1460 | `0x11503af` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1461 | `0x11503b2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1462 | `0x11503b5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1463 | `0x11503be` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1464 | `0x11503be` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006f6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1465 | `0x11503be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f32, 4)` | Load value from memory address |
| 1466 | `0x11503be` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1467 | `0x11503be` | **PTRSUB** | `(unique, 0x100006f6, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 1468 | `0x11503be` | **CAST** | `(unique, 0x10000f32, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1469 | `0x11503d1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1470 | `0x11503d4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1471 | `0x11503d7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1472 | `0x11503e0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1473 | `0x11503e0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000776, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1474 | `0x11503e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f36, 4)` | Load value from memory address |
| 1475 | `0x11503e0` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1476 | `0x11503e0` | **PTRSUB** | `(unique, 0x10000776, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 1477 | `0x11503e0` | **CAST** | `(unique, 0x10000f36, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1478 | `0x11503f0` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1479 | `0x11503f5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1480 | `0x11503fb` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1481 | `0x11503fd` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1482 | `0x1150401` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1483 | `0x115040f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1484 | `0x1150412` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1485 | `0x115041b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1486 | `0x115041b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007f6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1487 | `0x115041b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000f3a, 4)` | Load value from memory address |
| 1488 | `0x115041b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1489 | `0x115041b` | **PTRSUB** | `(unique, 0x100007f6, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 1490 | `0x115041b` | **CAST** | `(unique, 0x10000f3a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1491 | `0x115042b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1492 | `0x11505a7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1493 | `0x11505b6` | **SUBPIECE** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x1000094e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1494 | `0x11505b6` | **INT_RIGHT** | `(unique, 0x1000094e, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1495 | `0x11505b6` | **COPY** | `(unique, 0x10000a49, 1)` | `(stack, 0xfffffffffffffff7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1496 | `0x11505cb` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1497 | `0x11505cd` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff4, 1)` | Direct copy/assignment of a value |
| 1498 | `0x11505cd` | **INDIRECT** | `(unique, 0x10000aca, 4)` | `(unique, 0x10000ac6, 4), (const, 0x2f89, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x11505cd` | **COPY** | `(unique, 0x10000a36, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1500 | `0x11505cd` | **COPY** | `(unique, 0x10000ac6, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 1501 | `0x11505cd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000aca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1502 | `0x11505dc` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x10000a49, 1)` | Direct copy/assignment of a value |
| 1503 | `0x11505dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000ace, 4), (const, 0x2f91, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x11505dc` | **COPY** | `(unique, 0x10000a3a, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1505 | `0x11505dc` | **COPY** | `(unique, 0x10000ace, 4)` | `(unique, 0x10000a36, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1506 | `0x11505e4` | **COPY** | `(unique, 0x17000, 1)` | `(stack, 0xfffffffffffffff6, 1)` | Direct copy/assignment of a value |
| 1507 | `0x11505e4` | **SUBPIECE** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x10000a36, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1508 | `0x11505e4` | **COPY** | `(unique, 0x10000a47, 1)` | `(stack, 0xfffffffffffffff6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1509 | `0x11505f9` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x10000a36, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1510 | `0x11505fc` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff5, 1)` | Direct copy/assignment of a value |
| 1511 | `0x11505fc` | **INDIRECT** | `(unique, 0x10000ad6, 4)` | `(unique, 0x10000ad2, 4), (const, 0x2fa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x11505fc` | **COPY** | `(unique, 0x10000a3e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1513 | `0x11505fc` | **COPY** | `(unique, 0x10000ad2, 4)` | `(unique, 0x10000a3a, 4)` | Direct copy/assignment of a value |
| 1514 | `0x11505fc` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000ad6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1515 | `0x115060b` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x10000a47, 1)` | Direct copy/assignment of a value |
| 1516 | `0x115060b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000a3e, 4), (const, 0x2faf, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x115060b` | **COPY** | `(unique, 0x10000a42, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1518 | `0x115060e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1519 | `0x115061d` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000952, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1520 | `0x115061d` | **INT_RIGHT** | `(unique, 0x10000952, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1521 | `0x115061d` | **COPY** | `(unique, 0x10000a71, 1)` | `(stack, 0xfffffffffffffffb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1522 | `0x1150632` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1523 | `0x1150634` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffff8, 1)` | Direct copy/assignment of a value |
| 1524 | `0x1150634` | **INDIRECT** | `(unique, 0x10000af6, 4)` | `(unique, 0x10000af2, 4), (const, 0x2fc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x1150634` | **COPY** | `(unique, 0x10000a5e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 1526 | `0x1150634` | **COPY** | `(unique, 0x10000aee, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 1527 | `0x1150634` | **COPY** | `(unique, 0x10000af2, 4)` | `(unique, 0x10000aee, 4)` | Direct copy/assignment of a value |
| 1528 | `0x1150634` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000af6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1529 | `0x1150643` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x10000a71, 1)` | Direct copy/assignment of a value |
| 1530 | `0x1150643` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000afa, 4), (const, 0x2fd0, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x1150643` | **COPY** | `(unique, 0x10000a62, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 1532 | `0x1150643` | **COPY** | `(unique, 0x10000afa, 4)` | `(unique, 0x10000a5e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1533 | `0x115064b` | **COPY** | `(unique, 0x17000, 1)` | `(stack, 0xfffffffffffffffa, 1)` | Direct copy/assignment of a value |
| 1534 | `0x115064b` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x10000a5e, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1535 | `0x115064b` | **COPY** | `(unique, 0x10000a6f, 1)` | `(stack, 0xfffffffffffffffa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1536 | `0x1150660` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x10000a5e, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1537 | `0x1150663` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffff9, 1)` | Direct copy/assignment of a value |
| 1538 | `0x1150663` | **INDIRECT** | `(unique, 0x10000b02, 4)` | `(unique, 0x10000afe, 4), (const, 0x2fe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1539 | `0x1150663` | **COPY** | `(unique, 0x10000a66, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 1540 | `0x1150663` | **COPY** | `(unique, 0x10000afe, 4)` | `(unique, 0x10000a62, 4)` | Direct copy/assignment of a value |
| 1541 | `0x1150663` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000b02, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1542 | `0x1150672` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x10000a6f, 1)` | Direct copy/assignment of a value |
| 1543 | `0x1150672` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000a66, 4), (const, 0x2fee, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x1150672` | **COPY** | `(unique, 0x10000a6a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1545 | `0x1150678` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000a42, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1546 | `0x115067e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000a6a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1547 | `0x11506bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000095a, 4), (const, 0x0, 1)` | Store value to memory address |
| 1548 | `0x11506bd` | **PTRADD** | `(unique, 0x1000095a, 4)` | `(unique, 0x100009ae, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1549 | `0x11506bd` | **PTRADD** | `(unique, 0x1000095e, 4)` | `(unique, 0x100009ae, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1550 | `0x11506bd` | **PTRADD** | `(unique, 0x10000962, 4)` | `(unique, 0x100009ae, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1551 | `0x11506bd` | **PTRADD** | `(unique, 0x10000966, 4)` | `(unique, 0x100009ae, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1552 | `0x11506bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000095e, 4), (const, 0x0, 1)` | Store value to memory address |
| 1553 | `0x11506bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000962, 4), (const, 0x0, 1)` | Store value to memory address |
| 1554 | `0x11506bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000966, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 1555 | `0x11506c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000096a, 4), (const, 0x0, 1)` | Store value to memory address |
| 1556 | `0x11506c6` | **PTRADD** | `(unique, 0x1000096a, 4)` | `(unique, 0x100009ae, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1557 | `0x11506c6` | **PTRADD** | `(unique, 0x1000096e, 4)` | `(unique, 0x100009ae, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1558 | `0x11506c6` | **PTRADD** | `(unique, 0x10000972, 4)` | `(unique, 0x100009ae, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1559 | `0x11506c6` | **PTRADD** | `(unique, 0x10000976, 4)` | `(unique, 0x100009ae, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1560 | `0x11506c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000096e, 4), (const, 0x0, 1)` | Store value to memory address |
| 1561 | `0x11506c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000972, 4), (const, 0x0, 1)` | Store value to memory address |
| 1562 | `0x11506c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000976, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 1563 | `0x11506cd` | **PTRSUB** | `(unique, 0x10000f3e, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 1564 | `0x11506cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1565 | `0x11506d6` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1566 | `0x11506e0` | **BRANCH** | `` | `(ram, 0x1150700, 1)` | Unconditional jump to target address |
| | | | | | |
| 1567 | `0x11506e8` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1568 | `0x11506f7` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1569 | `0x1150700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x1150700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x1150700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x1150700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1573 | `0x1150700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x1150700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1575 | `0x1150707` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 1576 | `0x1150707` | **CBRANCH** | `` | `(ram, 0x11507df, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1577 | `0x1150710` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1578 | `0x115071c` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 1579 | `0x1150725` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffed8, 4)` | Load value from memory address |
| 1580 | `0x1150725` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1581 | `0x1150728` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000f42, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 1582 | `0x1150728` | **CAST** | `(unique, 0x10000f42, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1583 | `0x115072e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 1584 | `0x115072e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000086a, 4), (unique, 0x100008de, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1585 | `0x115072e` | **PTRSUB** | `(unique, 0x1000086a, 4)` | `(const, 0x0, 4), (const, 0x149f6f8, 4)` | Pointer subtraction or struct field offset access |
| 1586 | `0x115072e` | **INT_ADD** | `(unique, 0x100008de, 4)` | `(unique, 0x7b00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1587 | `0x1150741` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1588 | `0x1150744` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 1589 | `0x115074d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffed8, 4)` | Load value from memory address |
| 1590 | `0x115074d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1591 | `0x1150750` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1592 | `0x1150753` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1593 | `0x1150753` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000086e, 4), (unique, 0x100008e2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1594 | `0x1150753` | **PTRSUB** | `(unique, 0x1000086e, 4)` | `(const, 0x0, 4), (const, 0x149f6f8, 4)` | Pointer subtraction or struct field offset access |
| 1595 | `0x1150753` | **INT_ADD** | `(unique, 0x100008e2, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1596 | `0x1150760` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1597 | `0x115076a` | **BRANCH** | `` | `(ram, 0x115077b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1598 | `0x1150772` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1599 | `0x115077b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1600 | `0x115077b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x115077b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x115077b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1603 | `0x115077b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1604 | `0x1150782` | **CBRANCH** | `` | `(ram, 0x11507da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1605 | `0x115078a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffeec, 4)` | Load value from memory address |
| | | | | | |
| 1606 | `0x1150793` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffee8, 4)` | Load value from memory address |
| | | | | | |
| 1607 | `0x1150796` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise OR |
| | | | | | |
| 1608 | `0x115079e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffee0, 4)` | Load value from memory address |
| | | | | | |
| 1609 | `0x11507a1` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 1610 | `0x11507a9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffee0, 4), (regis...` | Store value to memory address |
| | | | | | |
| 1611 | `0x11507b1` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1612 | `0x11507c0` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1613 | `0x11507cf` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1614 | `0x11507ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1615 | `0x11507ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b06, 4), (unique, 0x17...` | Store value to memory address |
| 1616 | `0x11507ec` | **CAST** | `(unique, 0x10000b06, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1617 | `0x11507f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1618 | `0x11507f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1619 | `0x11507f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1620 | `0x11507f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b0a, 4), (unique, 0x17...` | Store value to memory address |
| 1621 | `0x11507f7` | **CAST** | `(unique, 0x10000b0a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1622 | `0x115083f` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1623 | `0x1150849` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1624 | `0x1150856` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1625 | `0x115085c` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1626 | `0x1150866` | **BRANCH** | `` | `(ram, 0x1150886, 1)` | Unconditional jump to target address |
| | | | | | |
| 1627 | `0x115086e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1628 | `0x115087d` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1629 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1630 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1631 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1632 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1633 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1634 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1635 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1636 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1637 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1638 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1639 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1640 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1641 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1642 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1643 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1644 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1645 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1646 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1647 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1648 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1649 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1650 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1651 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x1150886` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1690 | `0x115088d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 1691 | `0x115088d` | **CBRANCH** | `` | `(ram, 0x1150968, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1692 | `0x1150893` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1693 | `0x11508a5` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 1694 | `0x11508ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffeb0, 4)` | Load value from memory address |
| 1695 | `0x11508ae` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1696 | `0x11508b1` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000b0e, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 1697 | `0x11508b1` | **CAST** | `(unique, 0x10000b0e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1698 | `0x11508b7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1699 | `0x11508b7` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000862, 4), (unique, 0x100008ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1700 | `0x11508b7` | **PTRSUB** | `(unique, 0x10000862, 4)` | `(const, 0x0, 4), (const, 0x149eef8, 4)` | Pointer subtraction or struct field offset access |
| 1701 | `0x11508b7` | **INT_ADD** | `(unique, 0x100008ee, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1702 | `0x11508ca` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1703 | `0x11508cd` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 1704 | `0x11508d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffeb0, 4)` | Load value from memory address |
| 1705 | `0x11508d6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1706 | `0x11508d9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1707 | `0x11508dc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 1708 | `0x11508dc` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000866, 4), (unique, 0x100008f2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1709 | `0x11508dc` | **PTRSUB** | `(unique, 0x10000866, 4)` | `(const, 0x0, 4), (const, 0x149eef8, 4)` | Pointer subtraction or struct field offset access |
| 1710 | `0x11508dc` | **INT_ADD** | `(unique, 0x100008f2, 4)` | `(unique, 0x7b00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1711 | `0x11508e9` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1712 | `0x11508f3` | **BRANCH** | `` | `(ram, 0x1150904, 1)` | Unconditional jump to target address |
| | | | | | |
| 1713 | `0x11508fb` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1714 | `0x1150904` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1715 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1716 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1717 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1718 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x7d00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1719 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1720 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1721 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1722 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1723 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1724 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1725 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1726 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1727 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1728 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1729 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1730 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1731 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1732 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1733 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1734 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1735 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1736 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1737 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1738 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1739 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1740 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1741 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1742 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1743 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1744 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1745 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1746 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1747 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1748 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1749 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1750 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1751 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1752 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1753 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1754 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1755 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1756 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1757 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1758 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1759 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1760 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1761 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1762 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1763 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1764 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1765 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1766 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1767 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1768 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1769 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1770 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1771 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1772 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1773 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1774 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1775 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1776 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1777 | `0x1150904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1778 | `0x115090b` | **CBRANCH** | `` | `(ram, 0x1150963, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1779 | `0x1150913` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffec4, 4)` | Load value from memory address |
| | | | | | |
| 1780 | `0x115091c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffec0, 4)` | Load value from memory address |
| | | | | | |
| 1781 | `0x115091f` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise OR |
| | | | | | |
| 1782 | `0x1150927` | **LOAD** | `(unique, 0x1000097a, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffeb8, 4)` | Load value from memory address |
| 1783 | `0x1150927` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000097a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1784 | `0x115092a` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 1785 | `0x1150932` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b12, 4), (register, 0x...` | Store value to memory address |
| 1786 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1792 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1793 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1800 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1801 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1803 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1804 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1805 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1806 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1807 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1808 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1809 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1816 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1817 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1818 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1819 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1820 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1821 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1823 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1824 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1825 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x1150932` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1843 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1844 | `0x1150932` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0x1150932` | **CAST** | `(unique, 0x10000b12, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1846 | `0x115093a` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1847 | `0x1150949` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1848 | `0x1150958` | **INT_ADD** | `(unique, 0x10000b1a, 4)` | `(unique, 0x10000b16, 4), (const, 0x1, 4)` | Integer addition |
| 1849 | `0x1150958` | **CAST** | `(unique, 0x10000b16, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | Type cast without changing bit representation |
| 1850 | `0x1150958` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000b1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1851 | `0x115096e` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Direct copy/assignment of a value |
| 1852 | `0x115096e` | **COPY** | `(unique, 0x100009d2, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1853 | `0x115097a` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffecc, 4)` | Direct copy/assignment of a value |
| 1854 | `0x115097a` | **COPY** | `(unique, 0x100009fa, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1855 | `0x1150992` | **SUBPIECE** | `(stack, 0xfffffffffffffed3, 1)` | `(unique, 0x1000097e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1856 | `0x1150992` | **INT_RIGHT** | `(unique, 0x1000097e, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1857 | `0x1150992` | **COPY** | `(unique, 0x100009f8, 1)` | `(stack, 0xfffffffffffffed3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1858 | `0x11509a7` | **SUBPIECE** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1859 | `0x11509a9` | **COPY** | `(stack, 0xfffffffffffffed3, 1)` | `(stack, 0xfffffffffffffed0, 1)` | Direct copy/assignment of a value |
| 1860 | `0x11509a9` | **INDIRECT** | `(unique, 0x10000a76, 4)` | `(unique, 0x10000a72, 4), (const, 0x6129, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x11509a9` | **COPY** | `(unique, 0x100009d6, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 1862 | `0x11509a9` | **COPY** | `(unique, 0x10000a72, 4)` | `(unique, 0x100009d2, 4)` | Direct copy/assignment of a value |
| 1863 | `0x11509a9` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000a76, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1864 | `0x11509b8` | **COPY** | `(stack, 0xfffffffffffffed0, 1)` | `(unique, 0x100009f8, 1)` | Direct copy/assignment of a value |
| 1865 | `0x11509b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x100009d6, 4), (const, 0x6131, 4)` | Indirect effect: value implicitly modified thro... |
| 1866 | `0x11509b8` | **COPY** | `(unique, 0x100009da, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1867 | `0x11509c0` | **SUBPIECE** | `(stack, 0xfffffffffffffed2, 1)` | `(unique, 0x10000982, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1868 | `0x11509c0` | **INT_RIGHT** | `(unique, 0x10000982, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1869 | `0x11509c0` | **COPY** | `(unique, 0x100009f6, 1)` | `(stack, 0xfffffffffffffed2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1870 | `0x11509d5` | **SUBPIECE** | `(stack, 0xfffffffffffffed1, 1)` | `(unique, 0x10000986, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1871 | `0x11509d5` | **INT_RIGHT** | `(unique, 0x10000986, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1872 | `0x11509d8` | **COPY** | `(stack, 0xfffffffffffffed2, 1)` | `(stack, 0xfffffffffffffed1, 1)` | Direct copy/assignment of a value |
| 1873 | `0x11509d8` | **INDIRECT** | `(unique, 0x10000a7e, 4)` | `(unique, 0x10000a7a, 4), (const, 0x6146, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x11509d8` | **COPY** | `(unique, 0x100009de, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 1875 | `0x11509d8` | **COPY** | `(unique, 0x10000a7a, 4)` | `(unique, 0x100009da, 4)` | Direct copy/assignment of a value |
| 1876 | `0x11509d8` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000a7e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1877 | `0x11509e7` | **COPY** | `(stack, 0xfffffffffffffed1, 1)` | `(unique, 0x100009f6, 1)` | Direct copy/assignment of a value |
| 1878 | `0x11509e7` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x100009de, 4), (const, 0x614f, 4)` | Indirect effect: value implicitly modified thro... |
| 1879 | `0x11509e7` | **COPY** | `(unique, 0x100009e2, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1880 | `0x11509fc` | **SUBPIECE** | `(stack, 0xfffffffffffffed7, 1)` | `(unique, 0x1000098a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1881 | `0x11509fc` | **INT_RIGHT** | `(unique, 0x1000098a, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1882 | `0x11509fc` | **COPY** | `(unique, 0x10000a20, 1)` | `(stack, 0xfffffffffffffed7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1883 | `0x1150a11` | **SUBPIECE** | `(stack, 0xfffffffffffffed4, 1)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1884 | `0x1150a13` | **COPY** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed4, 1)` | Direct copy/assignment of a value |
| 1885 | `0x1150a13` | **INDIRECT** | `(unique, 0x10000a96, 4)` | `(unique, 0x10000a92, 4), (const, 0x6168, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x1150a13` | **COPY** | `(unique, 0x100009fe, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 1887 | `0x1150a13` | **COPY** | `(unique, 0x10000a92, 4)` | `(unique, 0x100009fa, 4)` | Direct copy/assignment of a value |
| 1888 | `0x1150a13` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000a96, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1889 | `0x1150a22` | **COPY** | `(stack, 0xfffffffffffffed4, 1)` | `(unique, 0x10000a20, 1)` | Direct copy/assignment of a value |
| 1890 | `0x1150a22` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x100009fe, 4), (const, 0x6170, 4)` | Indirect effect: value implicitly modified thro... |
| 1891 | `0x1150a22` | **COPY** | `(unique, 0x10000a02, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1892 | `0x1150a2a` | **SUBPIECE** | `(stack, 0xfffffffffffffed6, 1)` | `(unique, 0x1000098e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1893 | `0x1150a2a` | **INT_RIGHT** | `(unique, 0x1000098e, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1894 | `0x1150a2a` | **COPY** | `(unique, 0x10000a1e, 1)` | `(stack, 0xfffffffffffffed6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1895 | `0x1150a3f` | **SUBPIECE** | `(stack, 0xfffffffffffffed5, 1)` | `(unique, 0x10000992, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1896 | `0x1150a3f` | **INT_RIGHT** | `(unique, 0x10000992, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1897 | `0x1150a42` | **COPY** | `(stack, 0xfffffffffffffed6, 1)` | `(stack, 0xfffffffffffffed5, 1)` | Direct copy/assignment of a value |
| 1898 | `0x1150a42` | **INDIRECT** | `(unique, 0x10000a9e, 4)` | `(unique, 0x10000a9a, 4), (const, 0x6185, 4)` | Indirect effect: value implicitly modified thro... |
| 1899 | `0x1150a42` | **COPY** | `(unique, 0x10000a06, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 1900 | `0x1150a42` | **COPY** | `(unique, 0x10000a9a, 4)` | `(unique, 0x10000a02, 4)` | Direct copy/assignment of a value |
| 1901 | `0x1150a42` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000a9e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1902 | `0x1150a51` | **COPY** | `(stack, 0xfffffffffffffed5, 1)` | `(unique, 0x10000a1e, 1)` | Direct copy/assignment of a value |
| 1903 | `0x1150a51` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000a06, 4), (const, 0x618e, 4)` | Indirect effect: value implicitly modified thro... |
| 1904 | `0x1150a51` | **COPY** | `(unique, 0x10000a0a, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1905 | `0x1150a8b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000a0a, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1906 | `0x1150a93` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000a0a, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1907 | `0x1150a96` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1908 | `0x1150a98` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1909 | `0x1150a98` | **INT_2COMP** | `(unique, 0x10000245, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1910 | `0x1150a9a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000245, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1911 | `0x1150aa0` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 1912 | `0x1150ab8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1913 | `0x1150abb` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1914 | `0x1150ac7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1915 | `0x1150ac7` | **PTRSUB** | `(unique, 0x1000049a, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 1916 | `0x1150ac7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000049a, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1917 | `0x1150ada` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1918 | `0x1150add` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1919 | `0x1150ae0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1920 | `0x1150ae9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1921 | `0x1150ae9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000051a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1922 | `0x1150ae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b1e, 4)` | Load value from memory address |
| 1923 | `0x1150ae9` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000b22, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1924 | `0x1150ae9` | **PTRSUB** | `(unique, 0x1000051a, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 1925 | `0x1150ae9` | **CAST** | `(unique, 0x10000b1e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 1926 | `0x1150ae9` | **CAST** | `(unique, 0x10000b22, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1927 | `0x1150afc` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1928 | `0x1150aff` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x33, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1929 | `0x1150b02` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1930 | `0x1150b0b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1931 | `0x1150b0b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000059a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1932 | `0x1150b0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b26, 4)` | Load value from memory address |
| 1933 | `0x1150b0b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1934 | `0x1150b0b` | **PTRSUB** | `(unique, 0x1000059a, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 1935 | `0x1150b0b` | **CAST** | `(unique, 0x10000b26, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1936 | `0x1150b1e` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1937 | `0x1150b21` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1938 | `0x1150b24` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1939 | `0x1150b2d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1940 | `0x1150b2d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000061a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1941 | `0x1150b2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b2a, 4)` | Load value from memory address |
| 1942 | `0x1150b2d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1943 | `0x1150b2d` | **PTRSUB** | `(unique, 0x1000061a, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 1944 | `0x1150b2d` | **CAST** | `(unique, 0x10000b2a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1945 | `0x1150b40` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1946 | `0x1150b43` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1947 | `0x1150b46` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1948 | `0x1150b4f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1949 | `0x1150b4f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000069a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1950 | `0x1150b4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b2e, 4)` | Load value from memory address |
| 1951 | `0x1150b4f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1952 | `0x1150b4f` | **PTRSUB** | `(unique, 0x1000069a, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 1953 | `0x1150b4f` | **CAST** | `(unique, 0x10000b2e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1954 | `0x1150b62` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1955 | `0x1150b65` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1956 | `0x1150b68` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1957 | `0x1150b71` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1958 | `0x1150b71` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000071a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1959 | `0x1150b71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b32, 4)` | Load value from memory address |
| 1960 | `0x1150b71` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1961 | `0x1150b71` | **PTRSUB** | `(unique, 0x1000071a, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 1962 | `0x1150b71` | **CAST** | `(unique, 0x10000b32, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1963 | `0x1150b84` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1964 | `0x1150b87` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1965 | `0x1150b8a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1966 | `0x1150b93` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1967 | `0x1150b93` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000079a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1968 | `0x1150b93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b36, 4)` | Load value from memory address |
| 1969 | `0x1150b93` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1970 | `0x1150b93` | **PTRSUB** | `(unique, 0x1000079a, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 1971 | `0x1150b93` | **CAST** | `(unique, 0x10000b36, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1972 | `0x1150ba6` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x10000a0a, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1973 | `0x1150bae` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000a0a, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1974 | `0x1150bb4` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1975 | `0x1150bb6` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1976 | `0x1150bba` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1977 | `0x1150bc8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1978 | `0x1150bcb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1979 | `0x1150bd4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1980 | `0x1150bd4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000081a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1981 | `0x1150bd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b3a, 4)` | Load value from memory address |
| 1982 | `0x1150bd4` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1983 | `0x1150bd4` | **PTRSUB** | `(unique, 0x1000081a, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 1984 | `0x1150bd4` | **CAST** | `(unique, 0x10000b3a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1985 | `0x1150be7` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x100009e2, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1986 | `0x1150ee6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1987 | `0x1150eee` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1988 | `0x1150ef1` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1989 | `0x1150ef3` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1990 | `0x1150ef3` | **INT_2COMP** | `(unique, 0x10000275, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1991 | `0x1150ef5` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000275, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1992 | `0x1150efb` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 1993 | `0x1150f13` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1994 | `0x1150f16` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1995 | `0x1150f22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1996 | `0x1150f22` | **PTRSUB** | `(unique, 0x100004d6, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 1997 | `0x1150f22` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004d6, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1998 | `0x1150f35` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1999 | `0x1150f38` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2000 | `0x1150f3b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2001 | `0x1150f44` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2002 | `0x1150f44` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000556, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2003 | `0x1150f44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b3e, 4)` | Load value from memory address |
| 2004 | `0x1150f44` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000b42, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2005 | `0x1150f44` | **PTRSUB** | `(unique, 0x10000556, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 2006 | `0x1150f44` | **CAST** | `(unique, 0x10000b3e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 2007 | `0x1150f44` | **CAST** | `(unique, 0x10000b42, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2008 | `0x1150f57` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2009 | `0x1150f5a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2010 | `0x1150f5d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2011 | `0x1150f66` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2012 | `0x1150f66` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005d6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2013 | `0x1150f66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b46, 4)` | Load value from memory address |
| 2014 | `0x1150f66` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2015 | `0x1150f66` | **PTRSUB** | `(unique, 0x100005d6, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 2016 | `0x1150f66` | **CAST** | `(unique, 0x10000b46, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2017 | `0x1150f79` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2018 | `0x1150f7c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2019 | `0x1150f7f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2020 | `0x1150f88` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2021 | `0x1150f88` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000656, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2022 | `0x1150f88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b4a, 4)` | Load value from memory address |
| 2023 | `0x1150f88` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2024 | `0x1150f88` | **PTRSUB** | `(unique, 0x10000656, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 2025 | `0x1150f88` | **CAST** | `(unique, 0x10000b4a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2026 | `0x1150f9b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2027 | `0x1150f9e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2028 | `0x1150fa1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2029 | `0x1150faa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2030 | `0x1150faa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006d6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2031 | `0x1150faa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b4e, 4)` | Load value from memory address |
| 2032 | `0x1150faa` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2033 | `0x1150faa` | **PTRSUB** | `(unique, 0x100006d6, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 2034 | `0x1150faa` | **CAST** | `(unique, 0x10000b4e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2035 | `0x1150fbd` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2036 | `0x1150fc0` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2037 | `0x1150fc3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2038 | `0x1150fcc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2039 | `0x1150fcc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000756, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2040 | `0x1150fcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b52, 4)` | Load value from memory address |
| 2041 | `0x1150fcc` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2042 | `0x1150fcc` | **PTRSUB** | `(unique, 0x10000756, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 2043 | `0x1150fcc` | **CAST** | `(unique, 0x10000b52, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2044 | `0x1150fdf` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2045 | `0x1150fe2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x31, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2046 | `0x1150fe5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |

---

[Next part →](pcode_4.md)